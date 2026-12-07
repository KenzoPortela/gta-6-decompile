#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/audio/audio_141563ca0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3e40.h"

void sub_141dcf450(struct s_141dcf450_0 *a1)
{
    struct s_141dcf450_32 *v1;
    struct s_141dcf450_33 *v2;
    uint64_t v3, v6, v7, v8;
    struct s_141dcf450_34 *v4;
    int16_t v5;

    v1 = (struct s_141dcf450_32 *)sub_144e258f0(a1);
    v2 = *(ptr_u *)&g_14aaeb788;
    if (v2 != NULL) {
        for (;;) {
            if (a1->f0x9c_32 == v2->f0xc0_32) {
                if ((v_fcmp_une32x4(0, *(uint128_u *)((void *)v2 + 176)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v3 = sub_14010a630(v1, 0x90e6a095);
                    if ((uint32_t)v3 != -1) {
                        sub_1419b86a0(sub_1451e6d40(v1->f0x170_64, v1->f0x1a0_64), (uint32_t)v3);
                    }
                }
                v2->f0xec_8 = (v2->f0xec_8 & 0xed) | 0x10;
            }
            v2 = (struct s_141dcf450_33 *)v2->f0x0_64;
            if (v2 == NULL) break;
        }
    }
    v4 = (struct s_141dcf450_34 *)v1->f0x1a8_64;
    v5 = v4->f0x34_16;
    if (v5 < 1) {
        sub_145bd3e40(a1->f0x9c_32); return;
    }
    v6 = 0;
    v7 = 8;
    do {
        if ((uint8_t)sub_141563ca0(a1, (uint16_t)v6) == 0) goto continue_b4;
        v8 = sub_14010a630(v1, *(uint32_u *)(v4->f0x20_64 + v7));
        if ((uint32_t)v8 != -1) {
            sub_1419b86a0(sub_1451e6d40(v1->f0x170_64, v1->f0x1a0_64), (uint32_t)v8);
        }
    continue_b4:
        v6 = v6 + 1;
        v7 = v7 + 112;
    } while ((uint64_t)v5 != v6);
    sub_145bd3e40(a1->f0x9c_32); return;
}
