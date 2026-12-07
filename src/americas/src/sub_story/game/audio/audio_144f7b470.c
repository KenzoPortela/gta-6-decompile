#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f7b470.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b570.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97680.h"

void sub_144f7b470(struct s_144f7b470_0 *a1)
{
    void *v1, *v3, *v11;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_144f7b6b0_0 *v13;
    uint128_t v14;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            v11 = NULL;
                            goto L_b3;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
L_b3:
    v12 = *(uint8_t *)(v11 + 281);
    if ((v12 & 0x10) == 0 && ((*(uint8_t *)(v11 + 278) == 0 && (*(uint8_t *)(v11 + 282) & 8) != 0) || (v12 & 8) != 0)) {
        v13 = (struct s_144f7b6b0_0 *)sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v13 != NULL) {
            sub_144f7b6b0(v13, 1);
        }
        ((int8_t (*)(FD_ANYARGS))sub_144f7b570)(a1, 0,   &v14);
        sub_144f97680(a1, v14); return;
    }
    return;
}
