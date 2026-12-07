#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a5a790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_140ef6420.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_141494240.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/peds/peds_141b612c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_141bb1470.h"
#include "americas/src/sub_story/game/task/ai_14204a8f0.h"
#include "americas/src/sub_story/game/task/ai_142cbd300.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_1430193b0.h"
#include "americas/src/sub_story/game/peds/peds_143733060.h"
#include "americas/src/sub_story/game/peds/peds_1437a3590.h"
#include "americas/src/sub_story/game/peds/peds_143853d00.h"
#include "americas/src/sub_story/game/peds/peds_14399a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457c3bc0.h"

int32_t class_146524960::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143a5a790_32 *v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 8) {
            v1 = 1;
        L_b44:
            return v1;
        }
        v2 = (struct s_143a5a790_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
            L_b35:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143a5bb20(this, v2);
            L_b43:
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143a5bac0(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_143a5bb40(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a5bcf0(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a5bb80(this, v2);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a5be50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a5bd60(this, v2);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a5c140(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143a5beb0(this, v2);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a5c530(this, v2->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143a5c330(this, v2);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a5c240(this, v2->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143a5c210(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a5c2e0(this, v2->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143a5c2b0(this);
            goto L_b43;
        case 8:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b44;
    }
    v1 = 0;
    goto L_b35;
}

int32_t class_146524960::vf28()
{
    uint32_t v1, v3, v5, v6, v7, v11, v12, v16, v17, v18, v21, v22, v24, v27, v28, v29, v31, v33, v34,
        v35, v38, v40, v41, v43, v44, v47, v50, v51;
    struct s_143a5a940_32 *v2;
    uint64_t v4, v8, v9, v15, v25, v26, v32, v37, v39, v52;
    struct s_143a5a940_37 *v10;
    struct s_143a5a940_33 *v13;
    struct s_143a5a940_38 *v14;
    int8_t v19, v30, v36;
    struct s_143a5a940_39 *v20;
    struct s_143a5a940_34 *v23;
    struct s_143a5a940_35 *v42;
    void *v45, *v46;
    struct s_145224ba0_1 *v48;
    struct s_143a5a940_36 *v49;
    uint32_t local_44c;
    uint8_t local_448[132];
    uint8_t local_2c0[216];
    uint8_t local_1e8[148];
    uint8_t local_60[32];

    v1 = this->f0x1d8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 1;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (uint64_t)v3 << 2;
    v5 = *(uint32_u *)(v2->f0x28_64 + v4);
    if ((~v5 & v2->f0x30_32) != 0) {
        return 1;
    }
    v6 = v1 & 0xfffe0000;
    if ((v5 & 0x7fe0000) != v6) {
        return 1;
    }
    if (v2->f0x0_64 == 0) {
        return 1;
    }
    v7 = this->f0x1f0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((uint64_t)((v7 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            if (((v11 >> 17) & 0x3ff) == v7 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12 && v10->f0x0_64 != 0) goto L_b8;
            }
        }
        v13 = (struct s_143a5a940_33 *)sub_143a5b190(this);
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)v9));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v8 << 2));
            v15 = (((v7 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? (uint32_t)v8 * v14->f0x8_32 + v14->f0x0_64 : 0;
        }
    } else {
        v13 = (struct s_143a5a940_33 *)sub_143a5b190(this);
        v15 = 0;
    }
    if (__builtin_expect(!!(v15 != (uint64_t)v13), 0)) {
        if (__builtin_expect(!!(v13 == NULL), 1)) {
            v18 = 0x1ffff;
            this->f0x1f0_32 = v18;
        } else {
            v19 = v13->f0x30_8;
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
            v21 = (uint32_t)(((uint64_t)v13 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v22 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            this->f0x1f0_32 = v22;
        }
    }
L_b8:
    v23 = (struct s_143a5a940_34 *)this->f0x10_64;
    v24 = *(uint32_u *)(v2->f0x28_64 + v4);
    if ((~v24 & v2->f0x30_32) != 0 || (v24 & 0x7fe0000) != v6) {
        v25 = 0;
    } else {
        v25 = v2->f0x8_32 * v3 + v2->f0x0_64;
    }
    v26 = sub_143a5b240(v23->f0x9c_32, v25);
    v27 = this->f0x208_32;
    if ((uint8_t)v26 == (uint8_t)((v27 & 0x40) >> 6)) {
        v28 = v27;
    } else {
        v29 = (v27 & 0xffffffbf) | ((uint32_t)(uint8_t)v26 << 6);
        this->f0x208_32 = v29;
        v28 = v29;
    }
    v30 = (uint8_t)sub_143a5b280(v1, (uint16_t)v28);
    if (v30 != (uint8_t)((v28 >> 10) & 1)) {
        v31 = (v28 & 0xfffffbff) | ((uint32_t)v30 << 10);
        this->f0x208_32 = v31;
        v28 = v31;
    }
    v32 = sub_143a5b2d0(v23, (uint8_t)v28);
    v33 = this->f0x208_32;
    if ((uint8_t)v32 == (uint8_t)((int8_t)v33 < 0)) {
        v34 = v33;
    } else {
        v35 = (v33 & 0xffffff7f) | ((uint32_t)(uint8_t)v32 << 7);
        this->f0x208_32 = v35;
        v34 = v35;
    }
    v36 = (uint8_t)sub_143a5b340(this->f0x1d8_32, (uint8_t)v34);
    if (v36 != (uint8_t)((v34 & 0x10) >> 4)) {
        this->f0x208_32 = ((uint32_t)v36 << 4) | (v34 & 0xffffffef);
    }
    v37 = sub_143a5b390(this);
    v38 = this->f0x208_32;
    if ((uint8_t)v37 != (uint8_t)((v38 & 0x20) >> 5)) {
        this->f0x208_32 = ((uint32_t)(uint8_t)v37 << 5) | (v38 & 0xffffffdf);
    }
    v39 = sub_143a5b4a0(this);
    v40 = this->f0x208_32;
    if ((uint8_t)v39 != (uint8_t)((v40 >> 9) & 1)) {
        this->f0x208_32 = ((uint32_t)(uint8_t)v39 << 9) | (v40 & 0xfffffdff);
    }
    *(uint32_u *)local_448 = 0;
    sub_143a5b530(this, local_448);
    v41 = this->f0x1d8_32;
    if (v41 == 0x1ffff) {
        return 0;
    }
    v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v43 = v41 & 0x1ffff;
    v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
    if ((~v44 & v42->f0x30_32) != 0) {
        return 0;
    }
    if ((v44 & 0x7fe0000) != (v41 & 0xfffe0000)) {
        return 0;
    }
    v45 = (void *)v42->f0x0_64;
    if (v45 == NULL) {
        return 0;
    }
    v46 = (void *)sub_144f99170(v23->f0x9c_32);
    if (v46 != NULL) {
        if ((uint8_t)sub_140d90500(v46, this->f0x100_32) != 0) goto L_b30;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_1e8)));
    *(uint32_u *)&local_1e8[144] = 0x5de4b69b;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_1e8)), ((struct s_1400016d0_33 *)(((char *)(v45)) + v43 * v42->f0x8_32)), 0);
    sub_14048acc0(((struct s_14048acc0_0 *)(local_448)), 0, 91, ((struct s_14048acc0_3 *)(local_1e8)), 1);
    sub_1452a2530(v23, ((char *)((void *)this)) + 256, ((struct s_1401013c0_1 *)(local_448)), 1);
    sub_1452a2430(local_2c0);
    sub_1452a2430(local_60);
L_b30:
    if (this->f0x104_32 != -1) {
        return 0;
    }
    v47 = this->f0x1d8_32;
    if (v47 == 0x1ffff) {
        v48 = NULL;
    } else {
        v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v50 = v47 & 0x1ffff;
        v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
        if ((~v51 & v49->f0x30_32) != 0) {
            v48 = NULL;
        } else if ((v51 & 0x7fe0000) != (v47 & 0xfffe0000)) {
            v48 = NULL;
        } else {
            v48 = (struct s_145224ba0_1 *)(v50 * v49->f0x8_32 + v49->f0x0_64);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_1e8)), v48);
    local_44c = 0x62cad503;
    sub_140afa170(((struct s_140afa170_0 *)(local_448)), &local_44c, 2, ((struct s_14048a690_39 *)(local_1e8)), 0);
    sub_140afa120(v23->f0x9c_32, ((char *)((void *)this)) + 260, ((struct s_14007cb10_16 *)(local_448)));
    if (*(uint16_u *)&local_448[130] != 0) {
        v52 = *(uint64_u *)&local_448[120];
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    return 0;
}

void class_146524960::vf31()
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_143a5ae10_33 *v3;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143a5ae10_33 *)sub_140c5ad30(v2, this->f0x104_32);
    if (v3 == NULL) {
        sub_140c5ad70(v2, ((char *)((void *)this)) + 260);
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        v3->f0x68_32 = v4;
        v3->f0x6c_32 = v4;
        v3->f0x64_32 = 2500;
    }
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 256, 0);
    v5 = sub_14526f780(*(uint32_u *)v1);
    if (v5 == 0) {
        return;
    }
    sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v5))))), ((char *)((void *)this)) + 568); return;
}

int8_t class_146524960::vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v10, v13, v14;
    struct s_143a5aeb0_32 *v2;
    struct s_145224ba0_1 *v5;
    struct s_143a5aeb0_34 *v6;
    uint64_t v9, v15;
    struct s_145224ba0_1 *v11;
    struct s_143a5aeb0_33 *v12;
    uint8_t local_68[72];

    if (a3 == NULL) {
        return 0;
    }
    v1 = this->f0x1d8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_142d94b50(a3) != 0), 0)) {
        v4 = this->f0x1d8_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_145224ba0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v5);
        ((void (*)(FD_ANYARGS))sub_1457c3bc0)(a2, a3, local_68, a4,   &v9);
        return (v9 & 0xffffffffffffff00) | 1;
    }
    v10 = this->f0x1d8_32;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_145224ba0_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v11);
    v15 = sub_141bb1600(a2, a3, ((struct s_1401013c0_1 *)(local_68)));
    return v15;
}

uint64_t class_146524960::vf87()
{
    uint32_t v1, v2, v4, v5, v8, v10;
    struct s_143a5b010_32 *v3;
    void *v6, *v14, *v16;
    struct s_143a5b010_34 *v7;
    int32_t v9, v13;
    struct s_143a5b010_35 *v11;
    uint64_t v12;
    struct s_1450cb0e0_0 *v15;

    v1 = this->f0x1d8_32;
    if (v1 == 0x1ffff) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0x1ffff;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0x1ffff;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0x1ffff;
            } else {
                v2 = *(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156);
            }
        }
    }
    v7 = (struct s_143a5b010_34 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) == 0), 1)) {
        return (uint64_t)v7;
    }
    v8 = this->f0xd0_32;
    v9 = v7->f0x3d4_32;
    v10 = ((uint32_t)((int32_t)(v8 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v8 << 18) >> 17) & 0xfffff000) | ((int32_t)(v8 << 21) >> 5));
    if (v9 >= 1) {
        v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v7)) + 984));
        v12 = (uint32_t)v9;
        do {
            if ((v11->f0x0_32 ^ v10) >= 256) goto continue_143a5b0e3;
            v13 = v11->f0x4_32;
            if (((uint32_t)v13 & 0x7fffffff) != 0x106b2112) goto continue_143a5b0e3;
            if (v13 >= 0) {
                if (v11->f0x8_32 != v2) {
                    v14 = ((char *)((void *)v11)) + 8;
                    *(uint32_u *)v14 = v2;
                }
                return (uint64_t)v7;
            }
            v15 = (struct s_1450cb0e0_0 *)v11->f0x8_64;
            if (v15 == NULL) {
                v7 = (struct s_143a5b010_34 *)0x106b2112;
            } else {
                sub_1450cb0e0(v15, ((char *)((void *)v11)) + 8);
                v7 = (struct s_143a5b010_34 *)(uint64_t)(v11->f0x4_32 & 0x7fffffff);
            }
            v11->f0x8_64 = 0;
            v11->f0x4_32 = (uint32_t)(uint64_t)v7;
            v14 = ((char *)((void *)v11)) + 8;
            *(uint32_u *)v14 = v2;
            return (uint64_t)v7;
        continue_143a5b0e3:
            v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if ((uint32_t)v9 != v7->f0x3d0_32) {
        v7->f0x3d4_32 = v9 + 1;
        v16 = ((char *)((void *)v7)) + ((uint64_t)(uint32_t)v9 << 4);
        *(uint32_u *)(((char *)(v16)) + 984) = v10 | 0xff;
        *(uint32_u *)(((char *)(v16)) + 988) = 0x106b2112;
        v14 = ((char *)(v16)) + 992;
        if (*(uint32_u *)v14 != v2) {
            *(uint32_u *)v14 = v2;
        }
    }
    return (uint64_t)v7;
}

void *sub_143a5b190(struct class_146524960 *a1)
{
    struct s_143a5b190_32 *v1;
    struct s_143a5b190_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    struct s_143a5b190_35 *v5;
    struct s_143a5b190_34 *v9;
    void *v10;

    v1 = (struct s_143a5b190_32 *)a1->f0x10_64;
    v2 = (struct s_143a5b190_33 *)sub_143a5ba70(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x130_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = v5->f0x0_64;
                        if (v8 != 0) {
                            return (void *)(v8 + (uint32_t)v4 * v5->f0x8_32);
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_143a5b190_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v9 == NULL) {
        return NULL;
    }
    v10 = (void *)v9->f0x8f8_64;
    if (v10 != NULL) {
        return v10;
    }
    return (void *)v9->f0x8a8_64;
}

int8_t sub_143a5b240(uint32_t a1, uint64_t a2)
{
    struct s_143a5b240_32 *v1;
    uint8_t v2;

    v1 = (struct s_143a5b240_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x580_64 == a2) & (v1->f0x54c_8 >> 4);
    }
    return v2;
}

int8_t sub_143a5b280(uint32_t a1, uint16_t a2)
{
    struct s_143a5b280_32 *v1;
    struct s_143a5b280_33 *v2;

    if (((uint8_t)a2 & 0x10) == 0) {
        if ((a2 >> 10) & 1) {
            return 1;
        }
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = (struct s_143a5b280_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
        if (v2 != NULL) {
            return (v2->f0x54c_8 & 0x20) >> 5;
        }
    }
    return 0;
}

int8_t sub_143a5b2d0(struct s_143a5b2d0_0 *a1, int8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        return 1;
    }
    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_1450e52e0(((void *)(v1 + 16)), 10);
        if ((uint32_t)v2 != 0) {
            v3 = sub_14068e100(((void *)(v1 + 1232)), 31);
            v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 31);
            v5 = sub_144dc06c0((uint32_t)v3);
            return (uint32_t)v4 < (uint32_t)v5;
        }
    }
    return 0;
}

int8_t sub_143a5b340(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    struct s_143a5b340_32 *v2;
    struct s_143a5b340_33 *v3;

    if ((a2 & 0x10) != 0) {
        v1 = 1;
    } else {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (struct s_143a5b340_33 *)sub_144dd7540(*(uint32_u *)(v2->f0x0_64 + (a1 & 0x1ffff) * v2->f0x8_32 + 156));
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = (v3->f0x10_8 & 0x40) >> 6;
        }
    }
    return v1;
}

int8_t sub_143a5b390(struct class_146524960 *a1)
{
    int32_t v1, v9;
    struct s_143a5b390_32 *v2;
    struct s_143a5b390_33 *v3;
    uint8_t v4;
    uint16_t v5;
    struct s_143a5b390_34 *v6;
    uint64_t v7, v8;
    int64_t v10;

    v1 = a1->f0x1d8_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_143a5b390_33 *)sub_144dd7540(*(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = v3->f0x10_32;
        if (((uint8_t)v5 & 0x20) == 0 || v3->f0x898_64 == 0) {
            v4 = (v3->f0x8e8_64 == 0) | !((v5 >> 11) & 1);
        } else {
            v4 = 0;
        }
    }
    v6 = (struct s_143a5b390_34 *)a1->f0x10_64;
    v7 = sub_144e58980(v6->f0x9c_32);
    if (v4 == 0 || v7 != 0) {
        return 0;
    }
    v8 = sub_143a5b7a0(v6, v1, *(uint32_u *)&g_1491ad780);
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        a1->f0x230_32 = 0;
        return 1;
    }
    v8 = sub_143a5b870(v6, v1, *(uint32_u *)&g_1491ad7d8);
    if ((uint8_t)v8 != 0) {
        v9 = a1->f0x230_32;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            a1->f0x230_32 = *(uint32_u *)&g_14abbef40;
            return 0;
        }
        v10 = *(uint32_u *)&g_14abbef40;
        return f32_fma(*(float_u *)&g_1491ad788, 1000.0f, (float)(int64_t)(uint64_t)v9) > (float)v10;
    }
    a1->f0x230_32 = 0;
    return 1;
}

int8_t sub_143a5b4a0(struct class_146524960 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143a5b4a0_32 *v3;
    void *v6;

    if ((a1->f0x209_8 & 2) != 0) {
        return 1;
    }
    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    return sub_1430193b0(((struct s_14000e2a0_36 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)));
}

void sub_143a5b530(struct class_146524960 *a1, void *a2)
{
    struct s_143a5b530_33 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t local_58[20];
    uint8_t local_40[32];

    if ((uint8_t)sub_143a5b640(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    if (*(uint32_u *)a2 == 0) {
        return;
    }
    v1 = (struct s_143a5b530_33 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144dd30d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_140a60af0(v1, 0)));
    if (v3 != 0) {
        if ((uint8_t)sub_145009150(((void *)(v3)), 1, 1) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a1->f0x228_f32 = a1->f0x228_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        }
    }
    if (0.0f > a1->f0x228_f32) {
        *(ptr_u *)local_58 = a1;
        *(uint64_u *)&local_58[8] = v2;
        v4 = *(uint32_u *)a2;
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_143a5b660;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        *(uint32_u *)&local_58[16] = v4;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

int8_t sub_143a5b640(uint32_t a1)
{
    bool v1;

    v1 = sub_145009180(a1) != 0;
    return v1;
}

void sub_143a5b660(struct s_143a5b660_0 *a1)
{
    struct s_143a5b660_32 *v1;
    uint32_t v2, v3, v5, v6, v11;
    struct s_143a5b660_33 *v4;
    void *v7, *v8;
    int8_t v9;
    struct s_143a5b660_34 *v10;
    uint128_t v12;
    uint64_t v13;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    v1 = (struct s_143a5b660_32 *)a1->f0x0_64;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v2 = v1->f0x1d8_32;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0x1ffff;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0x1ffff;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0x1ffff;
            } else {
                v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                v9 = *(uint8_t *)(((char *)(v8)) + 48);
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v3 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    *(uint32_u *)&local_1e8[56] = v3;
    *(uint8_t *)&local_c8[172] = 1;
    if ((uint32_t)sub_14399a740(((struct s_140007210_32 *)(a1->f0x8_64)), ((char *)((void *)a1)) + 16, ((struct s_1408b1e60_1 *)(local_1e8))) - 75 > 4) {
        v12 = 0;
    } else {
        v12 = sub_145255c10(*(uint16_u *)(v1->f0x10_64 + 248), *(uint32_u *)&g_1491ad7cc, *(uint32_u *)&g_1491ad7d0);
    }
    v1->f0x228_32 = v12;
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v13 = *(uint64_u *)&local_1e8[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}

int32_t sub_143a5b7a0(void *a1, uint32_t a2, uint128_t a3)
{
    struct s_143a5b7a0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v6;
    uint64_t v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, u128(0x4120000041200000, 0x4120000041200000));
                local_48 = *(uint128_t *)(((char *)(v4)) + v2 * v1->f0x8_32 + 112);
                sub_144dc3790(&local_48, &local_38);
                v6 = *(uint128_t *)(((char *)(a1)) + 112);
                local_68 = local_38;
                local_58 = v6;
                v7 = sub_143a5ba00(&local_58, &local_68, v5);
                return v7;
            }
        }
    }
    return 0;
}

int8_t sub_143a5b870(void *a1, uint32_t a2, float a3)
{
    struct s_143a5b870_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            if ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(((char *)(v4)) + v1->f0x8_32 * v2 + 156)) + 4077) & 8) != 0) {
                local_98 = *(uint128_t *)(((char *)(v4)) + v1->f0x8_32 * v2 + 112);
                sub_144dc3790(&local_98, &local_68);
                local_a8 = *(uint128_t *)(((char *)(a1)) + 112);
                sub_144dc3790(&local_a8, &local_78);
                v5 = v_fsub32x4(local_68, local_78);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v5);
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156)))), &local_88);
                v10 = local_88;
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = (uint128_t)as_u32(a3);
                v14 = v_shuffle32x4(v_fmul32x4(v9, v_fmul32x4(v10, rsqrtps(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}

int8_t sub_143a5ba00(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = (uint128_t)as_u32(a3 * a3);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_143a5ba70(struct s_143a5ba70_0 *a1)
{
    struct s_143a5ba70_32 *v1;
    struct s_143a5ba70_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_143a5ba70_32 *)sub_144ef6380(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_143a5ba70_33 *)v1->f0x40_64;
            if (v2 != NULL) {
                return ((uint64_t)(sub_1418b15e0(v2->f0x7d0_32, ((void *)(v2->f0x7d8_64)), 0)));
            }
        }
    }
    return 0;
}

void sub_143a5bac0(struct class_146524960 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x208_32;
    if ((v1 >> 12) & 1) {
        v2 = v1;
    } else {
        v3 = v1 | 0x1000;
        a1->f0x208_32 = v3;
        v2 = v3;
    }
    v4 = sub_143a5d9e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
    v5 = a1->f0x208_32;
    if ((uint8_t)v4 != (uint8_t)((v5 >> 11) & 1)) {
        a1->f0x208_32 = ((uint32_t)(uint8_t)v4 << 11) | (v5 & 0xfffff7ff);
    }
    return;
}

void sub_143a5bb20(struct class_146524960 *a1, struct s_143a5d020_1 *a2)
{
    uint64_t v1;

    v1 = sub_143a5d020(a1, a2);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
}

void sub_143a5bb40(struct class_146524960 *a1)
{
    uint32_t v1;

    v1 = a1->f0xd0_32 & 0xfc000000;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    if (v1 == 0x8000000) {
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
    }
    return;
}

void sub_143a5bb80(struct class_146524960 *a1, struct s_143a5bb80_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v5, v6;
    struct s_145224ba0_1 *v3;
    struct s_143a5bb80_32 *v4;
    uint64_t v7;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_143a5c5c0(a1, a2);
        return;
    }
    v2 = a1->f0x1d8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145224ba0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
    *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4e8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
    v7 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4c8[112] = 0;
    *(uint64_u *)&local_4c8[136] = v7;
    *(uint64_u *)&local_4c8[120] = 0;
    *(uint32_u *)&local_4c8[160] = 0xbf800000;
    *(uint32_u *)&local_4c8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), v3);
    sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_418)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    sub_143a5c5c0(a1, a2);
    return;
}

void sub_143a5bcf0(struct class_146524960 *a1, struct s_143a5bcf0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 264))) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    v2 = sub_143a5d020(a1, a2);
    if ((((uint32_t)v2 == 2) | ((int32_t)v2 < 1)) != 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
}

void sub_143a5bd60(struct class_146524960 *a1, struct s_143a5bd60_1 *a2)
{
    struct s_1452dfc40_1 *v1;
    uint32_t v2, v4, v5;
    struct s_143a5bd60_32 *v3;
    void *v6;
    struct s_143a5bd60_33 *v7;
    struct s_143a5bd60_34 *v8;
    uint64_t v9;

    v1 = (struct s_1452dfc40_1 *)sub_143a5d8f0(a1);
    if (v1 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    }
    v2 = a1->f0x1d8_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v6)) + v3->f0x8_32 * v4 + 156)) == 0) {
        return;
    }
    v7 = (struct s_143a5bd60_33 *)sub_144da6540(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = (struct s_143a5bd60_34 *)v7->f0x1098_64;
        if (v8 != NULL) {
            v8->f0x43e_8 = 1;
        }
    }
    v9 = sub_144f3aef0(a2->f0x9c_32);
    if (v9 != 0) {
        sub_145478af0(((void *)(v9 + 16)), 103, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}

void sub_143a5be50(struct class_146524960 *a1)
{
    uint32_t v1;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 139) == 0) {
            return;
        }
    }
    v1 = a1->f0x208_32;
    if (!((v1 >> 14) & 1)) {
        a1->f0x208_32 = v1 | 0x4000;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_143a5beb0(struct class_146524960 *a1, struct s_143a5beb0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v8, v12, v13, v19, v20;
    struct s_143a5beb0_33 *v3;
    uint32_t v4, v7;
    struct s_143a5beb0_34 *v5;
    uint8_t v6, v11;
    struct s_143a5beb0_35 *v9;
    bool v10, v14;
    float v15, v16;
    uint16_t v17;
    void *v18, *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint128_t local_8d8;
    uint8_t local_8c8[16];
    uint8_t local_8b8[144];
    uint8_t local_828[868];
    uint64_t local_478;
    uint8_t local_470[20];
    uint8_t local_398[864];

    sub_143a5c5c0(a1, a2);
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_143a5c6b0(a1);
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = a1->f0x1d8_32 & 0x1ffff;
    v5 = (struct s_143a5beb0_34 *)sub_144dd7540(*(uint32_u *)(v3->f0x0_64 + v3->f0x8_32 * v4 + 156));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v7 = v5->f0x10_32;
        if (((uint8_t)v7 & 0x20) == 0) {
            v6 = (v5->f0x8e8_64 != 0) & (uint8_t)(v7 >> 11);
        } else {
            v6 = 1;
            if (v5->f0x898_64 == 0) {
                v6 = (v5->f0x8e8_64 != 0) & (uint8_t)(v7 >> 11);
            }
        }
    }
    v8 = sub_144e58980(a2->f0x9c_32);
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = v8 != 0;
    local_8d8 = *(uint128_t *)(v9->f0x0_64 + v4 * v9->f0x8_32 + 112);
    sub_144dc3790(&local_8d8, local_8c8);
    v11 = ((uint8_t)v2 ^ 1) | v6;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_828))->ctor(((struct s_140007b80_0 *)(v11 != 0 ? (uint64_t)&g_14a954e60 : (uint64_t)&g_14a02d480)), local_8c8);
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = (v11 | v10) != 0;
    v15 = *(float_u *)(v14 ? (uint64_t)&g_1491ad778 : (uint64_t)&g_1491ad770);
    *(float_u *)&local_828[756] = v15;
    v16 = *(float_u *)(v14 ? (uint64_t)&g_1491ad77c : (uint64_t)&g_1491ad774);
    *(uint64_u *)&g_146df5b88 = v13;
    *(float_u *)&local_828[864] = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), (v16 - v15) * 3.051851e-5f, v15);
    *(uint8_t *)&local_828[765] = 0;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_828)), 0xf1d020f6);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_828)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8b8)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_8b8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    *(ptr_u *)local_828 = (void *)&g_1466e1680;
    v17 = *(uint16_u *)&local_470[18];
    if (v17 != 0) {
        v18 = *(ptr_u *)&local_470[8];
        v19 = (uint32_t)v17 << 3;
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
            if (v22 != NULL) {
                sub_1450cb0e0(v22, v21);
            }
            v20 = v20 + 8;
            *(uint64_u *)v21 = 0;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_470));
    if (v23 != NULL) {
        sub_1450cb0e0(v23, local_470);
    }
    *(uint64_u *)local_470 = 0;
    v24 = (struct s_1450cb0e0_0 *)local_478;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, &local_478);
    }
    return;
}

void sub_143a5c140(struct class_146524960 *a1, struct s_143a5c140_1 *a2)
{
    uint64_t v1, v4;
    struct s_1405bd470_0 *v2;
    void *v3;
    struct s_143a5c140_32 *v5;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = sub_143a5d020(a1, a2);
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 == NULL) {
        if (__builtin_expect(!!((((int32_t)v1 > 0) & ((uint32_t)v1 != 4)) != 0), 1)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
        }
    } else {
        v3 = ((char *)((void *)a1)) + 264;
        v4 = sub_1407fb410(v2, ((struct class_1461bf888 *)(v3)));
        if ((uint32_t)v1 != 4 || (uint8_t)v4 == 0) {
            if ((((uint32_t)v1 == 4) | ((int32_t)v1 < 1)) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
            }
            v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_48 = *(uint128_t *)(v5->f0x0_64 + (a1->f0x1d8_32 & 0x1ffff) * v5->f0x8_32 + 112);
            sub_144dc3790(&local_48, local_38);
            sub_1405bd470(v2, local_38, 0, ((struct class_1461bf888 *)(v3)));
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    return;
}

void sub_143a5c210(struct class_146524960 *a1)
{
    struct s_1452dfc40_1 *v1;

    v1 = (struct s_1452dfc40_1 *)sub_143a5cb80(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0); return;
}

void sub_143a5c240(struct class_146524960 *a1, uint32_t a2)
{
    struct s_143a5c240_32 *v1;
    int64_t v2;

    v1 = (struct s_143a5c240_32 *)sub_144dd7540(a2);
    if (v1 != NULL) {
        v1->f0x3b_8 = v1->f0x3b_8 | 0x80;
    }
    if ((uint8_t)sub_143a5b7a0(((void *)(a1->f0x10_64)), a1->f0x1d8_32, *(uint32_u *)&g_1491ad77c) == 0) {
        v2 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v2 = 8;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_143a5c2b0(struct class_146524960 *a1)
{
    struct s_1452dfc40_1 *v1;

    v1 = (struct s_1452dfc40_1 *)sub_143a5c920(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0); return;
}

void sub_143a5c2e0(struct class_146524960 *a1, uint32_t a2)
{
    struct s_143a5c2e0_32 *v1;

    v1 = (struct s_143a5c2e0_32 *)sub_144dd7540(a2);
    if (v1 != NULL) {
        v1->f0x3b_8 = v1->f0x3b_8 | 0x80;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 157) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
}

void sub_143a5c330(struct class_146524960 *a1, struct s_143a5c5c0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v10, v11;
    struct s_143a5c330_33 *v4;
    void *v7, *v9, *v12;
    uint16_t v8;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[868];
    uint64_t local_468;
    uint8_t local_460[20];
    uint8_t local_388[864];

    sub_143a5c5c0(a1, a2);
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1f0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            local_8c8 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                local_8c8 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_8c8 = 0;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (__builtin_expect(!!(v7 == NULL), 0)) {
                        local_8c8 = 0;
                    } else {
                        local_8b8 = *(uint128_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 112);
                        sub_144dc3790(&local_8b8, &local_8c8);
                    }
                }
            }
        }
    } else {
        local_8c8 = 0;
    }
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e60)), &local_8c8);
    *(uint32_u *)&local_818[756] = 0x3f800000;
    *(uint32_u *)&local_818[864] = 0x40000000;
    *(uint8_t *)&local_818[765] = 0;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_818)), 0xf1d020f6);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v8 = *(uint16_u *)&local_460[18];
    if (v8 != 0) {
        v9 = *(ptr_u *)&local_460[8];
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                sub_1450cb0e0(v13, v12);
            }
            v11 = v11 + 8;
            *(uint64_u *)v12 = 0;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v14 != NULL) {
        sub_1450cb0e0(v14, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v15 = (struct s_1450cb0e0_0 *)local_468;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_468);
    }
    return;
}

void sub_143a5c530(struct class_146524960 *a1, uint32_t a2)
{
    struct s_1405bd470_0 *v1;
    void *v2;
    struct s_143a5c530_32 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(a2);
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 264;
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
        }
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_38 = *(uint128_t *)(v3->f0x0_64 + (a1->f0x1d8_32 & 0x1ffff) * v3->f0x8_32 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1405bd470(v1, local_28, 0, ((struct class_1461bf888 *)(v2)));
    }
    return;
}

void sub_143a5c5c0(struct class_146524960 *a1, struct s_143a5c5c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_48[48];

    if ((uint8_t)sub_143a5c6b0(a1) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_143a5c760(v1) != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    if (v2 != 0) {
        v3 = sub_14526f780(v1);
        if (v3 != 0) {
            sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), 85, 5, ((char *)((void *)a1)) + 568, 0);
        }
        *(uint64_u *)local_48 = 0x300000002;
        *(uint8_t *)&local_48[12] = 0;
        *(uint32_u *)&local_48[8] = 0;
        *(uint16_u *)&local_48[13] = 257;
        *(uint32_u *)&local_48[15] = 0;
        *(uint16_u *)&local_48[19] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_141463af0(((void *)(v2 + 16)), 1, ((struct s_1405332f0_3 *)(local_48)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_143a5c7c0(a1))), 1);
    }
    return;
}

int32_t sub_143a5c6b0(struct class_146524960 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_143a5c6b0_32 *v3;
    void *v6;

    if ((uint8_t)sub_142d94b50(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v1 = a1->f0x1d8_32;
        if (v1 == 0x1ffff) {
            v2 = 0x1ffff;
            return sub_143a5b7a0(((void *)(a1->f0x10_64)), v2, -1.0f);
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = v1;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = v1;
            } else {
                v7 = sub_141408840(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)));
                if ((uint8_t)v7 != 0) {
                    return (v7 & 0xffffffffffffff00) | 1;
                }
                v2 = a1->f0x1d8_32;
            }
        }
        return sub_143a5b7a0(((void *)(a1->f0x10_64)), v2, -1.0f);
    }
    return 0;
}

int8_t sub_143a5c760(uint32_t a1)
{
    struct s_143a5c760_32 *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_143a5c760_32 *)sub_144da10f0(a1);
    if ((v1->f0x3c2_8 & 4) == 0) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x1520000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return 0;
        }
    }
    v4 = sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 338);
    return v4 != 0;
}

struct class_14665a9a0 *sub_143a5c7c0(struct class_146524960 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_143a5c7c0_34 *v2;
    bool v7;
    uint32_t v8, v12, v15, v16, v17;
    void *v10;
    struct class_14665a9a0 *v11;
    struct s_145224ba0_1 *v13;
    struct s_143a5c7c0_35 *v14;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156)) + 38;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_14665a9a0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            v12 = a1->f0x1d8_32;
            if (__builtin_expect(!!(v12 == 0x1ffff), 0)) {
                local_58 = *(uint128_t *)112;
                sub_144dc3790(&local_58, local_68);
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                v17 = ~v16 & v14->f0x30_32;
                local_48 = *(uint128_t *)(v14->f0x0_64 + v14->f0x8_32 * v15 + 112);
                sub_144dc3790(&local_48, local_68);
                if (v17 != 0) {
                    v13 = NULL;
                } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_145224ba0_1 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
                }
            }
            ((struct class_14665a9a0 *)(v11))->ctor_2(1, v13, local_68);
            *(uint32_u *)(((char *)((void *)v11)) + 1488) = 2;
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void *sub_143a5c920(struct class_146524960 *a1)
{
    struct s_143a5c920_33 *v1;
    uint32_t v2, v3, v4, v7, v8, v10, v15, v16, v19;
    uint64_t v5, v12, v14;
    struct s_143a5c920_35 *v6;
    void *v9, *v11;
    struct s_143a5c920_37 *v13;
    uint8_t v17;
    struct s_143a5c920_36 *v18;
    uint128_t v20;
    struct class_146663950 *v21;
    uint8_t local_240[16];
    uint64_t local_230;
    uint8_t local_228[392];

    v1 = (struct s_143a5c920_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = v1->f0x9c_32;
    v3 = (uint8_t)sub_143a5c760(v2) != 0 ? (uint32_t)64 : 0x20000;
    if (__builtin_expect(!!((uint8_t)sub_141b612c0(v2) == 0), 1)) {
        return NULL;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v4 = a1->f0x1f0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return NULL;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return NULL;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return NULL;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return NULL;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return NULL;
    }
    if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v9)) + v6->f0x8_32 * (uint32_t)v5 + 48) & 0x1f)) & 1)) {
        return NULL;
    }
    v10 = *(uint32_u *)&local_228[64];
    v11 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
    v12 = (uint64_t)v10 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (((v10 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
        }
    } else {
        v14 = 0;
    }
    if (__builtin_expect(!!(v14 != (uint64_t)v11), 0)) {
        v17 = *(uint8_t *)(((char *)(v11)) + 48);
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v11 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[64] = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    if (*(uint32_u *)&local_228[136] != 0) {
        *(uint32_u *)&local_228[136] = 0;
    }
    if (*(uint32_u *)&local_228[112] != 6) {
        *(uint32_u *)&local_228[112] = 6;
    }
    *(uint64_u *)local_240 = 4;
    *(uint32_u *)&local_240[8] = v3;
    *(uint32_u *)&local_228[308] = 0x3fc00000;
    *(uint32_u *)&local_240[12] = 0;
    local_230 = 0;
    *(uint32_u *)&local_228[388] = 0;
    if (((uint128_t)*(uint64_u *)&local_228[200] | (*(uint128_u *)local_240 ^ *(uint128_u *)&local_228[184])) != 0) {
        v20 = *(uint128_u *)local_240;
        *(uint64_u *)&local_228[200] = local_230;
        *(uint128_u *)&local_228[184] = v20;
    }
    v21 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_228)));
    return (void *)v21;
}

void *sub_143a5cb80(struct class_146524960 *a1)
{
    uint64_t v1, v3, v5, v9, v11, v18, v20;
    uint32_t v2, v4, v7, v8, v10, v13, v14, v16, v21, v22, v25;
    struct s_143a5cb80_35 *v6;
    struct s_143a5cb80_36 *v12;
    void *v15, *v17;
    struct s_143a5cb80_38 *v19;
    uint8_t v23;
    struct s_143a5cb80_37 *v24;
    uint128_t v26;
    struct class_146663950 *v27;
    uint8_t local_240[16];
    uint64_t local_230;
    uint8_t local_228[392];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x10_64 + 156;
    v2 = (uint8_t)sub_143a5c760(*(uint32_u *)v1) != 0 ? (uint32_t)64 : 0x20000;
    v3 = ((uint64_t)(sub_143a5ce80(a1)));
    v4 = a1->f0x1f0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8) {
                    v9 = v6->f0x0_64;
                    if (v9 != 0) {
                        if (v9 + (uint32_t)v5 * v6->f0x8_32 != v3) {
                            return NULL;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141b612c0(*(uint32_u *)v1) == 0) {
        return NULL;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v10 = a1->f0x1f0_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return NULL;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return NULL;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
        return NULL;
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) != v14) {
        return NULL;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return NULL;
    }
    if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v15)) + v12->f0x8_32 * (uint32_t)v11 + 48) & 0x1f)) & 1)) {
        return NULL;
    }
    v16 = *(uint32_u *)&local_228[64];
    v17 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
    v18 = (uint64_t)v16 & 0x1ffff;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x30_32;
            v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v20 = (((v16 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
        }
    } else {
        v20 = 0;
    }
    if (__builtin_expect(!!(v20 != (uint64_t)v17), 0)) {
        v23 = *(uint8_t *)(((char *)(v17)) + 48);
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
        v25 = (uint32_t)(((uint64_t)v17 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[64] = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    }
    if (*(uint32_u *)&local_228[136] != 0) {
        *(uint32_u *)&local_228[136] = 0;
    }
    if (*(uint32_u *)&local_228[112] != 6) {
        *(uint32_u *)&local_228[112] = 6;
    }
    *(uint64_u *)local_240 = 2052;
    *(uint32_u *)&local_240[8] = v2;
    *(uint32_u *)&local_228[308] = 0x3fe00000;
    *(uint32_u *)&local_240[12] = 0;
    local_230 = 0;
    *(uint32_u *)&local_228[388] = 0;
    if (((uint128_t)*(uint64_u *)&local_228[200] | (*(uint128_u *)local_240 ^ *(uint128_u *)&local_228[184])) != 0) {
        v26 = *(uint128_u *)local_240;
        *(uint64_u *)&local_228[200] = local_230;
        *(uint128_u *)&local_228[184] = v26;
    }
    v27 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_228)));
    return (void *)v27;
}

void *sub_143a5ce80(struct class_146524960 *a1)
{
    uint32_t v1, v3, v4, v11, v14, v15;
    struct s_143a5ce80_32 *v2;
    void *v5, *v8;
    struct s_143a5ce80_33 *v6;
    uint16_t v7;
    struct s_143a5ce80_34 *v9;
    struct s_143a5ce80_36 *v10;
    uint64_t v12;
    struct s_143a5ce80_37 *v13;

    v1 = a1->f0x1d8_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return NULL;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_143a5ce80_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6->f0x10_32;
    v8 = (void *)v6->f0x8e8_64;
    if (((v8 == NULL) | !((v7 >> 11) & 1)) != 1) {
        return v8;
    }
    v8 = (void *)v6->f0x898_64;
    if (((v8 == NULL) | (((uint8_t)v7 & 0x20) == 0)) != 1) {
        return v8;
    }
    if ((uint8_t)sub_1454bf6c0(v6->f0x8_64, 0) == 0) {
        if ((uint8_t)sub_145234ca0(v6, 0) == 0) {
            return NULL;
        }
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = (struct s_143a5ce80_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v9->f0x0_64 + (a1->f0x1d8_32 & 0x1ffff) * v9->f0x8_32 + 156)) + 1616))), 157);
    if (v10 != NULL) {
        v11 = v10->f0x140_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = v13->f0x30_32;
                v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                return (void *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

uint64_t sub_143a5d020(struct class_146524960 *a1, struct s_143a5d020_1 *a2)
{
    struct s_143a5d020_32 *v1;
    int64_t v2, v3, v5, v6, v11;
    uint8_t v4;
    uint32_t v7, v9, v10, v13, v14;
    bool v8;
    struct s_143a5d020_33 *v12;
    uint128_t v15, v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143a5d020_32 *)sub_144da10f0(a2->f0x9c_32);
    v2 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 338);
    if (sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 157) != 0) {
        return (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
    }
    if ((a1->f0x208_8 & 0x40) != 0) {
        return (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
    }
    if ((uint8_t)sub_143a5d2e0(a1) != 0) {
        return 7;
    }
    v3 = sub_143a5d4b0(a1);
    v4 = (uint8_t)sub_143a5d590(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1d8_32) | (uint8_t)v3;
    if (__builtin_expect(!!((uint8_t)sub_143a5c6b0(a1) == 0), 0)) {
        v5 = sub_143a5d840(a1);
        v6 = sub_143a5b7a0(((void *)(a1->f0x10_64)), a1->f0x1d8_32, *(uint32_u *)&g_1491ad77c);
        v7 = a1->f0x208_32;
        if (((uint8_t)v7 & 0x20) == 0) {
            if ((uint8_t)sub_143a5c760(a2->f0x9c_32) != 0) {
                if ((uint32_t)v2 == -1) {
                    return 2;
                }
                a1->f0xca_8 = a1->f0xca_8 | 0x10;
                return 2;
            }
            if (((uint8_t)v5 & (uint8_t)v6) != 0) {
                return 6;
            }
            if ((uint32_t)v2 != -1) {
                a1->f0xca_8 = a1->f0xca_8 | 0x10;
            }
            return ((uint64_t)((uint8_t)v6 ^ 1) << 1) + 2;
        }
        if (((uint8_t)v5 & (uint8_t)v6) != 0) {
            return 6;
        }
        if (((uint8_t)((v7 >> 14) & 1) | (uint8_t)v6) == 0) {
            if ((a1->f0x220_8 & 0x40) == 0) goto L_b33;
        } else if ((v7 >> 14) & 1) goto L_b33;
        if ((uint8_t)sub_143a5d6b0(a1) != 0) {
            return 3;
        }
    L_b33:
        if (__builtin_expect(!!((uint32_t)v2 != -1), 1)) {
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
        }
        v8 = (uint8_t)v6 == 0;
        v9 = ((uint64_t)v4 << 1) + 2;
    } else {
        v10 = a1->f0x1d8_32;
        if (v10 == 0x1ffff) {
            v11 = 0;
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = v10 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v11 = 0;
            } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v11 = 0;
            } else {
                v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
            }
        }
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_98);
        if (__builtin_expect(!!((a1->f0x209_8 & 0x40) == 0), 0)) {
            v15 = *(uint128_t *)(v11 + 112);
            local_68 = local_98;
            local_58 = v15;
            if ((uint8_t)sub_143a5ba00(&local_58, &local_68, 1.0f) != 0 || (a1->f0x220_8 & 0x40) != 0) {
                if ((uint8_t)sub_143a5d6b0(a1) != 0) {
                    return 3;
                }
            }
        }
        if (__builtin_expect(!!((uint32_t)v2 != -1), 0)) {
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
        }
        v16 = *(uint128_t *)(v11 + 112);
        local_88 = local_98;
        local_78 = v16;
        v8 = (uint8_t)sub_143a5ba00(&local_78, &local_88, 5.5f) == 0;
        v9 = ((uint64_t)v4 << 1) + 2;
    }
    return v8 ? v9 : 2;
}

int8_t sub_143a5d2e0(struct class_146524960 *a1)
{
    uint64_t v1, v3, v12;
    uint32_t v2, v5, v6, v11, v13, v14, v19;
    struct s_143a5d2e0_32 *v4;
    void *v7, *v15, *v16, *v17, *v18;
    struct s_143a5d2e0_33 *v8;
    struct s_143a5d2e0_34 *v9;
    uint16_t v10;

    v1 = sub_143a5d4b0(a1);
    v2 = a1->f0x1d8_32;
    if ((uint8_t)v1 == 0) {
        v3 = v2;
    } else if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = v2;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = v2;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = v2;
            } else {
                if ((uint8_t)sub_144e3fa30(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156)) == 0) {
                    return 0;
                }
                v3 = v2;
            }
        }
    }
    v8 = (struct s_143a5d2e0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_143a5d590(v8, v3) != 0), 0)) {
        return 0;
    }
    v9 = (struct s_143a5d2e0_34 *)sub_144dd7540(v8->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        if (((uint8_t)v10 & 0x20) != 0 && v9->f0x898_64 != 0) {
            return 0;
        }
        if ((v10 >> 11) & 1 && v9->f0x8e8_64 != 0) {
            return 0;
        }
    }
    v11 = a1->f0x1f0_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (__builtin_expect(!!(v12 == 0x1ffff), 1)) {
        if (__builtin_expect(!!((a1->f0x220_8 & 0x20) != 0), 0)) {
            return 1;
        }
        return (a1->f0x209_8 & 2) >> 1;
    }
    v9 = ((struct s_143a5d2e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        if ((a1->f0x220_8 & 0x20) != 0) {
            return 1;
        }
        return (a1->f0x209_8 & 2) >> 1;
    }
    v13 = *(uint32_u *)(v9->f0x28_64 + (v12 << 2));
    if (((v13 >> 17) & 0x3ff) != v11 >> 22) {
        if ((a1->f0x220_8 & 0x20) != 0) {
            return 1;
        }
        return (a1->f0x209_8 & 2) >> 1;
    }
    v14 = v9->f0x30_32;
    if ((v13 & v14) != v14) {
        if ((a1->f0x220_8 & 0x20) != 0) {
            return 1;
        }
        return (a1->f0x209_8 & 2) >> 1;
    }
    v15 = (void *)v9->f0x0_64;
    if (v15 == NULL) {
        if ((a1->f0x220_8 & 0x20) != 0) {
            return 1;
        }
        return (a1->f0x209_8 & 2) >> 1;
    }
    v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v12;
    v17 = ((char *)(v16)) + 48;
    if (*(uint8_t *)v17 != 3) {
        if (*(uint8_t *)v17 != 2) {
            if ((a1->f0x220_8 & 0x20) != 0) {
                return 1;
            }
            return (a1->f0x209_8 & 2) >> 1;
        }
        v18 = ((char *)(v15)) + (uint32_t)v12 * v9->f0x8_32;
        v19 = *(uint32_u *)(((char *)(v18)) + 156);
        if ((uint8_t)sub_144dd0a60(v19) != 0) {
            return 0;
        }
        v9 = (struct s_143a5d2e0_34 *)sub_144db7a10(v19);
        if ((v9->f0x222_8 & 1) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(((char *)(v18)) + 177) & 4) != 0) {
            return 0;
        }
    } else {
        v9 = (struct s_143a5d2e0_34 *)sub_144ed25d0(*(uint32_u *)(((char *)(v16)) + 156));
        if ((uint8_t)(uint64_t)v9 != 0) {
            v9 = (struct s_143a5d2e0_34 *)sub_143853d00(((struct s_1400016d0_33 *)(v16)), ((struct s_14000e2a0_36 *)(v8)));
            if ((uint8_t)(uint64_t)v9 == 0) {
                return 0;
            }
        }
    }
    if ((a1->f0x220_8 & 0x20) != 0) {
        return 1;
    }
    return (a1->f0x209_8 & 2) >> 1;
}

int8_t sub_143a5d4b0(struct class_146524960 *a1)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_143a5d4b0_32 *v3;
    struct s_143a5d4b0_33 *v5;
    struct s_143a5d4b0_34 *v6;
    struct s_143a5d4b0_35 *v7;
    uint64_t v8;
    struct s_143a5d4b0_36 *v9;

    v1 = a1->f0x1d8_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else if (v3->f0x0_64 == 0) {
            v2 = 0;
        } else {
            v5 = (struct s_143a5d4b0_33 *)sub_143a5ce80(a1);
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = (struct s_143a5d4b0_34 *)a1->f0x10_64;
                v7 = (struct s_143a5d4b0_35 *)sub_144fc0920(v5->f0x9c_32);
                if (v7 != NULL) {
                    v8 = sub_1403d1eb0(v7->f0x14_32, ((void *)(v7->f0x18_64)), v6);
                    if ((uint8_t)v8 != 0) {
                        return 1;
                    }
                }
                v9 = (struct s_143a5d4b0_36 *)sub_144dd7540(v6->f0x9c_32);
                if (v9 == NULL) {
                    v2 = 0;
                } else {
                    v2 = 1;
                    if ((uint64_t)v5 != v9->f0x8e8_64 && (uint64_t)v5 != v9->f0x8f8_64 && (uint64_t)v5 != v9->f0x898_64) {
                        v2 = (uint64_t)v5 == v9->f0x8a8_64;
                    }
                }
            }
        }
    }
    return v2;
}

int8_t sub_143a5d590(struct s_1403d1eb0_2 *a1, uint32_t a2)
{
    struct s_143a5d590_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v10;
    void *v3, *v6;
    struct s_143a5d590_35 *v7;
    struct s_143a5d590_36 *v11;
    uint64_t v12;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
    if ((~v5 & v4) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(*(int8_t *)(sub_144fa1860(*(uint32_u *)(((char *)(v6)) + v1->f0x8_32 * v2 + 156)) + 3656) > -1), 0)) {
        return 0;
    }
    v7 = (struct s_143a5d590_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v6)) + v2 * v1->f0x8_32 + 156)) + 1616))), 6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x130_32;
    if (v8 != 0x1ffff) {
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v9 << 2));
        if ((~v10 & v4) == 0) {
            if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v11 = (struct s_143a5d590_36 *)sub_144fc0920(*(uint32_u *)(((char *)(v6)) + v9 * v1->f0x8_32 + 156));
                if (v11 != NULL) {
                    v12 = sub_1403d1eb0(v11->f0x14_32, ((void *)(v11->f0x18_64)), a1);
                    if ((uint8_t)v12 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

int32_t sub_143a5d6b0(struct class_146524960 *a1)
{
    uint32_t v1, v3;
    struct s_143a5d6b0_32 *v2;
    struct s_143a5d6b0_33 *v4;
    struct s_143a5d6b0_34 *v5;
    uint16_t v6, v12;
    struct s_143a5d6b0_36 *v7;
    struct s_143a5d6b0_37 *v8;
    struct s_143a5d6b0_38 *v9;
    struct s_143a5d6b0_39 *v10;
    struct s_143a5d6b0_40 *v11;

    v1 = a1->f0x1d8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = (struct s_143a5d6b0_33 *)a1->f0x10_64;
    v5 = (struct s_143a5d6b0_34 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if ((((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0) || ((v6 >> 11) & 1 && v5->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_145204f00(v4, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    v7 = (struct s_143a5d6b0_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4->f0x9c_32) + 1616))), 139);
    if (v7 != NULL) {
        v8 = (struct s_143a5d6b0_37 *)v7->f0x128_64;
        if (v8 != NULL && (v8->f0xb6_8 & 0x20) != 0) {
            return 0;
        }
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_141408840(((struct s_1400016d0_33 *)((a1->f0x1d8_32 & 0x1ffff) * v9->f0x8_32 + v9->f0x0_64))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141408840(v4) != 0) {
        return 0;
    }
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v11 = (struct s_143a5d6b0_40 *)sub_144dd7540(*(uint32_u *)(v10->f0x0_64 + (a1->f0x1d8_32 & 0x1ffff) * v10->f0x8_32 + 156));
    if (v11 == NULL) {
        return 1;
    }
    v12 = v11->f0x10_32;
    if ((((uint8_t)v12 & 0x20) != 0 && v11->f0x898_64 != 0) || ((v12 >> 11) & 1 && v11->f0x8e8_64 != 0)) {
        return 0;
    }
    return 1;
}

int32_t sub_143a5d840(struct class_146524960 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143a5d840_32 *v2;
    void *v5;
    struct s_143a5d840_33 *v6;

    if (__builtin_expect(!!((a1->f0x220_8 & 0x10) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x1d8_32;
    if (v1 == 0x1ffff) {
        return sub_143a5d4b0(a1);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return sub_143a5d4b0(a1);
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return sub_143a5d4b0(a1);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_143a5d840_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            if ((uint8_t)sub_141494240(v6->f0x8_64) != 0 || (v6->f0x12_8 & 0x20) != 0) {
                return 0;
            }
        }
    }
    return sub_143a5d4b0(a1);
}

void *sub_143a5d8f0(struct class_146524960 *a1)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_140a51600_1 *v3;
    struct s_143a5d8f0_35 *v4;
    void *v7;
    uint32_t local_a9c;
    uint8_t local_a98[400];
    uint8_t local_908[2229];

    v1 = a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_a9c = 0;
    }
    v2 = a1->f0x1d8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140a51600_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    sub_1406d2e80(((struct s_1406d2e80_0 *)(local_908)), ((void *)(v1)), v3, &local_a9c);
    sub_1406d5560(local_a98, local_908);
    *(uint8_t *)&local_908[2228] = *(uint8_t *)&local_908[2228] | 9;
    v7 = (void *)sub_1437a3590(((struct s_1406d2d80_0 *)(local_a98)));
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
    return v7;
}

int32_t sub_143a5d9e0(struct s_143a5d9e0_0 *a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1, v9;
    uint64_t v2, v3, v6, v7, v8;
    float v4;
    void *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 >> 11) & 1) {
        return v1;
    }
    v2 = sub_144f3aef0(a1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_14068e100(((void *)(v2 + 1232)), 31);
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        v4 = *(float_u *)&g_1491ad79c;
        if (v4 * 1000.0f >= (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 31)) {
            v5 = (void *)(v2 + 16);
            v6 = sub_1450e52e0(v5, 65);
            v7 = sub_1450e52e0(v5, 54);
            v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 54);
            v9 = (uint32_t)sub_144dc06c0((uint32_t)v3);
            if ((uint32_t)v8 <= v9) {
                return v1;
            }
            v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0((uint32_t)v7) <= v9);
            return v1;
        }
    }
    return 0;
}
