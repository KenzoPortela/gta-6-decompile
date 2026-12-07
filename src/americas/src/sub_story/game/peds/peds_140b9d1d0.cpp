#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14044d8d0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140962f60.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/peds/peds_140b9df50.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/control/control_140bbbca0.h"
#include "americas/src/sub_story/game/script/script_140e12010.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/peds/peds_141089fd0.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/peds/peds_141492a40.h"
#include "americas/src/sub_story/game/peds/peds_1417183b0.h"
#include "americas/src/sub_story/game/peds/peds_141fb7a00.h"
#include "americas/src/sub_story/game/peds/peds_141fd9180.h"
#include "americas/src/sub_story/game/peds/peds_142067e40.h"
#include "americas/src/sub_story/game/peds/peds_1420688e0.h"
#include "americas/src/sub_story/game/peds/peds_14206a5f0.h"
#include "americas/src/sub_story/game/scene/scene_14296bee0.h"
#include "americas/src/sub_story/game/scene/scene_142970050.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/peds/peds_14399a560.h"
#include "americas/src/sub_story/game/peds/peds_14399a570.h"
#include "americas/src/sub_story/game/peds/peds_143c9a9b0.h"
#include "americas/src/sub_story/game/peds/peds_143ccb200.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

void sub_140b9d1d0(struct s_140b9d1d0_0 *a1, uint128_t a2, float a3)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18, v21, v22, v23;
    struct s_140b9d1d0_32 *v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    struct s_144e4e3b0_3 *v16;
    struct s_140b9de90_0 *v17;
    struct s_140b9de90_1 *v19;
    struct s_140b9d1d0_33 *v20;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_140b9d255;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    return;
                }
                v16 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), ((char *)((void *)a1)) + 4);
                if (v16 == NULL) {
                    return;
                }
                v17 = (struct s_140b9de90_0 *)a1->f0x10_64;
                v18 = a1->f0x8_32;
                if (v18 == 0x1ffff) {
                    v19 = NULL;
                } else {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v21 = v18 & 0x1ffff;
                    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                    if ((~v22 & v20->f0x30_32) != 0) {
                        v19 = NULL;
                    } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_140b9de90_1 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                    }
                }
                sub_140b9de90(v17, v19, v16, a2, a3, 1);
                a1->f0x28_32 = 1;
                return;
            continue_140b9d255:
                v23 = (v13 - 1) & v13;
                v13 = v23;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_140b9d340(struct s_140b9d340_0 *a1, uint32_t a2, struct s_140b9d340_2 *a3, uint32_t a4)
{
    bool v1;
    uint8_t v2, v25;
    uint64_t v3, v8, v10, v24;
    struct s_142067e40_0 *v4;
    struct s_140b9d340_32 *v5;
    uint16_t v6, v26;
    struct s_14100fb60_0 *v7, *v9;
    struct s_14296c160_0 *v11;
    struct s_141163fa0_0 *v12;
    struct s_14108a350_0 *v13;
    struct s_1409c75d0_0 *v14;
    struct s_140a87af0_0 *v15;
    struct s_141fb7a00_0 *v16;
    struct s_140e12010_0 *v17;
    struct s_140b9d340_33 *v18;
    struct s_141492a40_0 *v19;
    struct s_140b9d340_34 *v20;
    struct s_140962fb0_0 *v21;
    struct s_140b9d340_35 *v22;
    struct s_1440b9230_0 *v23;
    struct s_140686490_0 *v27;

    v1 = ((uint8_t)a2 & 0x84) == 0;
    if (v1) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_140686420(a1->f0x9c_32);
    }
    if ((uint8_t)sub_142d98ed0(a2) != 0) {
        v3 = ((uint64_t)(sub_144e23bb0(a1->f0x9c_32)));
        if (v3 != 0) {
            sub_142d98ee0(((struct s_140117d30_32 *)(v3)), a2, a3, a4);
        }
    }
    if ((uint8_t)sub_14100f9e0((uint8_t)a2) != 0) {
        v4 = (struct s_142067e40_0 *)sub_144fab120(a1->f0x9c_32);
        if (v4 != NULL) {
            sub_142067e40(v4, (uint16_t)a2, a3);
        }
    }
    if ((uint8_t)sub_140a875b0((uint8_t)a2) != 0) {
        v5 = (struct s_140b9d340_32 *)sub_144f12500(a1->f0x9c_32);
        if (v5 != NULL) {
            sub_1420688e0(((void *)(v5->f0x30_64)), (uint16_t)a2, a3->f0x0_16);
        }
    }
    if ((uint8_t)sub_14100f9e0((uint8_t)a2) != 0) {
        if ((uint16_t)a2 != 128) {
            v6 = a3->f0x0_16;
            if ((uint8_t)sub_14206a5f0(v6) != 0) {
                v7 = (struct s_14100fb60_0 *)sub_144fdf400(a1->f0x9c_32);
                if (v7 != NULL) {
                    v8 = v6;
                    sub_14100fb60(v7, (uint16_t)a2, v8);
                    goto L_b21;
                }
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x2001a, 1, 1, 1, 1, 5);
            }
        }
        v9 = (struct s_14100fb60_0 *)sub_144fdf400(a1->f0x9c_32);
        if (v9 != NULL) {
            v10 = a3->f0x0_16;
            sub_14100fb60(v9, (uint16_t)a2, v10);
        }
    }
L_b21:
    if ((uint8_t)sub_14100f9e0((uint8_t)a2) != 0) {
        v11 = (struct s_14296c160_0 *)sub_1403fe0d0(a1->f0x9c_32);
        if (v11 != NULL) {
            sub_14296c160(v11, (uint16_t)a2, a3->f0x0_16);
        }
    }
    if ((uint8_t)sub_142970210(a2) != 0) {
        v12 = (struct s_141163fa0_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v12 != NULL) {
            sub_141163fa0(v12, (uint16_t)a2, a3);
        }
    }
    if ((uint8_t)sub_14108a340((uint8_t)a2) != 0) {
        v13 = (struct s_14108a350_0 *)sub_144f3aef0(a1->f0x9c_32);
        if (v13 != NULL) {
            sub_14108a350(v13, (uint16_t)a2, a3->f0x0_16);
        }
    }
    if ((uint8_t)sub_1401781c0(a2) != 0) {
        v14 = (struct s_1409c75d0_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v14 != NULL) {
            sub_1409c75d0(v14, (uint16_t)a2, a3->f0x0_16);
        }
    }
    if ((uint8_t)sub_140a875b0((uint8_t)a2) != 0) {
        v15 = (struct s_140a87af0_0 *)sub_144e63d10(a1->f0x9c_32);
        if (v15 != NULL) {
            sub_140a87af0(v15, (uint16_t)a2, a3);
        }
    }
    if ((uint8_t)sub_1401781c0(a2) != 0) {
        v16 = (struct s_141fb7a00_0 *)sub_144e726b0(a1->f0x9c_32);
        if (v16 != NULL) {
            sub_141fb7a00(v16, (uint16_t)a2, a3->f0x8_64, a3->f0x10_32);
        }
    }
    if ((uint8_t)sub_143ccb450(a2) != 0) {
        v17 = (struct s_140e12010_0 *)sub_144e591d0(a1->f0x9c_32);
        if (v17 != NULL) {
            sub_140e12010(v17, (uint16_t)a2, a3->f0x10_32);
        }
    }
    if ((uint8_t)sub_14100f9e0((uint8_t)a2) != 0) {
        v18 = (struct s_140b9d340_33 *)sub_1450f21c0(a1->f0x9c_32);
        if (v18 != NULL) {
            sub_142d76200(v18->f0x8_64, (uint16_t)a2, a3->f0x0_16);
        }
    }
    if ((uint8_t)sub_142d996f0(a2) != 0) {
        v19 = (struct s_141492a40_0 *)sub_144ef6280(a1->f0x9c_32);
        if (v19 != NULL) {
            sub_141492a40(v19, (uint16_t)a2, a3->f0x0_16, a3->f0x10_32);
        }
    }
    if ((uint8_t)sub_142d99700((uint8_t)a2) != 0) {
        v20 = (struct s_140b9d340_34 *)sub_144f3a1d0(a1->f0x9c_32);
        if (v20 != NULL) {
            sub_142d99710(v20->f0x8_64);
        }
    }
    if ((uint8_t)sub_140962f60(a2) != 0) {
        v21 = (struct s_140962fb0_0 *)sub_141169b70(a1->f0x9c_32);
        if (v21 != NULL) {
            sub_140962fb0(v21, (uint16_t)a2, a3->f0x10_32);
        }
    }
    if ((uint8_t)sub_14399a560(a2) != 0) {
        sub_14399a570(a1, (uint16_t)a2, a3->f0x0_16, a3->f0x10_32);
    }
    if ((uint8_t)sub_1401781c0(a2) != 0) {
        sub_14044d8d0(a1->f0x9c_32, (uint16_t)a2);
    }
    if ((uint8_t)sub_143c9a9b0(a2) != 0) {
        v22 = (struct s_140b9d340_35 *)sub_144e23c00(a1->f0x9c_32);
        if (v22 != NULL) {
            sub_1417183b0(v22->f0x48_32, (uint16_t)a2);
        }
    }
    if ((uint8_t)sub_14100f9e0((uint8_t)a2) != 0) {
        v23 = (struct s_1440b9230_0 *)sub_1450da490(a1->f0x9c_32);
        if (v23 != NULL) {
            sub_1440b9230(v23, (uint16_t)a2, a3->f0x0_16);
        }
    }
    if (v1) {
        return;
    }
    v24 = sub_140686420(a1->f0x9c_32);
    v25 = v24;
    if (((uint8_t)a2 & 4) != 0) {
        v26 = a3->f0x0_16;
        v27 = (struct s_140686490_0 *)sub_144f91750(a3->f0x10_32);
        v25 = (uint8_t)v24 | (uint8_t)sub_140686490(v27, v26);
    }
    if (__builtin_expect(!!(v2 != v25), 1)) {
        sub_141fd9180(a1, v25); return;
    }
    return;
}

int8_t sub_140b9d730(struct s_140b9d730_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140b9d730_32 *v1, *v28, *v29, *v30;
    uint32_t v2, v4, v13, v15, v17, v19, v20, v23, v25, v26, v27, v31, v33, v35;
    struct s_140b9d730_33 *v3;
    uint64_t v5, v7, v11, v12, v34;
    struct s_140b9d730_35 *v6;
    struct s_140b9d730_36 *v8;
    uint16_t v9;
    void *v10, *v16, *v21, *v24;
    struct s_140b9d730_37 *v14;
    uint128_t v18, v22;
    struct s_140b9d730_38 *v32;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    a1->f0x208_8 = 0;
    v1 = (struct s_140b9d730_32 *)a1->f0x200_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0 && v1->f0x0_32 != 0 && v1->f0x4_32 != 0) {
                    v5 = sub_1450903f0(*(uint32_u *)(v1->f0x10_64 + 8));
                    if ((uint8_t)v5 != 0) {
                        if (a1->f0x20c_32 == a3) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    a1->f0x20c_32 = 0xffffffff;
    v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    local_2c = 0;
    local_30 = 0;
    v7 = a1->f0x8_64;
    v8 = (struct s_140b9d730_36 *)sub_144f1ba00(v6->f0xc_32, ((void *)(v6->f0x10_64)), (uint16_t)a2);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        sub_140b9dac0(a1);
        return 0;
    }
    v9 = v8->f0x78_16;
    v10 = (void *)(v7 & 0xfffffffffffffff0);
    if ((int32_t)a3 >= 0) {
        if (v9 > a3) {
            v11 = *(uint64_u *)(v8->f0x70_64 + ((uint64_t)a3 << 3));
            if (v11 != 0) {
                v12 = sub_145130f70(a1, 0);
                local_38 = v11;
                goto L_b15;
            }
        }
    }
    if (v9 != 0) {
        sub_140b9dac0(a1);
        return 0;
    }
    v12 = sub_145130f70(a1, 0);
    local_38 = 0;
L_b15:
    sub_140b9da30(&local_2c, &local_30, ((struct s_140b9da30_2 *)(v10)), v12, local_38);
    v13 = local_2c;
    if (v13 != 0) {
        v14 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v15 = v14->f0x20_32;
        if (v15 != 0) {
            v16 = (void *)v14->f0x28_64;
            v17 = v15 - 1;
            v18 = (uint8_t)v13 & 0x7f;
            v19 = v13 >> 7;
            for (;;) {
                v20 = v19 & v17;
                v21 = ((char *)(v16)) + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = ((char *)(v21)) + 16;
                    v25 = (uint16_t)v23;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(((char *)(v24)) + (v26 << 4)) != v13) goto continue_140b9d8be;
                        v27 = (v20 << 4) | v26;
                        if (v27 == -1) goto break_b23;
                        if ((uint8_t)sub_140244f40(((struct s_14010e990_2 *)(((char *)(v16)) + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 20)), 0) != 0) goto break_b23;
                        v28 = (struct s_140b9d730_32 *)a1->f0x200_64;
                        if (__builtin_expect(!!(v28 != NULL), 0)) {
                            sub_140b9dbd0(v28);
                            v29 = (struct s_140b9d730_32 *)a1->f0x200_64;
                        } else {
                            v29 = (struct s_140b9d730_32 *)sub_140b9f2a0();
                            a1->f0x200_64 = (uint64_t)v29;
                            if (v29 == NULL) {
                                a1->f0x208_8 = 1;
                                return 0;
                            }
                        }
                        sub_140b9de20(v29, v10, v13, local_30);
                        v30 = (struct s_140b9d730_32 *)a1->f0x200_64;
                        v31 = v30->f0x8_32;
                        if (v31 == 0x1ffff) goto break_b23;
                        v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                        v33 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)(v31 & 0x1ffff) << 2));
                        if ((~v33 & v32->f0x30_32) != 0) goto break_b23;
                        if ((v33 & 0x7fe0000) != (v31 & 0xfffe0000) || v32->f0x0_64 == 0 || v30->f0x0_32 == 0 || v30->f0x4_32 == 0) goto break_b23;
                        v34 = sub_1450903f0(*(uint32_u *)(v30->f0x10_64 + 8));
                        if ((uint8_t)v34 == 0) goto break_b23;
                        a1->f0x20c_32 = a3;
                        return 1;
                    continue_140b9d8be:
                        v35 = (v25 - 1) & v25;
                        v25 = v35;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
        }
    }
break_b23:
    sub_140b9dac0(a1);
    a1->f0x208_8 = 1;
    return 0;
}

void sub_140b9da30(void *a1, void *a2, struct s_140b9da30_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a5;
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_144e72540(v2) == 0) {
        v3 = 0;
    } else {
        v3 = sub_144eadaa0(((struct s_140833560_38 *)(sub_144fab120(v2))));
    }
    sub_140bbbd00(a1, a2, *(uint32_u *)(a3->f0x20_64 + 92), a3->f0xf8_16, a4, v1, 1, (uint8_t)v3);
    return;
}

void sub_140b9dac0(struct s_140b9dac0_0 *a1)
{
    struct s_140b9dbd0_0 *v1, *v2;
    struct s_140b9dac0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    uint64_t v7, v9, v11;
    bool v12;

    v1 = (struct s_140b9dbd0_0 *)a1->f0x200_64;
    if (v1 != NULL) {
        sub_140b9dbd0(v1);
        v2 = (struct s_140b9dbd0_0 *)a1->f0x200_64;
        if (v2 != NULL) {
            sub_140b9dd30(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee20));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v7 = v3->f0x20_64;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v6 & 0x1ffff;
            v10 = v6 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v7 : v11;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
                sub_140189080(v3, v2);
            }
        }
    }
    a1->f0x200_64 = 0;
    a1->f0x208_8 = 0;
    a1->f0x20c_32 = 0xffffffff;
    return;
}

void sub_140b9dbd0(struct s_140b9dbd0_0 *a1)
{
    sub_140b9dc40(a1, 0.5f);
    sub_140b9dc10(((struct s_1400196d0_0 *)(a1->f0x10_64)));
    a1->f0x8_32 = 0x1ffff;
    a1->f0x0_64 = 0;
    return;
}

void sub_140b9dc10(struct s_1450e0910_0 *a1)
{
    sub_140b9dc30(a1);
    sub_1450e0910(a1); return;
}

void sub_140b9dc30(void *a1)
{
    sub_14020f260(((struct s_1400554e0_0 *)(((char *)(a1)) + 8))); return;
}

void sub_140b9dc40(struct s_140b9dc40_0 *a1, uint128_t a2)
{
    struct s_140b9dcb0_0 *v1;
    uint32_t v2, v5, v6;
    struct s_140b9dcb0_1 *v3;
    struct s_140b9dc40_32 *v4;

    v2 = a1->f0x8_32;
    v1 = (struct s_140b9dcb0_0 *)a1->f0x10_64;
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
            v3 = (struct s_140b9dcb0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    sub_140b9dcb0(v1, v3, a2);
    a1->f0x28_32 = 2;
    return;
}

void sub_140b9dcb0(struct s_140b9dcb0_0 *a1, struct s_140b9dcb0_1 *a2, uint128_t a3)
{
    struct s_140b9dd00_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_140b9dd00_0 *)sub_1409e3b90(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_140b9dd00(v1, ((void *)(a1->f0x50_64)), a3);
        }
    }
    sub_1450e0910(a1); return;
}

void sub_140b9dd00(struct s_140b9dd00_0 *a1, void *a2, uint128_t a3)
{
    if (a2 != NULL && a1->f0x228_64 == (uint64_t)a2) {
        sub_140b9f420(a1, 0, a3, 0, 0, 0);
    }
    return;
}

void sub_140b9dd30(struct s_140b9dd30_0 *a1)
{
    struct class_14633ab50 *v1;
    struct s_140b9dd30_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = (struct class_14633ab50 *)a1->f0x10_64;
    if (v1 == NULL) {
        a1->f0x10_64 = 0;
        sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24))); return;
    }
    ((struct class_14633ab50 *)(v1))->dtor();
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab731d8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    a1->f0x10_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_140b9de20(struct s_140b9de20_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_140b9de20_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a4;
    sub_1408e2260(((void *)(a1->f0x10_64)), ((void *)(&g_146712d08)));
    if ((uint8_t)sub_1441aa4f0(a3) == 0) {
        sub_1441aa580(a1, a3, __noarg, __noarg); return;
    }
    return;
}

void sub_140b9de90(struct s_140b9de90_0 *a1, struct s_140b9de90_1 *a2, struct s_144e4e3b0_3 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint128_t v2;
    struct s_140b9f420_0 *v3;

    v1 = a6;
    v2 = a5;
    sub_1402104d0(a1, a2, ((void *)(&g_146712d08)), 0);
    v3 = (struct s_140b9f420_0 *)sub_1409e3b90(a2->f0x9c_32);
    if (v3 != NULL) {
        sub_140b9df50(v3, ((struct s_14020d810_34 *)(a1->f0x50_64)), a4, 0, 0, 0);
    }
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x50_64)), 0xe71bd32a, a3);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xa27f482b, v2);
    sub_140210930(((struct class_14633aab0 *)(a1->f0x50_64)), 0xc90e14d5, v1); return;
}
