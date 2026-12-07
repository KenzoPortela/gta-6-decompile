#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e8c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/network/network_145efb3e0.h"

void sub_143c2e8c0(void *a1, struct s_143c2e8c0_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v21;
    uint128_t v4, v23;
    struct s_143c2e8c0_32 *v5;
    void *v8, *v19;
    uint8_t v9, v10, v11, v12, v13, v14, v15;
    struct s_14547cdc0_0 *v16;
    struct s_143c2e8c0_34 *v17;
    int32_t v18;
    int16_t v20;
    v256_t v22;
    uint8_t local_98[48];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_98 = v2;
    *(uint64_u *)&local_98[8] = v3;
    if (v2 == 0) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = (struct s_143c2e8c0_32 *)sub_140350170(local_98);
        if (v5 == NULL) {
            v4 = u128(0x3f80000000000000, 0x0);
        } else if (VCALL(v5, 21)(v5)   == 0) {
            v4 = u128(0x3f80000000000000, 0x0);
        } else if (*(uint32_u *)(VCALL(v5, 21)(v5)   + 468) <= a3) {
            v4 = u128(0x3f80000000000000, 0x0);
        } else {
            if (a4 != 0) {
                v6 = sub_144d9fa40(v5->f0x9c_32);
                if (v6 != 0) {
                    v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                    v8 = (void *)(v6 + v7);
                    v9 = *(uint8_t *)(v8 + 24);
                    if (v9 != 30) {
                        v10 = v9;
                    } else {
                        v11 = *(uint8_t *)(v8 + 25);
                        if (v11 != 30) {
                            v10 = v11;
                        } else {
                            v12 = *(uint8_t *)(v8 + 26);
                            if (v12 != 30) {
                                v10 = v12;
                            } else {
                                v13 = *(uint8_t *)(v8 + 27);
                                if (v13 != 30) {
                                    v10 = v13;
                                } else {
                                    v14 = *(uint8_t *)(v8 + 28);
                                    if (v14 != 30) {
                                        v10 = v14;
                                    } else {
                                        v15 = *(uint8_t *)(v8 + 29);
                                        if (v15 == 30) goto L_b15;
                                        v10 = v15;
                                    }
                                }
                            }
                        }
                    }
                    v16 = *(ptr_u *)(v6 + ((uint64_t)v10 << 3) + 160);
                    if (v16 != NULL) {
                        sub_14547cdc0(v16, local_98);
                        sub_144eaac60(local_98, &local_58, a3);
                        v4 = local_58;
                        sub_144e2aa90(local_98);
                        goto L_b19;
                    }
                }
            }
        L_b15:
            v17 = (struct s_143c2e8c0_34 *)VCALL(v5, 21)(v5);
            v18 = v17->f0x1d8_32;
            v19 = (void *)v17->f0x0_64;
            v20 = *(uint16_u *)(v19 + (int64_t)v18 * 96 + ((int64_t)(int32_t)a3 << 1) + 48);
            if (v20 == -1) {
                sub_144da5ae0(v17, local_98, a3);
            } else {
                v21 = (int64_t)v20 * 48 + ((uint64_t)v19 + (uint64_t)(uint32_t)v18 * 48);
                v22 = *(v256_u *)(v21 + 48);
                *(v256_u *)&local_98[16] = *(v256_u *)(v21 + 64);
                *(v256_u *)local_98 = v22;
            }
            v4 = *(uint128_t *)local_98;
        }
    }
L_b19:
    local_68 = v4;
    ((__regs_t (*)(FD_ANYARGS))sub_145efb3e0)(&local_68, v1,   &v23);
    *(uint128_t *)a1 = v23;
    return;
}
