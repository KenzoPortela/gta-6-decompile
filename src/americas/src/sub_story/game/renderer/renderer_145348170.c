#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145348170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_145348170(uint32_t a1, struct s_145348170_1 *a2)
{
    struct s_145348170_32 *v1;
    int16_t v2;
    uint64_t v3, v8;
    uint16_t v4;
    void *v5;
    struct s_145348170_33 *v6;
    uint32_t v7;

    v1 = (struct s_145348170_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x54_16;
    if (v2 < 0) {
        return;
    }
    v3 = *(uint64_u *)&g_148982168 + (int64_t)v2 * 312;
    v4 = *(uint16_u *)(v3 + 72);
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)(v3 + 64);
    v6 = *(ptr_u *)(*(uint64_u *)&g_148982148 + ((int64_t)v2 << 3));
    v7 = *(uint32_u *)(a2->f0xe0_64 + 160);
    v8 = 0;
    while (*(uint32_u *)(v5 + (v8 << 2)) != v7) {
        v8 = v8 + 1;
        if (v4 == v8) {
            return;
        }
    }
    sub_14061bce0(a2, (v8 << 1) + v6->f0x8_64); return;
}
