#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"

uint64_t sub_140548d40(struct s_140548df0_1 *a1)
{
    uint32_t local_c;

    sub_140548df0(&local_c, a1);
    return sub_140548d70(local_c);
}

void *sub_140548d70(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_1499a80b0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a80a8;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 7));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 128 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 == ((uint32_t)v1 << 7) + (uint64_t)v2 || *(uint32_u *)v4 != a1) {
        return v2 + 16;
    }
    return (void *)(v4 + 16);
}

void sub_140548df0(void *a1, struct s_140548df0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a2->f0x30_8;
    if (!(v1 == 2)) {
        if (v1 != 3) {
            v3 = (void *)&g_1499a7f20;
            *(uint32_u *)a1 = *(uint32_u *)v3;
            return;
        }
        v4 = sub_144f54fa0(*(uint32_u *)(a2->f0x20_64 + 648));
        if (v4 == 0) {
            v3 = (void *)&g_1499a7f20;
            *(uint32_u *)a1 = *(uint32_u *)v3;
            return;
        }
        v5 = sub_144f205d0(*(uint32_u *)v4);
        if (v5 == 0) {
            v3 = (void *)&g_1499a7f20;
            *(uint32_u *)a1 = *(uint32_u *)v3;
            return;
        }
        v3 = (void *)(v5 + 4);
    } else {
        v2 = sub_14525a3b0(a2);
        if (v2 == 0) {
            v3 = (void *)&g_1499a7f20;
            *(uint32_u *)a1 = *(uint32_u *)v3;
            return;
        }
        v3 = (void *)(v2 + 72);
    }
    *(uint32_u *)a1 = *(uint32_u *)v3;
    return;
}
