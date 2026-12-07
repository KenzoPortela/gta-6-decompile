#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092b80.h"
#include "americas/src/sub_story/game/camera/camera_140092bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140092c30.h"
#include "americas/src/sub_story/game/physics/physics_140092cc0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bda60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdc60.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/task/ai_1402f0930.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/task/ai_1403d5ae0.h"
#include "americas/src/sub_story/game/audio/audio_1403d5b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aea20.h"
#include "americas/src/sub_story/game/renderer/renderer_14074d170.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/script/script_140810270.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/scene/scene_140ec0c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d52fe0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a570.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f520.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e500.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"
#include "americas/src/sub_story/game/physics/physics_144fe9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/physics/physics_145077f30.h"
#include "americas/src/sub_story/game/physics/physics_1450782d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/task/ai_145242f60.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"
#include "americas/src/sub_story/game/task/ai_1452474f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b550.h"
#include "americas/src/sub_story/game/network/network_1452c9090.h"
#include "americas/src/sub_story/game/network/network_1452c92f0.h"
#include "americas/src/sub_story/game/audio/audio_145594360.h"
#include "americas/src/sub_story/game/audio/audio_1455cb7f0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a730.h"
#include "americas/src/sub_story/game/audio/audio_145f0a770.h"

uint64_t sub_144391990(void *a1, struct s_1401ef860_0 *a2, void *a3)
{
    struct s_144da64b0_0 *v1;
    uint8_t v2, v7;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((struct s_1400525e0_35 *)(*(ptr_u *)a3));
    if ((uint32_t)sub_144f4e500(v1) != 3) {
        v2 = 0;
    } else {
        sub_14039b930(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), &local_34);
        if (local_34 != 1) {
            v2 = 0;
        } else {
            v3 = sub_1400bdae0(a1, a2, ((struct s_1400525e0_35 *)(*(uint64_u *)a3)));
            v2 = 1;
            if ((uint8_t)v3 != 0) {
                if ((uint8_t)sub_1400bdb60(a1, a2, ((struct s_1400525e0_35 *)(*(uint64_u *)a3))) != 0) {
                    v4 = sub_1400bdbe0(a1, a2, ((struct s_1400525e0_35 *)(*(uint64_u *)a3)));
                    v2 = (uint8_t)v4 ^ 1;
                }
            }
        }
    }
    if ((uint32_t)sub_144f4e500(v1) == 0) {
        sub_1450782d0(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), &local_38);
        v5 = local_38;
        if (v5 == 5 || v5 == 3) {
            v6 = sub_1400bdc60(a1, a2, ((struct s_1400525e0_35 *)(*(uint64_u *)a3)));
            v7 = (uint8_t)v6 ^ 1;
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!((v2 | v7) == 0), 1)) {
        if ((uint8_t)sub_1400bd960(a1, a2, ((struct s_1400525e0_35 *)(*(uint64_u *)a3))) != 0) {
            if ((uint8_t)sub_1400bd9e0(a1, a2, ((struct s_1400525e0_35 *)(*(uint64_u *)a3))) != 0) {
                return sub_1400bda60(a1, a2, ((struct s_1400525e0_35 *)(*(uint64_u *)a3)));
            }
        }
    }
    return 0;
}

int32_t sub_144391aa0(struct s_144391aa0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3, uint32_t a4, uint64_t a5)
{
    uint8_t v1;
    struct s_1401ef860_0 *v2;
    uint64_t v3, v4, v5, v6, v8;
    struct s_144391aa0_32 *v7;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50[12];
    uint32_t local_3c;

    a1->f0x9_8 = 0;
    local_51 = 3;
    local_52 = 0;
    sub_144deba50(a3, &local_51, &local_52);
    v1 = a1->f0x8_8;
    if ((uint8_t)sub_144deba40(v1, local_51) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144deba40(local_52, v1) == 0), 1)) {
        return 0;
    }
    if (a2 > 4) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0: case 1: case 3:
        v2 = (struct s_1401ef860_0 *)a5;
        if (__builtin_expect(!!((uint8_t)sub_144f212e0(a1, v2, a3, a4) == 0), 1)) {
            return 0;
        }
        if (!((int32_t)sub_144debc60(a3) < 2)) {
            *(ptr_u *)local_50 = a3;
            *(uint32_u *)&local_50[8] = a4;
            if ((uint8_t)sub_144391d30(a1, local_50) == 0) break;
            if ((uint8_t)sub_145594360(a3) != 0) {
                if ((uint8_t)sub_145077f30(a3) != 0) goto L_b23;
            }
            if ((uint32_t)sub_145242f60(a3) != 13) {
                v3 = sub_1406aea20(a1, v2, a3);
            } else {
                v3 = sub_144391990(a1, v2, local_50);
            }
        } else {
            *(uint32_u *)&local_50[8] = a4;
            *(ptr_u *)local_50 = a3;
            if ((uint8_t)sub_1452474f0(a1, local_50) == 0) break;
            if ((uint8_t)sub_145594360(a3) != 0) {
                if ((uint8_t)sub_145077f30(a3) != 0) goto L_b23;
            }
            if ((uint32_t)sub_145242f60(a3) != 13) {
                v3 = sub_1406aea20(a1, v2, a3);
            } else {
                v3 = sub_144f4e3d0(a1, v2, local_50);
            }
        }
        return (uint64_t)(uint32_t)v3;
    case 2:
        return 1;
    case 4:
        if (a4 != 0) {
            return 1;
        }
        if ((uint32_t)sub_144debc60(a3) == 0) {
            return 1;
        }
        v4 = 0;
        v5 = 1;
        do {
            if (sub_14074daa0(a3, 0x82c50e65) == 0) {
                v6 = 0;
                goto continue_b18;
            }
            ((void * (*)(FD_ANYARGS))sub_140092750)(local_50, ((uint64_t (*)(FD_ANYARGS))sub_140e07b30)(a3, 0x82c50e65, 0), 0);
            v7 = (struct s_144391aa0_32 *)sub_140088ee0(((struct s_140088f00_0 *)(*(uint64_u *)local_50)));
            if (v7 == NULL || v4 >= (v7->f0x14_32 & 0x7fffffff)) {
                v6 = 0;
            } else {
                v8 = v7->f0x18_64;
                v6 = *(uint32_u *)((v8 != 1 ? v8 + (uint64_t)v7 + 24 : 0) + (v4 << 2));
            }
        continue_b18:
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)sub_144f21910(((struct s_140092db0_0 *)(*(uint64_u *)(a1->f0x0_64 + 664))), 3, v6));
            v4 = v4 + 1;
        } while (v4 < (uint32_t)sub_144debc60(a3));
        return v5;
    default:
        __unreachable();
    }
    return 0;
L_b23:
    local_3c = 0x275822c4;
    if ((uint8_t)sub_1401ba120(a3, ((struct s_1401ba120_1 *)(&local_3c))) == 0) {
        return 0;
    }
    v3 = sub_144f21630(((struct s_140005a50_0 *)(&local_3c)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 672))), v2, ((char *)((void *)a1)) + 9);
    return (uint64_t)(uint32_t)v3;
}

int32_t sub_144391d30(void *a1, void *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_144391d30_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v18;
    void *v10;
    struct s_1400746e0_0 *v11;
    uint32_t v12, v14, v15, v17, v19, v20, v24, v25, v26, v27;
    struct s_144391d30_35 *v13;
    struct s_1401b5a00_0 *v16;
    struct class_1463d19d0 *v21;
    struct s_144391d30_36 *v22;
    struct s_144391d30_37 *v23;
    uint8_t local_78[4];
    uint32_t local_74;
    uint8_t local_70[16];
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = ((struct s_1400525e0_35 *)(*(ptr_u *)a2));
    sub_140008c80(v1, ((struct s_140008c80_1 *)(local_58)));
    v2 = ((struct s_140072420_39 *)(*(ptr_u *)&local_58[8]));
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = v3 != 1 ? v3 + (uint64_t)v2 + 8 : 0;
        v5 = (uint64_t)v2->f0x4_32 & 0x7fffffff;
        if (v5 != 0) {
            v6 = v5 << 2;
            v7 = 0;
            v8 = (uint64_t)local_58;
            do {
                v8 = (v8 & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)(v4 + v7) == 0xde7ecd51) {
                    return v8;
                }
                v7 = v7 + 4;
            } while (v6 != v7);
            v9 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(v4 + v9) == 0x25584db6), 0)) {
                    return v8;
                }
                v9 = v9 + 4;
            } while (v6 != v9);
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 664) + 24);
    v11 = (struct s_1400746e0_0 *)VCALL(v10, 8)(v10);
    sub_1403d5ae0(((struct s_1400525e0_35 *)(*(uint64_u *)a2)), &local_5c);
    v12 = local_5c;
    local_74 = 0xffffffff;
    v13 = (struct s_144391d30_35 *)sub_1403d5b30(v11, v12, &local_74);
    if (v13 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f21430(v1) == 0), 1)) {
        if ((uint32_t)sub_144f215a0(((struct s_1400525e0_35 *)(*(uint64_u *)a2))) != 3) {
            sub_140092bd0(((struct s_1400525e0_35 *)(*(uint64_u *)a2)), local_70);
            v14 = *(uint32_u *)local_70;
            if (v14 == 0) {
                return 0;
            }
            *(uint32_u *)local_70 = 0;
            *(uint64_u *)&local_70[8] = 0;
            sub_140092f40(((struct s_140092f40_0 *)(local_70)), v14, v10);
            v15 = *(uint32_u *)local_70;
            v16 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_70[8]));
            if ((uint8_t)sub_14505bd10(v15, v16) == 0) {
                return 0;
            }
            v17 = (uint32_t)sub_1401b5910(v15, v16);
            goto L_b14;
        }
        sub_140092b80(((struct s_1400525e0_35 *)(*(uint64_u *)a2)), local_78);
        v18 = (uint64_t)local_78;
    } else {
        sub_140092fd0(((struct s_1400525e0_35 *)(*(uint64_u *)a2)), local_78);
        v18 = (uint64_t)local_78;
    }
    v19 = *(uint32_u *)v18;
    *(uint32_u *)local_70 = 0xffffffff;
    sub_1400746e0(v11, v19, local_70);
    v17 = *(uint32_u *)local_70;
L_b14:
    if (v17 == -1) {
        return 0;
    }
    v20 = local_74;
    if (v20 != v17) {
        if ((uint8_t)sub_144e06070(v11, v20, v17) == 0) {
            return 0;
        }
    }
    v21 = ((struct class_1463d19d0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24)));
    v22 = (struct s_144391d30_36 *)sub_144da1090(v11, 0, local_70);
    v23 = (struct s_144391d30_37 *)sub_144da1090(v11, v17, local_70);
    v25 = v22->f0x1c_32;
    v24 = v13->f0x1c_32;
    if (v24 != v25) {
        if ((uint8_t)sub_144e06070(v11, v22->f0x48_16, v17) != 0) {
            v26 = v25;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))v21->vt->vf36)(v21, v24)   == 0) {
                return 0;
            }
            v26 = v22->f0x1c_32;
        }
    } else {
        v26 = v24;
    }
    v27 = v23->f0x1c_32;
    v8 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
    if (v27 == v26) {
        return v8;
    }
    if ((uint8_t)sub_144e06070(v11, v22->f0x48_16, v17) != 0) {
        return v8;
    }
    v8 = ((uint32_t (*)(FD_ANYARGS))v21->vt->vf36)(v21, v27);
    return v8;
}

uint64_t sub_144391fa0(void *a1, struct s_1401ef860_0 *a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t local_38[12];
    uint32_t local_2c;

    *(uint32_u *)local_38 = 0x275822c4;
    v1 = (uint32_t)sub_144f214d0(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), 0);
    *(uint32_u *)&local_38[8] = v1;
    v2 = (uint32_t)sub_144f215a0(((struct s_1400525e0_35 *)(*(uint64_u *)a3)));
    *(uint32_u *)&local_38[4] = v2;
    if ((uint8_t)sub_144f21430(((struct s_1400525e0_35 *)(*(uint64_u *)a3))) == 0) {
        return sub_144f21910(((struct s_140092db0_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 664))), v2, v1);
    }
    sub_140092c30(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), local_38);
    if (__builtin_expect(!!((uint8_t)sub_144f21630(((struct s_140005a50_0 *)(local_38)), ((struct s_1401ef860_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 672))), a2, ((char *)(a1)) + 9) != 0), 1)) {
        sub_140092fd0(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), &local_2c);
        v3 = (void *)sub_144fe9de0(((struct s_140092db0_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 664))));
        if ((uint8_t)sub_140092cc0(v3, local_2c) != 0) {
            v4 = sub_144392090(((struct s_140005030_32 *)(local_38)), ((struct s_1400bd960_32 *)(*(uint64_u *)a1)), a2, a3);
            return v4;
        }
    }
    return 0;
}

int32_t sub_144392090(struct s_144392090_0 *a1, struct s_144392090_1 *a2, struct s_1401ef860_0 *a3, void *a4)
{
    uint64_t rbp;
    struct s_144392090_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v12;
    uint32_t v8, v9;
    struct s_144392090_33 *v10;
    void *v11;
    struct s_140266500_0 *v13;
    struct s_144392090_36 *v14;
    struct s_144392090_37 *v15;
    int16_t v16, v17;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    sub_140008c80(((struct s_1400525e0_35 *)(*(uint64_u *)a4)), ((struct s_140008c80_1 *)(local_48)));
    v1 = ((struct s_140072420_39 *)(*(ptr_u *)&local_48[8]));
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 != 1 ? v2 + (uint64_t)v1 + 8 : 0;
        v4 = (uint64_t)v1->f0x4_32 & 0x7fffffff;
        if (v4 != 0) {
            v5 = v4 << 2;
            v6 = 0;
            do {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)(v3 + v6) == 0xde7ecd51) {
                    return rbp;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
            v7 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(v3 + v7) == 0x25584db6), 0)) {
                    return rbp;
                }
                v7 = v7 + 4;
            } while (v5 != v7);
        }
    }
    sub_140092fd0(((struct s_1400525e0_35 *)(*(uint64_u *)a4)), &local_4c);
    v8 = local_4c;
    if (v8 == 0) {
        rbp = 0;
        return rbp;
    }
    sub_1403d5ae0(((struct s_1400525e0_35 *)(*(uint64_u *)a4)), &local_50);
    v9 = local_50;
    if (v9 == 0) {
        rbp = 0;
        return rbp;
    }
    if (a2->f0x298_64 == 0) {
        rbp = 0;
        return rbp;
    }
    v10 = (struct s_144392090_33 *)sub_144f21750(((struct s_1401ef860_0 *)(a2->f0x2a0_64)), a1->f0x0_32, a1->f0x4_32, a3);
    if (v10 == NULL) {
        rbp = 0;
        return rbp;
    }
    v11 = *(ptr_u *)(a2->f0x298_64 + 24);
    v12 = sub_144392220(((void *)(*(uint64_u *)(v10->f0x8_64 + 24))), v11, a4);
    if ((uint32_t)v12 == -1) {
        rbp = 0;
        return rbp;
    }
    v13 = (struct s_140266500_0 *)VCALL(v11, 8)(v11);
    v14 = (struct s_144392090_36 *)sub_140266500(v13, v8);
    v15 = (struct s_144392090_37 *)sub_140266500(v13, v9);
    if (__builtin_expect(!!(v14 == NULL || v15 == NULL), 0)) {
        rbp = 0;
        return rbp;
    }
    v16 = v14->f0x48_16;
    if ((uint32_t)v12 == v16) {
        rbp = 1;
        return rbp;
    }
    if ((uint8_t)sub_144e06070(v13, v16, (uint32_t)v12) != 0) {
        rbp = 1;
        return rbp;
    }
    v17 = v15->f0x48_16;
    rbp = ((uint32_t)v12 == v17) | (uint8_t)sub_144e06070(v13, v17, (uint32_t)v12);
    return rbp;
}

int32_t sub_144392220(void *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    struct s_1401b5a00_0 *v5;
    struct s_140266500_0 *v6;
    struct s_144392220_32 *v7;
    uint8_t local_30[24];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 20))(a1)   == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1)   != 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1)   != 1) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1)   != 2) {
                    return 0xffffffff;
                }
            }
        }
        VCALL(a1, 21)(a1, local_30);
        v1 = *(uint32_u *)&local_30[20];
        if (__builtin_expect(!!(v1 != ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)), 0)) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_30[16];
        }
    } else if ((uint32_t)sub_144f215a0(((struct s_1400525e0_35 *)(*(uint64_u *)a3))) != 3) {
        sub_140092bd0(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), local_30);
        v3 = *(uint32_u *)local_30;
        if (v3 == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)local_30 = 0;
            *(uint64_u *)&local_30[8] = 0;
            sub_140092f40(((struct s_140092f40_0 *)(local_30)), v3, a1);
            v4 = *(uint32_u *)local_30;
            v5 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_30[8]));
            if ((uint8_t)sub_14505bd10(v4, v5) == 0) {
                v2 = 0;
            } else {
                v2 = sub_1401b5910(v4, v5);
            }
        }
    } else {
        v6 = (struct s_140266500_0 *)VCALL(a1, 8)(a1);
        sub_140092b80(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), local_30);
        v7 = (struct s_144392220_32 *)sub_140266500(v6, *(uint32_u *)local_30);
        if (v7 == NULL) {
            v2 = 0xffffffff;
        } else {
            v2 = v7->f0x48_16;
        }
    }
    return v2;
}

void *sub_144392360(struct s_144392360_0 *a1, struct s_144392360_1 *a2)
{
    struct s_144392360_32 *v1;
    void *v2;
    struct s_140a61320_0 *v3;
    uint32_t v4, v8, v9;
    struct s_1401b8360_1 *v5;
    struct s_144392360_35 *v6, *v7;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = (struct s_144392360_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v1)) & 7) == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 8) + 24);
    v3 = (struct s_140a61320_0 *)VCALL(v2, 8)(v2);
    if (v3 == NULL) {
        return NULL;
    }
    sub_1402f0930(v3, ((struct s_14002cac0_1 *)(local_30)), *(uint32_u *)(a1->f0x30_64 + 16));
    if (*(uint8_t *)local_30 != 1) {
        return NULL;
    }
    v4 = *(uint32_u *)&local_30[4];
    if (v4 == 0) {
        return NULL;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v5 = (struct s_1401b8360_1 *)sub_1401b85e0(a2, v4, &local_28);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return (void *)a1->f0x20_64;
    }
    v6 = (struct s_144392360_35 *)sub_1401b82d0(a2, v5, 0, 0);
    v7 = (struct s_144392360_35 *)a1->f0x20_64;
    if (__builtin_expect(!!(v7 == v6), 1)) {
        return (void *)v7;
    }
    if (v6 != NULL) {
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        v7 = (struct s_144392360_35 *)a1->f0x20_64;
    }
    if (v7 != NULL) {
        v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    a1->f0x20_64 = (uint64_t)v6;
    return (void *)v6;
}

void sub_144392450(void *a1, float a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = ((char *)(a1)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = (uint128_t)as_u32(a2);
    v4 = (uint128_t)as_u32(a2 * a2);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2);
    *(uint128_t *)v1 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v7), v_fmul32x4(v9, v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v7, 0), v_fmul32x4(v9, 0), v2));
    return;
}

struct s_1443924e0_0 *sub_1443924e0(struct s_1443924e0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)));
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

struct class_14669ff50 *class_14669ff50::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_14669ff50_vtbl *)((void *)&g_14669ff50));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void sub_144392590(struct s_144392590_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v8, *v10, *v13, *v15, *v16, *v19, *v22, *v23, *v24;
    uint64_t v2, v5, v6, v9, v14;
    uint32_t v3, v18, v21;
    uint128_t v11, v12;
    struct s_144392590_32 *v17;
    struct s_144392590_33 *v20;

    if (a2 < 2) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = ((char *)(v1)) + v6;
            if (v7 != NULL) {
                v8 = ((char *)(v4)) + v6;
                v9 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                *(uint64_u *)v7 = v9;
                v10 = ((char *)(v8)) + 8;
                v11 = *(uint128_u *)v10;
                *(uint64_u *)v10 = 0;
                *(uint128_u *)(((char *)(v7)) + 8) = v11;
                v12 = *(uint128_u *)(((char *)(v8)) + 24);
                *(uint128_u *)(((char *)(v8)) + 16) = 0;
                *(uint128_u *)(((char *)(v7)) + 24) = v12;
                v13 = *(ptr_u *)(((char *)(v8)) + 40);
                *(uint128_u *)(((char *)(v8)) + 32) = 0;
                *(ptr_u *)(((char *)(v7)) + 40) = v13;
            }
            v6 = v6 + 48;
        } while (v5 != v6);
        v14 = 0;
        do {
            v15 = ((char *)(v4)) + v14;
            v16 = *(ptr_u *)(((char *)(v15)) + 40);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v15)) + 32)));
            if (v17 != NULL) {
                v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            v19 = *(ptr_u *)(((char *)(v15)) + 24);
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
            }
            v20 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v15)) + 16)));
            if (v20 != NULL) {
                v21 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                if (v21 == 1) {
                    VCALL(v20, 0)(v20, 1);
                }
            }
            v22 = *(ptr_u *)(((char *)(v15)) + 8);
            if (v22 != NULL) {
                VCALL(v22, 0)(v22, 1);
            }
            v23 = *(ptr_u *)v15;
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
            }
            v14 = v14 + 48;
        } while (v5 != v14);
    }
    v24 = (void *)a1->f0x8_64;
    if (((v24 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v24)) == 0) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct class_1465e8690 *class_1465e8690::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e8690_vtbl *)((void *)&g_1465e8690));
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t sub_144392740(struct s_144392740_0 *a1, uint32_t a2)
{
    return *(uint64_u *)(a1->f0x260_64 + (uint64_t)a2 * 48 + 8);
}

struct class_1465e8600 *class_1465e8600::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_1465e8600::vf6()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1404e3730(((uint64_t)this & 0xffffffffffffff00) | this->f0x3f_8) ^ 1;
    return v1;
}

struct class_1465e8640 *class_1465e8640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int8_t sub_1443927e0(struct s_1443927e0_0 *a1, uint8_t a2)
{
    int8_t v1, v2, v3;

    v1 = a1->f0x2a0_8;
    if (((~v1 | a2) & 1) == 0) {
        v2 = v1;
    } else {
        v3 = v1 | 3;
        a1->f0x2a0_8 = v3;
        v2 = v3;
    }
    return (v2 & 2) >> 1;
}

void sub_144392810(struct s_144392810_0 *a1, struct s_145074a90_1 *a2)
{
    uint32_t v1, v2;

    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_14528c410(((void *)(a1->f0x260_64)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    sub_145074a90(a1, a2); return;
}

void *sub_144392850(struct s_144392850_0 *a1, uint32_t a2, struct s_144392850_2 *a3)
{
    uint64_t v1, v9;
    void *v2, *v4;
    uint8_t v3;
    struct s_140a61320_0 *v5;
    uint32_t v6;
    struct s_14045c040_1 *v7;
    struct s_14045c040_2 *v8;
    struct s_14045c040_3 *v10;
    struct s_14045c040_0 *v11;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (uint64_t)a2 * 112;
    v2 = *(ptr_u *)(a1->f0x60_64 + v1 + 24);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v2));
    if ((v3 & 7) == 0) {
        return NULL;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)(v2)) + 16))) & 7) == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 24);
    v5 = (struct s_140a61320_0 *)VCALL(v4, 8)(v4, v3);
    if (v5 == NULL) {
        return NULL;
    }
    sub_1402f0930(v5, ((struct s_14002cac0_1 *)(local_80)), *(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + v1 + 24) + 48));
    if (*(uint8_t *)local_80 != 1) {
        return NULL;
    }
    v6 = *(uint32_u *)&local_80[4];
    if (v6 == 0) {
        return NULL;
    }
    local_58 = *(uint128_t *)*(uint64_u *)(a1->f0x60_64 + v1 + 24);
    v7 = (struct s_14045c040_1 *)sub_1401b85e0(a3, v6, &local_58);
    local_68 = *(uint128_t *)(*(uint64_u *)(a1->f0x60_64 + v1 + 24) + 16);
    v8 = (struct s_14045c040_2 *)sub_1401b85e0(a3, v6, &local_68);
    v9 = a1->f0x60_64 + v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(v9 + 64))) & 7) != 0) {
        local_78 = *(uint128_t *)(*(uint64_u *)(v9 + 24) + 32);
        v10 = (struct s_14045c040_3 *)sub_1401b85e0(a3, v6, &local_78);
    } else {
        v10 = NULL;
    }
    if (__builtin_expect(!!(v7 == NULL || v8 == NULL), 0)) {
        return NULL;
    }
    v11 = (struct s_14045c040_0 *)sub_14045bdf0(a3);
    sub_14045c040(v11, v7, v8, v10);
    return (void *)v11;
}

void sub_1443929d0(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t local_14;

    if (__builtin_expect(!!((uint32_t)sub_144f4e500(((struct s_1400525e0_35 *)(*(uint64_u *)a2))) == 0), 1)) {
        if ((uint8_t)sub_145077f30(((struct s_1400525e0_35 *)(*(uint64_u *)a2))) != 0) {
            v1 = 0;
            *(uint64_u *)a1 = v1;
            return;
        }
    }
    if ((uint32_t)sub_145242f60(((struct s_1400525e0_35 *)(*(uint64_u *)a2))) != 13) {
        v1 = 0;
        *(uint64_u *)a1 = v1;
        return;
    }
    v2 = sub_145078f40(((struct s_1400525e0_35 *)(*(uint64_u *)a2)));
    if ((uint8_t)sub_144f84ae0(&local_14, (uint32_t)v2) == 0) {
        v1 = 0;
        *(uint64_u *)a1 = v1;
        return;
    }
    v1 = ((uint64_t)(sub_1403cb4c0(local_14)));
    *(uint64_u *)a1 = v1;
    return;
}

void sub_144392a30(struct s_144392a30_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v10, *v11, *v15, *v21;
    uint32_t v2, v18, v20;
    uint64_t v4, v6, v14, v16;
    v256_t v12, v13;
    struct s_144392a30_32 *v17;
    struct s_144392a30_33 *v19;

    if (a2 < 2) {
        v1 = ((char *)((void *)a1)) + 32;
    } else {
        v1 = (void *)sub_144d9c140(16, (uint64_t)a2 * 112);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v2 * 112;
        v5 = ((char *)(v3)) + 32;
        v6 = 0;
        do {
            v7 = ((char *)(v1)) + v6;
            if (v7 != NULL) {
                v8 = ((char *)(v5)) + v6;
                *(uint32_u *)v7 = *(uint32_u *)(((char *)(v8)) - 32);
                v9 = ((char *)(v8)) - 24;
                *(uint128_u *)(((char *)(v7)) + 8) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                v10 = ((char *)(v8)) - 8;
                v11 = *(ptr_u *)v10;
                *(uint64_u *)v10 = 0;
                *(ptr_u *)(((char *)(v7)) + 24) = v11;
                v12 = *(v256_u *)v8;
                v13 = *(v256_u *)(((char *)(v8)) + 48);
                *(v256_u *)(((char *)(v7)) + 64) = *(v256_u *)(((char *)(v8)) + 32);
                *(v256_u *)(((char *)(v7)) + 32) = v12;
                *(v256_u *)(((char *)(v7)) + 80) = v13;
            }
            v6 = v6 + 112;
        } while (v4 != v6);
        v14 = 0;
        do {
            v15 = ((char *)(v3)) + v14;
            v16 = *(uint64_u *)(((char *)(v15)) + 24);
            if (v16 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 64);
            }
            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v15)) + 16)));
            if (v17 != NULL) {
                v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            v19 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v15)) + 8)));
            if (v19 == NULL) goto continue_b17;
            v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        continue_b17:
            v14 = v14 + 112;
        } while (v4 != v14);
    }
    v21 = (void *)a1->f0x10_64;
    if (((v21 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v21)) == 0) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct class_1465e86f0 *class_1465e86f0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v8, v10;
    uint64_t v3, v4, v6;
    struct s_144392b80_32 *v7;
    struct s_144392b80_33 *v9;

    this->vt = ((struct class_1465e86f0_vtbl *)((void *)&g_1465e86f0));
    v1 = (void *)this->f0x60_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v1)) + v4;
            v6 = *(uint64_u *)(((char *)(v5)) + 24);
            if (__builtin_expect(!!(v6 != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            }
            v7 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + 16)));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + 8)));
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
            v4 = v4 + 112;
            if (v3 == v4) break;
        }
        v1 = (void *)this->f0x60_64;
    }
    this->f0x54_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 112 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 1;
    this->f0x60_64 = 0;
    this->vt = ((struct class_1465e86f0_vtbl *)((void *)&g_1465e8690));
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

uint64_t class_1465e87d0::vf7(uint32_t a2)
{
    return sub_144392c80(((struct class_1465e86f0 *)(((char *)((void *)this)) + 592)), a2);
}

uint64_t sub_144392c80(struct s_144392c80_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    struct class_1465eab60 *v4;
    void *v5;

    v1 = (uint64_t)a2 * 48;
    v2 = a1->f0x10_64 + v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        return v3;
    }
    v4 = (struct class_1465eab60 *)sub_145f0a730();
    if (v4 != NULL) {
        ((struct class_1465eab60 *)(v4))->ctor();
    }
    v5 = *(ptr_u *)v2;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    *(ptr_u *)v2 = v4;
    return *(uint64_u *)(a1->f0x10_64 + v1 + 8);
}

void *sub_144392cf0(struct s_144392cf0_0 *a1, uint32_t a2, struct s_144392cf0_2 *a3)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140a61320_0 *v4;
    uint32_t v5;
    struct s_140459ee0_1 *v6;
    struct s_140459ee0_0 *v7;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = (uint64_t)a2 << 6;
    v2 = *(ptr_u *)(a1->f0x60_64 + v1 + 24);
    if (v2 == NULL) {
        return NULL;
    }
    if ((v_fcmp_une32x4(u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), *(uint128_u *)v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 24);
    v4 = (struct s_140a61320_0 *)VCALL(v3, 8)(v3);
    if (v4 == NULL) {
        return NULL;
    }
    sub_1402f0930(v4, ((struct s_14002cac0_1 *)(local_40)), *(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + v1 + 24) + 16));
    if (*(uint8_t *)local_40 == 1) {
        v5 = *(uint32_u *)&local_40[4];
        if (v5 != 0) {
            local_38 = *(uint128_t *)*(uint64_u *)(a1->f0x60_64 + v1 + 24);
            v6 = (struct s_140459ee0_1 *)sub_1401b60d0(a3, v5, &local_38);
            if (v6 != NULL) {
                v7 = (struct s_140459ee0_0 *)sub_140459f80(a3);
                sub_140459ee0(v7, v6);
                return (void *)v7;
            }
        }
    }
    return NULL;
}

void sub_144392dc0(struct s_144392dc0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v10, *v11, *v13, *v19;
    uint32_t v2, v16, v18;
    uint64_t v4, v6, v12, v14;
    struct s_144392dc0_32 *v15;
    struct s_144392dc0_33 *v17;

    if (a2 < 2) {
        v1 = ((char *)((void *)a1)) + 32;
    } else {
        v1 = (void *)sub_144d9c140(16, (uint64_t)a2 << 6);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v2 << 6;
        v5 = ((char *)(v3)) + 32;
        v6 = 0;
        do {
            v7 = ((char *)(v1)) + v6;
            if (v7 != NULL) {
                v8 = ((char *)(v5)) + v6;
                *(uint32_u *)v7 = *(uint32_u *)(((char *)(v8)) - 32);
                v9 = ((char *)(v8)) - 24;
                *(uint128_u *)(((char *)(v7)) + 8) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                v10 = ((char *)(v8)) - 8;
                *(uint64_u *)v10 = 0;
                v11 = *(ptr_u *)v10;
                *(ptr_u *)(((char *)(v7)) + 24) = v11;
                *(v256_u *)(((char *)(v7)) + 32) = *(v256_u *)v8;
            }
            v6 = v6 + 64;
        } while (v4 != v6);
        v12 = 0;
        do {
            v13 = ((char *)(v3)) + v12;
            v14 = *(uint64_u *)(((char *)(v13)) + 24);
            if (v14 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 32);
            }
            v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v13)) + 16)));
            if (v15 != NULL) {
                v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v13)) + 8)));
            if (v17 == NULL) goto continue_b17;
            v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v17, 0)(v17, 1);
            }
        continue_b17:
            v12 = v12 + 64;
        } while (v4 != v12);
    }
    v19 = (void *)a1->f0x10_64;
    if (((v19 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v19)) == 0) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct class_1465e86d0 *class_1465e86d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v8, v10;
    uint64_t v3, v4, v6;
    struct s_144392ef0_32 *v7;
    struct s_144392ef0_33 *v9;

    this->vt = ((struct class_1465e86d0_vtbl *)((void *)&g_1465e86d0));
    v1 = (void *)this->f0x60_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v1)) + v4;
            v6 = *(uint64_u *)(((char *)(v5)) + 24);
            if (__builtin_expect(!!(v6 != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
            }
            v7 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + 16)));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + 8)));
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
            v4 = v4 + 64;
            if (v3 == v4) break;
        }
        v1 = (void *)this->f0x60_64;
    }
    this->f0x54_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 112 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 1;
    this->f0x60_64 = 0;
    this->vt = ((struct class_1465e86d0_vtbl *)((void *)&g_1465e8690));
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_1465ec0c0 *class_1465ec0c0::vf0(uint32_t a2)
{
    uint64_t v1;

    sub_1404c3d80(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_1465ec0c0::vf6(uint64_t a2)
{
    uint64_t v1;
    struct s_144393a30_1 *v2;

    v1 = sub_1450141d0(this);
    if ((uint32_t)v1 != 0 || this->f0xc_32 == 0) {
        return v1;
    }
    v2 = (struct s_144393a30_1 *)sub_144df8430(((void *)(a2)));
    return sub_144393920(this->f0x8_32, ((void *)(this->f0x10_64)), v2);
}

uint64_t sub_144393070(struct s_144393070_0 *a1, struct s_144393070_1 *a2, struct s_1401b71d0_0 *a3, struct s_144da64b0_0 *a4, uint64_t a5)
{
    struct s_1401bae50_0 *v1;
    uint32_t v2;
    void *v3, *v11, *v15, *v22, *v29;
    struct s_1401b4a40_1 *v4;
    uint8_t v5;
    uint64_t v6, v9, v12, v16, v18, v21, v23, v28, v30;
    struct s_144da64b0_0 *v7, *v20, *v26;
    struct class_1465e6a80 *v8;
    struct s_144393070_36 *v10;
    struct s_144393070_33 *v13;
    struct s_1401b8900_1 *v14;
    struct s_1401b8900_3 *v17;
    uint128_t v19, v25;
    struct s_144393070_34 *v24;
    struct s_1401b8360_1 *v27;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[12];
    uint8_t local_178[33];
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_128[33];
    uint32_t local_f8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_1401bae50_0 *)a2->f0x10_64;
    sub_1401b8170(a4, &local_13c);
    v2 = local_13c;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return 0;
    }
    v3 = (void *)a5;
    switch ((uint64_t)v2) {
    case 0:
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1401b8160)(a4, 36)   == 0) {
            v4 = NULL;
            v5 = 0;
        } else {
            *(uint32_u *)local_188 = 0x275822c4;
            local_88 = 0;
            sub_144df5050(((struct s_1400f5270_32 *)(local_178)), &local_88);
            *(uint8_t *)&local_178[32] = 0;
            if ((uint8_t)sub_145077f30(a4) == 0) {
                if ((uint32_t)sub_145242f60(a4) != 13) {
                    sub_14045a310(a4, ((struct s_140005a50_0 *)(local_188)), 0);
                } else {
                    sub_145078410(a4, ((struct s_140005a50_0 *)(local_188)), 0);
                }
            } else {
                sub_1401ba120(a4, ((struct s_1401ba120_1 *)(local_188)));
            }
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0) {
                sub_14438f4e0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), local_58);
                sub_144e46a00(((struct s_1400f5270_32 *)(local_178)), local_58);
                v4 = (struct s_1401b4a40_1 *)sub_1401bae50(v1, ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_188)));
            } else {
                sub_1401b8230(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), ((struct s_1400189b0_35 *)(local_138)));
                v4 = (struct s_1401b4a40_1 *)sub_145079070(((struct s_1401bae50_2 *)(local_188)), a2, ((struct s_1443912b0_2 *)(local_138)), 0, 0, 0);
            }
            if (v4 == NULL) {
                return 0;
            }
            if (a2->f0x38_32 == 4) {
                v5 = (uint8_t)sub_1401b81b0(a4);
            } else {
                v4 = (struct s_1401b4a40_1 *)sub_1401b4790(((struct s_140063300_0 *)(a3)), v4);
                if (v4 == NULL) {
                    v5 = 0;
                    break;
                }
                v5 = (uint8_t)sub_1401b81b0(a4);
            }
        }
        break;
    case 1: case 3:
        v4 = NULL;
        v5 = 0;
        break;
    case 2:
        *(uint32_u *)local_188 = 0x275822c4;
        local_b8 = 0;
        sub_144df5050(((struct s_1400f5270_32 *)(local_178)), &local_b8);
        *(uint8_t *)&local_178[32] = 0;
        if ((uint8_t)sub_145077f30(a4) == 0) {
            v6 = sub_145242f60(a4);
            v7 = ((struct s_1400525e0_35 *)(*(ptr_u *)v3));
            if ((uint32_t)v6 != 13) {
                sub_14045a310(v7, ((struct s_140005a50_0 *)(local_188)), 0);
            } else {
                sub_145078ec0(v7, ((struct s_140005a50_0 *)(local_188)), 0);
            }
        } else {
            sub_1401ba120(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), ((struct s_1401ba120_1 *)(local_188)));
        }
        local_19c = (uint32_t)sub_1401bb670(a4);
        *(uint32_u *)&local_188[4] = (uint32_t)sub_1401b82a0(*(uint32_u *)&local_188[4]);
        v8 = (struct class_1465e6a80 *)sub_1401bae50(v1, ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_188)));
        if (v8 == NULL) {
            return 0;
        }
        if (a2->f0x38_32 != 4) {
            v8 = (struct class_1465e6a80 *)sub_1401b4790(((struct s_140063300_0 *)(a3)), ((struct class_1465e68c0 *)(v8)));
            local_198 = (uint64_t)v8;
        } else {
            local_198 = 0;
        }
        if (!((uint8_t)sub_144f21430(a4) == 0)) {
            *(uint32_u *)local_138 = 0x275822c4;
            local_d8 = 0;
            sub_144df5050(((struct s_1400f5270_32 *)(local_128)), &local_d8);
            *(uint8_t *)&local_128[32] = 0;
            *(uint32_u *)&local_138[8] = (uint32_t)sub_144f214d0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), 0);
            *(uint32_u *)&local_138[4] = (uint32_t)sub_144f215a0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)));
            sub_140092c30(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), &local_f8);
            *(uint32_u *)local_138 = local_f8;
            if (*(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24) == 0) {
                return 0;
            }
            *(uint32_u *)&local_138[4] = (uint32_t)sub_1401b82a0(*(uint32_u *)&local_138[4]);
            v10 = (struct s_144393070_36 *)sub_1401bae50(v1, ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_138)));
            if (v10 == NULL) {
                return 0;
            }
            v15 = *(ptr_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24);
            v16 = VCALL(v15, 1)(v15);
            v13 = (struct s_144393070_33 *)sub_1401bbb80(((struct s_140063300_0 *)(a3)), v8, ((struct s_140003340_34 *)(v10)), (uint32_t)v16, local_19c == 1);
            if (v13 == NULL) {
                return 0;
            }
            sub_140092fd0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), &local_f8);
            v14 = (struct s_1401b8900_1 *)sub_1401b8430(a3, local_f8);
        } else {
            local_c8 = 0;
            *(uint32_u *)local_138 = 0x275822c4;
            sub_144df5050(((struct s_1400f5270_32 *)(local_128)), &local_c8);
            *(uint8_t *)&local_128[32] = 0;
            *(uint32_u *)&local_138[8] = (uint32_t)sub_144f214d0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), 0);
            v9 = sub_144f215a0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)));
            *(uint32_u *)local_138 = 0x275822c4;
            if (*(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24) == 0) {
                return 0;
            }
            *(uint32_u *)&local_138[4] = (uint32_t)sub_1401b82a0((uint32_t)v9);
            v10 = (struct s_144393070_36 *)sub_1401bae50(v1, ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_138)));
            if (v10 == NULL) {
                return 0;
            }
            v11 = *(ptr_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24);
            v12 = VCALL(v11, 1)(v11);
            v13 = (struct s_144393070_33 *)sub_1401bbb80(((struct s_140063300_0 *)(a3)), v8, ((struct s_140003340_34 *)(v10)), (uint32_t)v12, local_19c == 1);
            if (v13 == NULL) {
                return 0;
            }
            v14 = (struct s_1401b8900_1 *)sub_1401b71d0(a3, *(uint32_u *)&local_138[4], *(uint32_u *)&local_138[8]);
        }
        if (v14 == NULL) {
            return 0;
        }
        if (a2->f0x38_32 == 0) {
            sub_140459510(((struct s_140459510_0 *)(local_198)), v13);
        }
        v17 = (struct s_1401b8900_3 *)VCALL(v10, 25)(v10);
        local_1b0 = 0;
        *(uint8_t *)local_1b8 = 0;
        v18 = ((uint64_t)(sub_1401b84f0(a3, v14, v13, v17, *(uint64_u *)local_1b8, local_1b0)));
        return v18;
    default:
        __unreachable();
    }
    local_190 = (uint64_t)a3;
    if ((uint8_t)sub_144f21430(a4) != 0) {
        local_a8 = 0;
        *(uint32_u *)local_188 = 0x275822c4;
        sub_144df5050(((struct s_1400f5270_32 *)(local_178)), &local_a8);
        *(uint8_t *)&local_178[32] = 0;
        *(uint32_u *)&local_188[8] = (uint32_t)sub_144f214d0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), 0);
        *(uint32_u *)&local_188[4] = (uint32_t)sub_144f215a0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)));
        sub_140092c30(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), local_138);
        *(uint32_u *)local_188 = *(uint32_u *)local_138;
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0) {
            sub_144391190(((struct s_1400548c0_2 *)(&local_f8)), ((uint64_t)(local_188)), a2->f0x10_64, *(uint64_u *)(a2->f0x0_64 + 560), *(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24));
            v19 = *(uint32_u *)(a2->f0x0_64 + 44);
            sub_140004380();
            v20 = ((struct s_1400525e0_35 *)(*(ptr_u *)v3));
            *(ptr_u *)local_138 = &local_f8;
            *(ptr_u *)&local_138[8] = (void *)sub_1443911b0;
            *(ptr_u *)local_128 = (void *)sub_1403a85f0;
            *(ptr_u *)&local_128[8] = (void *)sub_140004380;
            sub_14438f520(v20, local_68, local_138, v19);
            sub_144e46a00(((struct s_1400f5270_32 *)(local_178)), local_68);
            v13 = (struct s_144393070_33 *)sub_1401bae50(v1, ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_188)));
        } else {
            v21 = a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48;
            v22 = (void *)(v21 + 16);
            v23 = *(uint64_u *)(v21 + 24);
            sub_1401b8230(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), ((struct s_1400189b0_35 *)(local_138)));
            v13 = (struct s_144393070_33 *)sub_145079070(((struct s_1401bae50_2 *)(local_188)), a2, ((struct s_1443912b0_2 *)(local_138)), v23, ((uint64_t)(v22)), 0);
        }
        if (v13 == NULL) {
            return 0;
        }
        sub_140092fd0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), local_138);
        a3 = (struct s_1401b71d0_0 *)local_190;
        v14 = (struct s_1401b8900_1 *)sub_1401b8430(a3, *(uint32_u *)local_138);
        if (v14 == NULL) {
            return 0;
        }
        v17 = (struct s_1401b8900_3 *)VCALL(v13, 25)(v13);
        local_1b0 = (uint64_t)v4;
        *(uint8_t *)local_1b8 = v5;
        v18 = ((uint64_t)(sub_1401b84f0(a3, v14, v13, v17, *(uint64_u *)local_1b8, local_1b0)));
        return v18;
    }
    *(uint32_u *)local_188 = 0x275822c4;
    local_98 = 0;
    sub_144df5050(((struct s_1400f5270_32 *)(local_178)), &local_98);
    *(uint8_t *)&local_178[32] = 0;
    *(uint32_u *)&local_188[8] = (uint32_t)sub_144f214d0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), 0);
    *(uint32_u *)&local_188[4] = (uint32_t)sub_144f215a0(((struct s_1400525e0_35 *)(*(uint64_u *)v3)));
    v24 = ((struct s_14019fcc0_40 *)(*(ptr_u *)&g_14ab7ef10));
    *(uint32_u *)local_188 = 0x275822c4;
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v24->f0x232_8) == 0) {
        sub_144391190(((struct s_1400548c0_2 *)(&local_f8)), ((uint64_t)(local_188)), a2->f0x10_64, *(uint64_u *)(a2->f0x0_64 + 560), *(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24));
        v25 = *(uint32_u *)(a2->f0x0_64 + 44);
        sub_140004380();
        v26 = ((struct s_1400525e0_35 *)(*(ptr_u *)v3));
        *(ptr_u *)local_138 = &local_f8;
        *(ptr_u *)&local_128[8] = (void *)sub_140004380;
        *(ptr_u *)&local_138[8] = (void *)sub_1443911b0;
        *(ptr_u *)local_128 = (void *)sub_1403a85f0;
        sub_14438f520(v26, local_78, local_138, v25);
        sub_144e46a00(((struct s_1400f5270_32 *)(local_178)), local_78);
        v27 = (struct s_1401b8360_1 *)sub_1401bae50(v1, ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_188)));
    } else {
        v28 = a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48;
        v29 = (void *)(v28 + 16);
        v30 = *(uint64_u *)(v28 + 24);
        sub_1401b8230(((struct s_1400525e0_35 *)(*(uint64_u *)v3)), ((struct s_1400189b0_35 *)(local_138)));
        v27 = (struct s_1401b8360_1 *)sub_145079070(((struct s_1401bae50_2 *)(local_188)), a2, ((struct s_1443912b0_2 *)(local_138)), v30, ((uint64_t)(v29)), 0);
    }
    if (v27 == NULL) {
        v18 = 0;
    } else {
        v18 = ((uint64_t)(sub_1401b82d0(((struct s_1401b60d0_0 *)(local_190)), v27, v5, v4)));
    }
    return v18;
}

uint64_t sub_144393920(uint32_t a1, void *a2, struct s_144393a30_1 *a3)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;
    bool v9;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    do {
        sub_144393a10(((struct s_140df5050_84 *)(*(uint64_u *)(((char *)(a2)) + v8 + 16))), a3);
        if (v2 == v1) {
            v5 = v1;
            goto continue_b16;
        }
        v5 = v2 + 1;
        for (;;) {
            v9 = (uint32_t)v5 == v1;
            if ((uint32_t)v5 >= v1) {
                if (v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) goto continue_b16;
            v5 = (uint32_t)v5 + 1;
        }
        v5 = v1;
    continue_b16:
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf) * 24 + 16;
        v2 = v5;
    } while (v8 != v7);
    return v5;
}

void sub_144393a10(struct s_144393a10_0 *a1, struct s_144393a30_1 *a2)
{
    if ((a1->f0x320_8 & 4) != 0) {
        sub_144393a30(((struct s_144393a30_0 *)(((char *)((void *)a1)) + 592)), a2, ((struct class_1465e87d0 *)(a1))); return;
    }
    return;
}

void sub_144393a30(struct s_144393a30_0 *a1, struct s_144393a30_1 *a2, struct s_144393a30_2 *a3)
{
    void *v1, *v8, *v9, *v17, *v18, *v24;
    float v2, v3, v6;
    uint128_t v4, v11, v12, v20, v21, v22;
    struct s_144393a30_33 *v5;
    struct s_144393a30_34 *v7, *v16;
    struct s_144393a30_37 *v10;
    uint64_t v13, v14, v15, v25, v26, v27;
    struct s_144393a30_35 *v19;
    uint32_t v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0xc_32 != 1) {
        return;
    }
    if (*(uint64_u *)a1->f0x10_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a2->f0x298_64 + 24);
    v2 = as_f32((uint32_t)sub_14438a5d0(((struct class_146699e40 *)(VCALL(v1, 8)(v1)))));
    if (0.0f > v2) {
        return;
    }
    if ((a1->f0x48_8 & 2) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 6))(a3, 0.0)   != 0) {
        return;
    }
    v3 = v2 + 2.0f;
    v4 = *(uint128_t *)(a1->f0x60_64 + 80);
    v5 = ((struct class_14669ff50 *)(*(ptr_u *)a1->f0x10_64));
    v6 = v3 * v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
        if ((uint8_t)sub_1401b4dc0(a3->f0x1c_32, a3->f0x3f_8) != 0) {
            sub_144df3790(v5);
            v7 = (struct s_144393a30_34 *)v5->f0x8_64;
            v8 = (void *)v7->f0x18_64;
            VCALL(v8, 3)(v8, &local_68);
            v9 = (void *)v7->f0x20_64;
            v10 = (struct s_144393a30_37 *)VCALL(v9, 8)(v9);
            local_88 = local_68;
            sub_144df3830(((struct s_140026890_0 *)(v10->f0x20_64)), &local_78, &local_88);
            v4 = local_78;
        }
        v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v6))) {
            if (a1->f0xc_32 != 0) {
                v13 = 0;
                v14 = 0;
                v15 = 0;
                do {
                    sub_144392450(((void *)(a1->f0x60_64 + v13)), v6);
                    sub_1401b3190(((struct s_1401b3190_0 *)(a1->f0x60_64 + v13)), ((void *)(a1->f0x10_64 + v14)), a2->f0x4_32, ((void *)(a2->f0x8_64)), a3->f0x20_64, 2, ((uint64_t)(a1)));
                    v15 = v15 + 1;
                    v13 = v13 + 96;
                    v14 = v14 + 48;
                } while (v15 < a1->f0xc_32);
            }
            sub_140116330(a3, 1);
        } else {
            sub_1403ca850(a3, 1);
        }
    } else {
        if (0.001f >= as_f32((uint32_t)sub_144eb7db0(a3, 0))) {
            return;
        }
        sub_144df3790(v5);
        v16 = (struct s_144393a30_34 *)v5->f0x8_64;
        v17 = (void *)v16->f0x18_64;
        VCALL(v17, 3)(v17, &local_68);
        v18 = (void *)v16->f0x20_64;
        v19 = (struct s_144393a30_35 *)VCALL(v18, 8)(v18);
        local_88 = local_68;
        sub_144df3830(((struct s_140026890_0 *)(v19->f0x20_64)), &local_78, &local_88);
        v20 = local_78;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > v6)) {
            return;
        }
        v23 = a1->f0xc_32;
        if (v23 != 0) {
            v24 = (void *)a1->f0x10_64;
            v25 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 5);
            v26 = 0;
            do {
                v27 = v26 + 48;
                *(uint32_u *)(*(uint64_u *)(((char *)(v24)) + v26) + 16) = 0;
                v26 = v27;
            } while (v25 != v26);
        }
        a3->f0x1c_32 = 3;
    }
    return;
}

void sub_144393cc0(struct s_144393cc0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v8, *v9, *v10, *v11, *v13;
    uint64_t v2, v5, v7;
    uint32_t v3;
    v256_t v12;

    if (a2 < 2) {
        v1 = ((char *)((void *)a1)) + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 5) + (v2 << 6));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x10_64;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
        v6 = ((char *)(v4)) + 8;
        v7 = 0;
        do {
            v8 = ((char *)(v1)) + v7;
            if (v8 != NULL) {
                *(ptr_u *)v8 = (void *)&g_14655e130;
                v9 = ((char *)(v6)) + v7;
                *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)v9;
                *(ptr_u *)v8 = (void *)&g_1465ec340;
                v10 = ((char *)(v9)) + 8;
                *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                v11 = ((char *)(v9)) + 16;
                v12 = *(v256_u *)v11;
                *(uint64_u *)(((char *)(v9)) + 40) = 0;
                *(v256_u *)(((char *)(v8)) + 24) = v12;
                *(uint64_u *)(((char *)(v9)) + 32) = 0;
                *(uint128_u *)v11 = 0;
                *(uint64_u *)(((char *)(v8)) + 88) = *(uint64_u *)(((char *)(v9)) + 80);
                *(v256_u *)(((char *)(v8)) + 56) = *(v256_u *)(((char *)(v9)) + 48);
            }
            v7 = v7 + 96;
        } while (v5 != v7);
        do {
            VCALL(v4, 1)(v4, 0);
            v4 = ((char *)(v4)) + 96;
            v5 = v5 - 96;
        } while (v5 != 0);
    }
    v13 = (void *)a1->f0x10_64;
    if (((v13 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v13)) == 0) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct class_1465e86b0 *class_1465e86b0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465e86b0_vtbl *)((void *)&g_1465e86b0));
    v1 = (void *)this->f0x60_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 1)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)this->f0x60_64;
    }
    this->f0x54_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 112 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 1;
    this->f0x60_64 = 0;
    this->vt = ((struct class_1465e86b0_vtbl *)((void *)&g_1465e8690));
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void sub_144393e90(struct s_144393e90_0 *a1, uint32_t a2)
{
    uint32_t v1, v20, v24, v28;
    void *v2, *v11, *v15, *v17, *v22, *v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v19, v21, v23, v25, v29;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 144;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 79) {
        v11 = ((char *)((void *)a1)) + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 9);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 9;
    v14 = 0;
    do {
        *(uint64_u *)(((char *)(v11)) + v14) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v11)) + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 144;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 3) + 16;
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v22 = (void *)a1->f0x10_64;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v23 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (v24 >> 7) & v20;
            for (;;) {
                v26 = ((char *)(v22)) + v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v24 & 0x7f;
            *(uint64_u *)(((char *)(v26)) + (v29 << 3) + 16) = *(uint64_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = ((char *)(v15)) + 144;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int32_t sub_144394070(void *a1, struct s_144394070_1 *a2)
{
    uint64_t v1, v3, v4;
    struct s_144394070_32 *v2;
    uint32_t v5, v6, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint8_t v7;
    void *v10, *v13, *v27;
    uint128_t v14;

    v1 = a2->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400056a0_0 *)(*(ptr_u *)a1));
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v8 = v2->f0x0_32;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = (void *)v2->f0x10_64;
            v11 = v8 - 1;
            v12 = v6 & v11;
            for (;;) {
                v13 = ((char *)(v10)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v1) goto continue_14439411f;
                        v18 = v8 << 4;
                        v19 = v17 | (v12 << 4);
                        if (v19 == v18) {
                            return 0;
                        }
                        v20 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                return 0;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v18 != v20);
                        return 0;
                    continue_14439411f:
                        v22 = (v16 - 1) & v16;
                        v16 = v22;
                    } while (v16 != 0);
                }
                v23 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v23 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v24 = v2->f0x4_32;
            if (__builtin_expect(!!(v24 != v8 * 1392 / 100), 1)) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v13)) + v25) = v7;
                v2->f0x4_32 = v2->f0x4_32 + 1;
                v26 = (v12 << 4) | v25;
                v27 = (void *)v2->f0x10_64;
                v28 = v2->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                    *(uint64_u *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v1;
                    return 0;
                }
                v29 = v26;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                        *(uint64_u *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v1;
                        return 0;
                    }
                    v30 = v29 + 1;
                    v29 = v30;
                } while (v28 != v29);
                v29 = v28;
                *(uint64_u *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v1;
                return 0;
            }
            v9 = v24;
        }
        sub_144393e90(v2, v9 << 1);
    }
}

int32_t sub_144394220(struct s_144394220_0 *a1, struct s_144394220_1 *a2)
{
    struct s_144394220_32 *v1;
    struct s_144da64b0_0 *v2;
    uint64_t v3, v5, v6, v12, v13, v17, v19;
    uint32_t v4, v10, v11, v15, v20;
    void *v7, *v14;
    uint8_t v8, v16;
    struct s_144d9e2f0_0 *v9;
    struct s_144394220_35 *v18;
    uint8_t local_9e;
    uint8_t local_9d;
    uint8_t local_9c[12];
    uint8_t local_90[36];
    uint8_t local_68[40];

    v1 = (struct s_144394220_32 *)a1->f0x0_64;
    v2 = (struct s_144da64b0_0 *)a2->f0x0_64;
    sub_144e3b980(((struct s_144e3b980_0 *)(local_68)), v2, a2->f0x18_32, a2->f0x1c_32, a2->f0x20_32, a2->f0x10_64);
    *(ptr_u *)&local_9c[4] = v2;
    v3 = sub_144f4e500(v2);
    v4 = v1->f0xa4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)((void *)v1)) + v6 + 168);
            v8 = a1->f0xa_8;
            local_9d = a1->f0x8_8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, local_68, &local_9d, v8)   != 0) {
                return 0;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v9 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_9c[4]));
    sub_144e3b980(((struct s_144e3b980_0 *)(local_90)), v9, a2->f0x18_32, a2->f0x1c_32, a2->f0x20_32, a2->f0x10_64);
    sub_1452436c0(v9, local_9c);
    if ((uint32_t)sub_144debc60(v9) != 0) {
        v10 = 0;
        for (;;) {
            if ((uint8_t)sub_144391aa0(((struct s_144391aa0_0 *)(a1->f0x10_64)), (uint32_t)v3, v9, v10, *(uint64_u *)&local_90[16]) == 0) goto continue_b11;
            sub_14505b690(((struct class_1465eac40 *)(local_90)), sub_144fe9de0(((struct s_140092db0_0 *)(*(uint64_u *)(*(uint64_u *)a1->f0x10_64 + 664)))));
            v11 = v1->f0xa4_32;
            if (v11 == 0) goto continue_b11;
            v12 = (uint64_t)v11 << 3;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(((char *)((void *)v1)) + v13 + 168);
                if ((uint32_t)v3 != ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 15))(v14)) goto continue_14439437a;
                v15 = *(uint32_u *)local_9c;
                local_9e = 0;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = 0;
                    v17 = 0;
                } else {
                    v18 = (struct s_144394220_35 *)a1->f0x18_64;
                    ((void (*)(FD_ANYARGS))sub_1455cb7f0)(v18->f0x250_32, v18->f0x260_64, *(uint64_u *)local_90, *(uint32_u *)&local_90[32], &local_9e,   &v19);
                    v16 = local_9e;
                    v17 = ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
                }
                VCALL(v14, 2)(v14, local_90, a1->f0x9_8, v17, v16);
                return 0;
            continue_14439437a:
                v13 = v13 + 8;
            } while (v12 != v13);
        continue_b11:
            v9 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_9c[4]));
            v20 = v10 + 1;
            if (v20 < (uint32_t)sub_144debc60(v9)) {
                v10 = v20;
            } else {
                break;
            }
        }
    }
    if (*(uint32_u *)local_9c != 0) {
        return 0;
    }
    sub_144dec2c0(((struct s_141225c80_2 *)(a1->f0x18_64)), ((void *)(*(uint64_u *)local_90)), *(uint32_u *)&local_90[32], *(uint8_t *)(a1->f0x10_64 + 9) ^ 1, 0);
    return 0;
}
