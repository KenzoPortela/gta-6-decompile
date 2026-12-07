#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_1401899d0(struct s_1401899d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_1401899d0_32 *v2;
    void *v5;
    uint64_t v7;
    struct s_1406efd70_0 *v8;

    if (a1->f0x48_64 == (uint64_t)a2) {
        return;
    }
    v1 = *(uint32_u *)(a2 - 4);
    if (v1 == 0x1ffff) {
        sub_140189aa0(a1, a2); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_140189aa0(a1, a2); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_140189aa0(a1, a2); return;
    }
    v5 = (void *)v2->f0x0_64;
    v6 = v2->f0x8_32;
    sub_140189aa0(a1, a2);
    if (v5 == NULL) {
        return;
    }
    v7 = (uint64_t)v5 + v6 * v3 + 156;
    v8 = (struct s_1406efd70_0 *)sub_144e591d0(*(uint32_u *)v7);
    if (v8 != NULL) {
        sub_1406efd70(v8);
    }
    if (a1->f0x3c_8 != 1) {
        return;
    }
    if ((uint8_t)sub_144e59120(*(uint32_u *)v7) == 0) {
        VCALL(a1, 12)(a1); return;
    }
    return;
}

int32_t sub_140189aa0(struct s_140189aa0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = a2 - 4;
    v2 = a1->f0x44_32 - 1;
    v3 = (v2 << 2) + a1->f0x48_64;
    if (v3 != (uint64_t)v1) {
        *(uint32_u *)v1 = *(uint32_u *)v3;
        v2 = a1->f0x44_32 - 1;
    }
    a1->f0x44_32 = v2;
    return v2;
}
