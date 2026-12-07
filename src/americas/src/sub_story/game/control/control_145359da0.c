#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145359da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"

void sub_145359da0(struct s_145359da0_0 *a1, struct s_145359da0_1 *a2)
{
    uint32_t v1, v2, v5;
    void *v3, *v7;
    uint64_t v4, v6;
    uint64_t local_18;

    if (a2->f0x80_32 != 0 && a2->f0x84_32 != 0) {
        return;
    }
    sub_14066a840(a2);
    v1 = a1->f0x1304_32;
    if (v1 == 0) {
        v2 = 0x7f7fffff;
    } else {
        v3 = (void *)a1->f0x1308_64;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 112) == (uint64_t)a2) {
                v2 = v4;
                break;
            }
            v4 = v4 + 1;
            if (v1 == v4) {
                v2 = 0x7f7fffff;
                break;
            }
        }
    }
    if (v2 < v1) {
        local_18 = (uint64_t)a2;
        sub_142a2e5f0((void *)a1 + 4864, ((uint64_t)v2 << 3) + a1->f0x1308_64, &local_18);
    } else {
        if (v1 == a1->f0x1300_32) {
            v5 = v1 >> 1;
            ((void (*)(FD_ANYARGS))sub_14066b6e0)((void *)a1 + 4864, (v1 > 1 ? v5 : 1) + v1, (uint8_t)v5);
            v6 = a1->f0x1304_32;
        } else {
            v6 = v1;
        }
        v7 = (void *)a1->f0x1308_64;
        a1->f0x1304_32 = v6 + 1;
        *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    }
    return;
}
