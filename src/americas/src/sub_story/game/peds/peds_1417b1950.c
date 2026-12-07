#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417b1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"
#include "americas/src/sub_story/game/audio/audio_141563ca0.h"
#include "americas/src/sub_story/game/peds/peds_14206dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14433eb40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"

int32_t sub_1417b1950(struct s_1417b1950_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    struct s_1417b1950_42 *v3;
    uint64_t v4, v7, v10, v13, v19, v22;
    struct s_1417b1950_40 *v5;
    uint16_t v6, v14, v16, v17, v18;
    struct s_1417b1950_41 *v8;
    int16_t v9, v21, v23;
    struct s_1417b1950_33 *v11;
    struct s_1417b1950_35 *v12;
    struct s_1417b1950_37 *v15;
    struct s_1417b1950_38 *v20;
    uint8_t local_31[1];
    uint8_t local_30[6];

    v1 = (rsi & 0xffffffffffff0000) | 0xffff;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x30_8;
    if (v2 == 4) {
        if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
            v3 = (struct s_1417b1950_42 *)sub_144fbbe70(a1->f0x9c_32);
            if (v3 == NULL) {
                return v1;
            }
            if ((uint8_t)sub_1450879c0(v3->f0x7e_8) == 0) {
                return v1;
            }
            v4 = sub_14150a0a0(v3->f0x8_64, v3->f0x40_64);
        } else {
            if ((uint8_t)sub_14433eb40(a1) == 0) {
                return v1;
            }
            v5 = (struct s_1417b1950_40 *)sub_144e258f0(a1);
            if (v5 == NULL) {
                return v1;
            }
            v6 = (uint16_t)sub_140193d70(v5, a2, 1);
            if (v6 == 0xffff) {
                v7 = 0;
            } else {
                v8 = (struct s_1417b1950_41 *)v5->f0x1a8_64;
                v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v6 * 5) << 4) + 72);
                if (v9 == -1) {
                    v7 = 0;
                } else {
                    v7 = *(uint32_u *)(v8->f0x20_64 + (int64_t)v9 * 112 + 8);
                }
            }
            v4 = sub_14010a630(v5, v7);
        }
        v1 = v4;
    } else if (v2 == 3) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   != 0) {
            sub_14006e840(VCALL(a1, 21)(a1), local_30, 0x6686685c);
            if (*(uint8_t *)local_30 == 0) {
                v1 = ((uint64_t)local_30 & 0xffffffffffff0000) | 0xffff;
            } else {
                v1 = *(uint16_u *)&local_30[4];
            }
        }
    } else {
        if (v2 != 2) {
            return v1;
        }
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(a2 >> 16)) {
            return v1;
        }
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) {
            return v1;
        }
        v12 = *(ptr_u *)(v11->f0x8_64 + 32);
        if (v12 == NULL) {
            return v1;
        }
        v13 = a2 >> 32;
        if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v12->f0x10_8 != 6)) == 0) {
            v14 = (uint16_t)sub_1403dc2f0(v11, v13);
            if (v14 == 0xffff || v14 >= v12->f0x9a_16 || *(uint64_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3)) == 0) {
                return v1;
            }
        }
        v15 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
        if (v15->f0x170_64 == 0) {
            return v1;
        }
        v16 = (uint16_t)sub_140193d70(v15, a2, 1);
        if (v16 == 0xffff) {
            return v1;
        }
        v17 = *(uint16_u *)(*(uint64_u *)(v15->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v16 * 5) << 4) + 72);
        if (v17 == 0xffff) {
            return v1;
        }
        if (sub_14206dad0(a1, a2) != 0) {
            return v1;
        }
        if (a1->f0xfa_8 != 14) {
            v18 = (uint16_t)sub_140193d70(v15, a2, 1);
            if (v18 == 0xffff) {
                v19 = 0;
            } else {
                v20 = (struct s_1417b1950_38 *)v15->f0x1a8_64;
                v21 = *(uint16_u *)(v20->f0x28_64 + ((uint32_t)((uint64_t)v18 * 5) << 4) + 72);
                if (v21 == -1) {
                    v19 = 0;
                } else {
                    v19 = *(uint32_u *)(v20->f0x20_64 + (int64_t)v21 * 112 + 8);
                }
            }
            v22 = sub_14010a630(v15, v19);
            if ((uint8_t)sub_141563ca0(a1, v17) == 0) {
                if ((uint8_t)sub_140f82720(a1, v17, 0, local_31) == 0) {
                    return v22;
                }
            }
            v23 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v15->f0x1a8_64 + 24) + 24) + 64) + ((int64_t)(int16_t)v22 << 1));
            v1 = v23 > -1 ? (uint32_t)(uint16_t)v23 : (uint32_t)v22;
        } else {
            v1 = *(uint16_u *)*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248);
        }
    }
    return v1;
}
