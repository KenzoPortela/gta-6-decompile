#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

void sub_1430c8450(void *a1, void *a2, void *a3, struct s_1430c8450_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v14, v15;
    void *v4, *v16, *v24;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v17, v18, v19, v20, v21, v22, v23;
    struct s_1430c8450_32 *v12;
    struct s_1430c8450_33 *v13;
    struct s_1430c8450_34 *v25, *v26;
    uint8_t local_38[16];

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a1 = 0;
    *(uint32_u *)a3 = 0;
    v1 = a4->f0x9c_32;
    v2 = sub_144d9fa40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_1430c8450_33 *)v12->f0x18_64;
    if (v13 == NULL) {
        return;
    }
    v14 = sub_144d9fa40(v1);
    if (v14 != 0) {
        v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v16 = (void *)(v14 + v15);
        v17 = *(uint8_t *)(v16 + 24);
        if (v17 != 30) {
            v18 = v17;
        } else {
            v19 = *(uint8_t *)(v16 + 25);
            if (v19 != 30) {
                v18 = v19;
            } else {
                v20 = *(uint8_t *)(v16 + 26);
                if (v20 != 30) {
                    v18 = v20;
                } else {
                    v21 = *(uint8_t *)(v16 + 27);
                    if (v21 != 30) {
                        v18 = v21;
                    } else {
                        v22 = *(uint8_t *)(v16 + 28);
                        if (v22 != 30) {
                            v18 = v22;
                        } else {
                            v23 = *(uint8_t *)(v16 + 29);
                            if (v23 == 30) goto L_1430c8567;
                            v18 = v23;
                        }
                    }
                }
            }
        }
        v24 = *(ptr_u *)(v14 + ((uint64_t)v18 << 3) + 160);
        if (v24 != NULL) {
            sub_144efd710(v24 + 168, 0x833288fbb779eeff, a2);
        }
    }
L_1430c8567:
    *(uint128_t *)local_38 = 0;
    v25 = (struct s_1430c8450_34 *)v13->f0x8_64;
    if ((uint8_t)sub_1401cfec0(v13->f0x0_64, v25->f0x0_64, v25->f0x30_32, 0xf5c3a5b6, 0xaf3a3cc4, local_38) != 0) {
        *(uint32_u *)a1 = *(uint32_u *)&local_38[8];
    }
    v26 = (struct s_1430c8450_34 *)v13->f0x8_64;
    sub_140005d30(v13->f0x0_64, v26->f0x0_64, v26->f0x30_32, 0x2deefadd, 0xfa019324, a3);
    return;
}
