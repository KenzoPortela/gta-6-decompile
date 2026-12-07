#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e46750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_14154edc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"

int8_t sub_142e46750(struct s_142e46750_0 *a1, uint64_t a2)
{
    uint64_t v1, v17;
    uint32_t v2, v3, v11, v12, v16;
    struct s_142e46750_32 *v4;
    struct s_142e46750_33 *v5;
    struct s_142e46750_34 *v6;
    uint16_t v7, v8;
    void *v9, *v14;
    struct s_142e46750_35 *v10;
    bool v13;
    struct s_142e46750_36 *v15;
    struct s_142e46750_37 *v18;
    uint8_t local_6a0[24];
    uint8_t local_688[280];
    uint64_t local_558;

    sub_144ee9d60(&local_558, a1);
    v1 = local_558;
    if (v1 != 0) {
        sub_14154edc0(v1, local_688, a2);
        v2 = *(uint32_u *)&local_688[272];
        v3 = *(uint32_u *)&local_688[276];
        sub_1451f5440(local_688);
        if (v2 != 0) {
            if (v3 != 0) {
                return 1;
            }
        }
    }
    v4 = (struct s_142e46750_32 *)a1->f0x38_64;
    if (v4 == NULL) {
        return 0;
    }
    sub_145411a60(local_688, sub_1402c4ea0(v4));
    v5 = *(ptr_u *)&local_688[8];
    if (v5 == NULL) {
        sub_140735f40(local_688);
        return 0;
    }
    v6 = *(ptr_u *)&local_688[16];
    do {
        if ((void *)v5 == v4 || v4->f0x156_8 == 1) {
            sub_144ff4fe0(v5, local_6a0);
            v7 = *(uint16_u *)*(uint64_u *)&local_6a0[8];
            v8 = *(uint16_u *)*(uint64_u *)&local_6a0[16];
            if ((v7 | v8) != 0) {
                v9 = *(ptr_u *)local_6a0;
                v10 = *(ptr_u *)&g_14abbf348;
                v11 = v7;
                v12 = v8;
                do {
                    v13 = (uint16_t)v11 == 0;
                    v14 = v9 + ((uint32_t)((uint64_t)(uint16_t)(v13 ? v12 : v11) * 9) << 4);
                    v15 = *(ptr_u *)(v14 + 8);
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v14 + ((uint64_t)(*(uint32_u *)v14 == v5->f0x10_32) << 2));
                        v17 = v10->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
                        if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16)) {
                            v18 = *(ptr_u *)v17;
                            if (v18 != NULL) {
                                if ((v18->f0x154_8 & 1) != 0 && v18->f0x48_64 == a2) {
                                    do {
                                        if (v15->f0x8b_8 != 0) {
                                            sub_140735f40(local_688);
                                            return 1;
                                        }
                                        v15 = (struct s_142e46750_36 *)v15->f0x20_64;
                                    } while (v15 != NULL);
                                }
                            }
                        }
                    }
                    if (v13) {
                        v11 = 0;
                        v12 = *(uint16_u *)(v9 + ((uint32_t)((uint64_t)(uint16_t)v12 * 9) << 4) + 86);
                    } else {
                        v11 = *(uint16_u *)(v9 + ((uint32_t)((uint64_t)(uint16_t)v11 * 9) << 4) + 82);
                    }
                } while (((uint16_t)v11 | (uint16_t)v12) != 0);
            }
        }
        if (v6 == NULL) break;
        v6 = (struct s_142e46750_34 *)v6->f0xa0_64;
        if (v6 == NULL) break;
        v5 = (struct s_142e46750_33 *)v6->f0x80_64;
    } while (v5 != NULL);
    sub_140735f40(local_688);
    return 0;
}
