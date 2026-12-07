#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/frontend/frontend_141b249c0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/audio/audio_1458bb4d0.h"

void sub_141bd1440(struct s_141bd1440_0 *a1, struct s_141bd1440_1 *a2, void *a3, struct s_141bd1440_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint64_t v3, v5, v6;
    uint32_t v4, v7;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if ((uint8_t)sub_140aff950() == 0) {
        return;
    }
    if (a1 != NULL) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            if (a2 == NULL) {
                return;
            }
            if (v1 != 0) {
                if (v2 != 0) {
                    return;
                }
                if ((uint8_t)sub_144eb1320(a2->f0x9c_32) == 0) {
                    return;
                }
            } else {
                v4 = a2->f0x9c_32;
                v5 = sub_144e71090(v4);
                if (v2 != 0) {
                    if ((uint8_t)v5 == 0) {
                        return;
                    }
                    if ((uint8_t)sub_141b249c0(a1, a2, 0) == 0) {
                        sub_1458bb510(a1, a2, a4, v3); return;
                    }
                    if ((uint8_t)sub_143330100(a1, a2, *(uint8_t *)(a3 + 8), *(uint8_t *)(a3 + 9), a4->f0x4_32) == 0) {
                        sub_1458bb510(a1, a2, a4, v3); return;
                    }
                    sub_1458bb4d0(a1, a2, a4, v3);
                    sub_1458bb510(a1, a2, a4, v3); return;
                }
                if ((uint8_t)v5 != 0) {
                    sub_1458bb4d0(a1, a2, a4, v3);
                    sub_1458bb510(a1, a2, a4, v3); return;
                }
                if (((uint8_t)v5 | (uint8_t)sub_144eb1320(v4)) == 0) {
                    return;
                }
            }
            v6 = sub_1414fd7d0(a2);
            sub_1400c0340(&local_44, a2->f0x9c_32);
            v7 = local_44 & 0x8000;
            sub_1458bb4d0(a1, a2, a4, v3);
            if ((uint8_t)v6 == 0 || v7 != 0) {
                sub_1458bb510(a1, a2, a4, v3); return;
            }
            return;
        }
    }
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        sub_140019da0(a4->f0x4_32, &local_48);
        if (local_48 == 0x4c9ef866 && (*(uint8_t *)(a3 + 8) & 4) == 0) {
            sub_143330170(); return;
        }
    }
    return;
}
