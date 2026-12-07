#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e22e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

int32_t sub_1443e22e0(struct class_1465fb960 *a1, uint64_t a2, struct s_1443e22e0_2 *a3, void *a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a3->f0x164_32;
    if ((uint8_t)sub_1454bfbc0(a3, v1, &local_44) == 0) {
        return 0;
    }
    v2 = local_44;
    if (v2 == 0x34529535) {
        v3 = 84;
    } else {
        if (v2 != 0xe51a52bd) {
            return 0;
        }
        v3 = 92;
    }
    v4 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 >= a3->f0xc_32) {
        return v4;
    }
    sub_140ca5ba0(&local_38, a1, *(uint64_u *)(a2 + v3), a3);
    sub_1443e2380(a1, &local_40, local_38);
    *(uint64_u *)a4 = local_40;
    return v4;
}

void sub_1443e2380(struct class_1465fb960 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v7, v8, v13, v15, v16, v20, v21;
    uint32_t v2, v4, v6, v9, v10, v11, v14, v17, v18, v19, v22, v23;
    struct s_1443e2380_32 *v3;
    struct s_1451fcd90_0 *v5;
    struct s_1443e2380_33 *v12;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_14ab4344c;
    *(uint64_u *)a2 = 0xffffffffffffffff;
    local_58 = a3;
    sub_145213ee0(&local_58, local_48);
    if (*(uint32_u *)local_48 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_48 = v1 | 0xffffffff00000000;
    sub_145213ee0(local_48, local_60);
    v2 = *(uint32_u *)local_60;
    sub_145213ee0(&local_58, &local_50);
    if (v2 == local_50) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_145217d90(sub_144ddb100(1), a3, local_48);
    if ((uint32_t)sub_144dd3460(*(uint64_u *)local_48, *(uint64_u *)&local_48[8]) != 49) {
        return;
    }
    v3 = (struct s_1443e2380_32 *)sub_144f3d090(a1->f0x290_64);
    if (v3 == NULL) {
        return;
    }
    *(uint64_u *)local_60 = a3;
    sub_145213ee0(local_60, &local_50);
    v4 = local_50;
    v5 = (struct s_1451fcd90_0 *)sub_144dd3550(sub_144ddb100(1), v4, 49);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
        v6 = (uint32_t)sub_1451fcdb0(v5);
        if (v6 == 0) {
            *(uint64_u *)local_60 = 0xffffffffffffffff;
            *(uint64_u *)a2 = *(uint64_u *)local_60;
            return;
        }
        v7 = 0;
        v8 = v6 - 1;
        for (;;) {
            v9 = (uint32_t)(v7 + v8) >> 1;
            v10 = (uint32_t)sub_1451fcd90(v5, v9);
            if (v10 < 0x40490d00) {
                v7 = v9 + 1;
            } else {
                if (v10 == 0x40490d00) {
                    v11 = v9;
                    break;
                }
                v8 = v9 - 1;
            }
            if ((int32_t)v7 > (int32_t)v8) {
                *(uint64_u *)local_60 = 0xffffffffffffffff;
                *(uint64_u *)a2 = *(uint64_u *)local_60;
                return;
            }
        }
    } else {
        v12 = (struct s_1443e2380_33 *)v3->f0x20_64;
        if (v12 == NULL) {
            return;
        }
        v13 = v12->f0x60_64;
        if (v13 == 0xfbf1dae41545b75d) {
            v14 = (uint32_t)sub_1451fcdb0(v5);
            if (v14 == 0) {
                *(uint64_u *)local_60 = 0xffffffffffffffff;
                *(uint64_u *)a2 = *(uint64_u *)local_60;
                return;
            }
            v15 = 0;
            v16 = v14 - 1;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = (uint32_t)sub_1451fcd90(v5, v17);
                if (v18 < 0x97d32468) {
                    v15 = v17 + 1;
                } else {
                    if (v18 == 0x97d32468) {
                        v11 = v17;
                        break;
                    }
                    v16 = v17 - 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    *(uint64_u *)local_60 = 0xffffffffffffffff;
                    *(uint64_u *)a2 = *(uint64_u *)local_60;
                    return;
                }
            }
        } else {
            if (v13 != 0x6b13b6b43f959856) {
                return;
            }
            v19 = (uint32_t)sub_1451fcdb0(v5);
            if (v19 == 0) {
                *(uint64_u *)local_60 = 0xffffffffffffffff;
                *(uint64_u *)a2 = *(uint64_u *)local_60;
                return;
            }
            v20 = 0;
            v21 = v19 - 1;
            for (;;) {
                v22 = (uint32_t)(v20 + v21) >> 1;
                v23 = (uint32_t)sub_1451fcd90(v5, v22);
                if (v23 < 0xb88c3b95) {
                    v20 = v22 + 1;
                } else {
                    if (v23 == 0xb88c3b95) {
                        v11 = v22;
                        break;
                    }
                    v21 = v22 - 1;
                }
                if ((int32_t)v20 > (int32_t)v21) {
                    *(uint64_u *)local_60 = 0xffffffffffffffff;
                    *(uint64_u *)a2 = *(uint64_u *)local_60;
                    return;
                }
            }
        }
    }
    sub_145213f90(local_60, v5, 0xffffffff, v11);
    *(uint64_u *)a2 = *(uint64_u *)local_60;
    return;
}
