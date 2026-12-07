#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa3f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/text/text_1401a7390.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/audio/audio_141155000.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/renderer/renderer_141755d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/stats/stats_141aac780.h"
#include "americas/src/sub_story/game/audio/audio_141b2c4a0.h"
#include "americas/src/sub_story/game/system/system_141fbba70.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142551150.h"
#include "americas/src/sub_story/game/streaming/streaming_142553e40.h"
#include "americas/src/sub_story/game/network/network_1425681f0.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f2a0.h"
#include "americas/src/sub_story/game/script/script_1429e25b0.h"
#include "americas/src/sub_story/game/system/system_1429e26a0.h"
#include "americas/src/sub_story/game/network/network_1429ea6c0.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/streaming/streaming_142b2fdf0.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/scene/scene_142e66370.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/physics/physics_14380d1c0.h"
#include "americas/src/sub_story/game/camera/camera_143884e50.h"
#include "americas/src/sub_story/game/camera/camera_14388d370.h"
#include "americas/src/sub_story/game/system/system_143b16cb0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/scene/scene_143d3b2e0.h"
#include "americas/src/sub_story/game/scene/scene_143d3b2f0.h"
#include "americas/src/sub_story/game/scene/scene_143d3b300.h"
#include "americas/src/sub_story/game/scene/scene_143d3b310.h"
#include "americas/src/sub_story/game/audio/audio_143d45840.h"
#include "americas/src/sub_story/game/peds/peds_143d52610.h"
#include "americas/src/sub_story/game/renderer/renderer_143d54260.h"
#include "americas/src/sub_story/game/camera/camera_1440edf00.h"
#include "americas/src/sub_story/game/text/text_1444eeeb0.h"
#include "americas/src/sub_story/game/camera/camera_144a5f4f0.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"
#include "americas/src/sub_story/game/animation/animation_144a9abb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14506fda0.h"
#include "americas/src/sub_story/game/scene/scene_14506fe30.h"
#include "americas/src/sub_story/game/scene/scene_14506fea0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/streaming/streaming_1457245d0.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe60.h"
#include "americas/src/sub_story/game/renderer/renderer_145aac780.h"

int32_t sub_144aa3f50(struct s_144aa3f60_0 *a1, struct s_1410ff7b0_0 *a2, int32_t a3)
{
    return sub_144aa3f60(a1, a2, (uint32_t)a3);
}

int32_t sub_144aa3f60(struct s_144aa3f60_0 *a1, struct s_1410ff7b0_0 *a2, int32_t a3)
{
    uint32_t v1, v4, v13, v19, v21, v22;
    uint64_t v2, v3, v6, v17;
    struct s_144aa3f60_32 *v5;
    struct s_144aa3f60_39 *v7;
    struct s_144aa3f60_40 *v8;
    int32_t v9, v24, v25, v26;
    struct s_144aa3f60_42 *v10;
    uint16_t v11;
    void *v12, *v23;
    struct s_144aa3f60_43 *v14;
    struct s_144aa3f60_37 *v15;
    struct s_144aa3f60_36 *v16;
    struct s_144aa3f60_34 *v18;
    struct s_144aa3f60_35 *v20;
    uint8_t local_40[16];

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 1)) {
        v1 = 0;
    L_b2:
        return v1;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_40)), 0);
    sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_40)));
    v2 = *(uint64_u *)local_40;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint64_u *)&local_40[8];
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_144aa3f60_32 *)sub_1404dd470(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)(sub_1450e1520(v4)));
    if (v6 == 0) {
        v7 = ((struct s_1400b1780_35 *)(*(ptr_u *)(v5->f0x198_64 + 16)));
        v8 = (struct s_144aa3f60_40 *)sub_140dfa990(v7->f0x60_32, ((void *)(v7->f0x68_64)), ((struct s_1401eb240_34 *)(local_40)));
        if (v8 == NULL) {
            return 0;
        }
        v9 = (uint32_t)sub_140bff3d0(v8);
        v10 = ((struct s_140115030_32 *)(*(ptr_u *)(v8->f0x78_64 + 40)));
        v11 = v10->f0x118_16;
        v12 = (void *)v10->f0x110_64;
        v13 = (uint32_t)sub_140540ca0(v12, v11, v8->f0x54_32);
        if (((v13 < v11) & (v13 != -1)) != 1) {
            return 0;
        }
        v14 = ((struct s_144aa3f60_43 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)v13 << 3))));
        if (v14 == NULL) {
            return 0;
        }
        v15 = (struct s_144aa3f60_37 *)v14->f0x28_64;
        v16 = NULL;
        v17 = 0;
    } else {
        v18 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(sub_140a1bb10(((struct s_1405322e0_0 *)(v6 + 88)), v2, v3, 0))) + 8)));
        if (v18 == NULL) {
            return 0;
        }
        v19 = v18->f0x18_32;
        if (v19 == 0x1ffff) {
            return 0;
        }
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) {
            return 0;
        }
        if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            return 0;
        }
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) {
            return 0;
        }
        v16 = (struct s_144aa3f60_36 *)sub_14523f870(*(uint32_u *)(((char *)(v23)) + v21 * v20->f0x8_32 + 156));
        if (v16 == NULL) {
            return 0;
        }
        v17 = v16->f0x338_32;
        v9 = v16->f0x11a0_32;
        v15 = (struct s_144aa3f60_37 *)sub_1450ab140(v16, 0xffffffff, 0);
        v8 = NULL;
    }
    if (v15 != NULL) {
        v24 = a3 < v9 ? a3 : v9;
        v25 = (uint32_t)sub_140d15860(((struct class_146396d00 *)(((char *)((void *)v5)) + 400)), v15->f0x20_32);
        v26 = v24 >= v25 ? v25 : v24;
        if (v16 != NULL) {
            sub_140dfa360(v16, (uint32_t)v26, (uint32_t)v17);
            return (v17 & 0xffffffffffffff00) | 1;
        }
        v1 = (v17 & 0xffffffffffffff00) | 1;
        if (v8 == NULL) goto L_b2;
        v8->f0x6c_32 = v26;
        goto L_b2;
    }
    return 0;
}

void sub_144aa4180(uint128_t a1)
{
    sub_143109200(a1); return;
}

void sub_144aa4190(struct s_144aa4190_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9;
    struct s_144aa4190_32 *v3;
    uint32_t v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4190_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_141755d40(v3->f0x9c_32)));
            v5 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v6 = (uint64_t)(a2 >> 5) << 2;
            v7 = v4 + v6 + 8;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v5;
            v8 = ((uint64_t)(sub_141155000(v3)));
            if (v8 != 0) {
                v9 = v8 + v6 + 0x3030;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v5;
            }
        }
    }
    return;
}

void sub_144aa4200(struct s_144aa4200_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v11, v15, v17, v22, v24;
    struct s_14166aa10_0 *v3;
    struct s_144aa4200_32 *v4;
    uint32_t v5, v8, v12, v14, v21, v26;
    bool v6;
    struct s_144aa4200_34 *v7;
    uint8_t v9;
    int32_t v10;
    void *v13, *v16, *v20, *v23, *v27;
    struct s_144aa4200_35 *v18, *v19;
    struct s_144aa4200_36 *v25;
    struct s_144aa4200_33 *v28, *v29;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14166aa10_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_40)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa4200_32 *)sub_14166aa10(v3);
    if (((a2 == 0) | (v4 == NULL)) != 0) {
        return;
    }
    if (a3 == 0) {
        v5 = v4->f0x1460_32;
        v6 = v5 == 0;
        if (!v6) {
            v7 = ((struct s_144aa4200_34 *)(*(ptr_u *)(v4->f0x1458_64 + ((uint64_t)(a2 % v5) << 3))));
            if (v7 != NULL) {
                do {
                    if (v7->f0x0_32 == a2) {
                        return;
                    }
                    v7 = (struct s_144aa4200_34 *)v7->f0x8_64;
                } while (v7 != NULL);
                if (v6) goto L_b18;
            }
            v8 = v5;
            v9 = v4->f0x146f_8 == 0;
            goto L_b22;
        }
    L_b18:
        v10 = (uint32_t)sub_1400f6200(10);
        v4->f0x1460_32 = v10;
        v4->f0x1458_64 = sub_144f97130(v10 > -1 ? (uint64_t)(uint32_t)v10 << 3 : 0xffffffffffffffff);
        if (v10 != 0) {
            v11 = 0;
            do {
                *(uint64_u *)(v4->f0x1458_64 + (v11 << 3)) = 0;
                v11 = v11 + 1;
            } while ((uint32_t)v10 != v11);
        }
        v4->f0x146f_8 = 1;
        v8 = v10;
        v9 = 0;
    L_b22:
        v12 = v4->f0x1468_32 + 1;
        v4->f0x1468_32 = v12;
        if (v12 != v8 || v9 != 0) {
            v13 = (void *)v4->f0x1458_64;
        } else {
            v14 = (uint32_t)sub_1400f6200(v8);
            v15 = (uint64_t)v14 << 3;
            v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
            memset(v13, 0, v15);
            v16 = (void *)v4->f0x1458_64;
            if (v8 != 0) {
                v17 = 0;
                do {
                    v18 = ((struct s_144aa4200_35 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                    while (v18 != NULL) {
                        v19 = (struct s_144aa4200_35 *)v18->f0x8_64;
                        v20 = ((char *)(v13)) + ((uint64_t)(v18->f0x0_32 % v14) << 3);
                        v18->f0x8_64 = *(uint64_u *)v20;
                        *(ptr_u *)v20 = v18;
                        v18 = v19;
                    }
                    v17 = v17 + 1;
                } while (v17 != v8);
            }
            v4->f0x1460_32 = v14;
            if (v16 == NULL) {
                v21 = v14;
            } else {
                sub_144d9c130(((uint64_t)(v16)));
                v21 = v4->f0x1460_32;
            }
            v4->f0x1458_64 = (uint64_t)v13;
            v8 = v21;
        }
        v22 = (uint64_t)(a2 % v8) << 3;
        v23 = ((char *)(v13)) + v22;
        v24 = *(uint64_u *)v23;
        v25 = (struct s_144aa4200_36 *)sub_144f97130(16);
        if (v25 != NULL) {
            v25->f0x0_32 = a2;
            v25->f0x4_8 = 0;
            v25->f0x8_64 = v24;
        }
        *(ptr_u *)v23 = v25;
        *(uint8_t *)(*(uint64_u *)(v4->f0x1458_64 + v22) + 4) = 1;
    } else {
        v26 = v4->f0x1460_32;
        if (v26 == 0) {
            return;
        }
        v27 = (void *)(v4->f0x1458_64 + ((uint64_t)(a2 % v26) << 3));
        v28 = ((struct s_144aa4200_33 *)(*(ptr_u *)v27));
        if (v28 == NULL) {
            return;
        }
        if (v28->f0x0_32 != a2) {
            for (;;) {
                v29 = (struct s_144aa4200_33 *)v28->f0x8_64;
                if (v29 == NULL) {
                    return;
                }
                if (v29->f0x0_32 != a2) {
                    v28 = v29;
                } else {
                    break;
                }
            }
            v27 = ((char *)((void *)v28)) + 8;
            v28 = v29;
        }
        *(uint64_u *)v27 = v28->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 16);
        v4->f0x1468_32 = v4->f0x1468_32 - 1;
    }
    return;
}

void sub_144aa4470(struct s_144aa4470_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_141b2c4a0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141b2c4a0_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_141b2c4a0(v3, 10, a2 ^ 1, 0); return;
        }
    }
    return;
}

void sub_144aa44c0(struct s_144aa44c0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_14166aa10_0 *v3;
    struct s_144aa44c0_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14166aa10_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = (struct s_144aa44c0_32 *)sub_14166aa10(v3);
            if (v4 != NULL) {
                v4->f0x1454_8 = (v4->f0x1454_8 & 0xdf) | (a2 << 5);
            }
        }
    }
    return;
}

void sub_144aa4520(void)
{
    sub_143103fb0(); return;
}

void sub_144aa4530(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    if (sub_1415a98f0(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_140a54d90())) + 24);
    sub_143103cd0(a1, a2, v1, a3); return;
}

void sub_144aa4570(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_1417e2f80_0 *v1;

    v1 = (struct s_1417e2f80_0 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1417e2f80(v1, a2, 0, a3); return;
}

void sub_144aa45b0(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint32_u *)(((char *)(sub_140a54d90())) + 24);
    local_38 = v_fmax_x86_32x4(v2, v1);
    local_48 = v_fmin_x86_32x4(v2, v1);
    sub_143103c40(&local_48, &local_38, a3, v3);
    return;
}

void sub_144aa4610(struct s_144aa4610_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144aa4610_32 *v3;
    struct s_144aa4610_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4610_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = (struct s_144aa4610_33 *)sub_145057780(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x1a0_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
            }
        }
    }
    return;
}

void sub_144aa4680(struct s_144aa4680_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa4680_32 *v3;
    struct s_144aa4680_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa4680_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    if (v3 != NULL) {
        v4 = (struct s_144aa4680_33 *)sub_14282f270(v3);
        if (v4 != NULL) {
            sub_142aa4240(((struct class_146377960 *)(v4)), a2);
            if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
                v4->f0x58_8 = v4->f0x58_8 | 4;
            }
        }
    }
    return;
}

void sub_144aa46f0(void *a1, struct s_144aa46f0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    struct s_142553e40_1 *v3;
    struct s_144aa46f0_32 *v4;
    struct s_144aa46f0_33 *v5;
    struct s_142553e40_0 *v6;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142553e40_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_58)));
    if (v3 == NULL) {
        return;
    }
    local_48 = *(uint128_u *)a1;
    v4 = (struct s_144aa46f0_32 *)sub_144a98e00(((struct s_140007b80_0 *)(&local_48)));
    if (v4 != NULL) {
        v5 = (struct s_144aa46f0_33 *)sub_14523f870(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_142553e40_0 *)sub_145050850(v5->f0x754_32, ((void *)(v5->f0x758_64)), 0xf8c4fcf4);
            if (v6 != NULL) {
                sub_142553e40(v6, v3, a3, a4); return;
            }
        }
    }
    return;
}

uint64_t sub_144aa47c0(uint8_t a1, uint64_t a2, uint64_t a3)
{
    struct s_144aa47c0_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v11, v12;
    void *v6, *v8, *v10;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[17];
    uint8_t local_60[24];
    uint8_t local_48[32];

    local_80 = a2;
    sub_14192d3c0(((struct s_14192d3c0_0 *)(local_60)), &local_80, a3);
    if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(local_48))) == 0) {
        sub_144f61e80(&local_84);
        v1 = (struct s_144aa47c0_32 *)sub_144f61f30(local_84);
        local_90 = 0x9a9b4636d190295c;
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0xd190295c;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0x9a9b4636d190295c) {
                if (v7 != 0) {
                    v8 = (void *)(v4 + 16);
                    do {
                        v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                        v6 = (void *)(v4 + (v5 << 4));
                        v7 = *(uint64_u *)v6;
                    } while (v7 != 0 && v7 != 0x9a9b4636d190295c);
                }
            }
            if (v7 != 0) {
                v9 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v9) break;
                    v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_144aa48ac;
                    if (v9 == v2) break;
                    v11 = *(uint64_u *)(((char *)(v10)) + 8);
                    goto L_b18;
                continue_144aa48ac:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = ((uint64_t)(sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x9a9b4636d190295c)));
        if (v11 != 0) {
            sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_78)), &local_90);
            if (*(uint8_t *)&local_78[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 4) + 8) = v11;
            }
        }
    L_b18:
        sub_142b2fdf0(a1, ((struct s_140d95680_0 *)(local_48)), v11);
    }
    v12 = *(uint64_u *)&local_60[16];
    sub_140d95680(((struct s_140d95680_0 *)(local_48)));
    if (*(uint64_u *)local_60 != 0) {
        sub_145171ef0(*(uint32_u *)&local_60[8]);
    }
    return v12;
}

void sub_144aa4950(struct s_144aa4950_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_145aac780_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145aac780_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
    } else {
        v3 = NULL;
    }
    sub_145aac780(v3, 1, a2, 0); return;
}

int32_t sub_144aa4990(struct s_144aa4990_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1457dfe60_1 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1457dfe60_1 *)sub_140d35050(((struct s_1404372d0_0 *)(local_20)));
        if (v3 != NULL) {
            return sub_1424ef550(v3, a2, 1, a3);
        }
    }
    return 0;
}

void sub_144aa49e0(void)
{
    *(uint32_u *)&g_146dc9b90 = 1;
    *(uint64_u *)&g_14a4bc000 = 0;
    return;
}

void sub_144aa4a00(struct s_144aa4a00_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa4a00_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4a00_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_1401a7390(((struct s_140104bc0_38 *)(sub_14515d910(v3->f0x9c_32))), a2); return;
        }
    }
    return;
}

void sub_144aa4a50(struct s_144aa4a50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144aa4a50_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4a50_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_144db7a10(v3->f0x9c_32)));
            if (v4 != 0) {
                sub_143d54260(((struct s_143d54260_0 *)(v4 + 784)), a2); return;
            }
        }
    }
    return;
}

void sub_144aa4ab0(struct s_144aa4ab0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa4ab0_32 *v3;
    struct s_143d45840_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4ab0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = (struct s_143d45840_0 *)sub_144e681d0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143d45840(v4); return;
            }
        }
    }
    return;
}

int8_t sub_144aa4b00(uint32_t a1)
{
    struct s_144aa4b00_32 *v1;

    v1 = (struct s_144aa4b00_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 != NULL) {
        sub_141aac8d0(((struct class_146396d00 *)(((char *)((void *)v1)) + 400)), v1->f0x3cc_32);
    }
    return v1 != NULL;
}

void sub_144aa4b40(void)
{
    sub_142e66680(); return;
}

void sub_144aa4b50(struct s_144aa4b50_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa4b50_32 *v3;
    struct s_140967370_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4b50_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            v4 = (struct s_140967370_0 *)sub_144ec8c40(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_140967b90(v4, 0.0, 0, 0, 1, 0);
                sub_140967b90(v4, 0.0, 2, 0, 1, 0);
                sub_143d3b2e0(v4);
                sub_143d3b2f0(v4);
                sub_143d3b300(v4);
                sub_143d3b310(v4);
                sub_140967370(v4, 0.0f, 0, 0);
                sub_14506fda0(v4, 0.0f, 0, 0);
                sub_14506fe30(v4, 0.0f, 0, 0);
                sub_14506fea0(v4, 0.0f, 0, 1, 0);
            }
        }
    }
    return;
}

void sub_144aa4c50(uint32_t a1)
{
    uint32_t local_14;

    sub_144f61e80(&local_14);
    sub_14294f1e0(a1, local_14); return;
}

void sub_144aa4c80(struct s_144aa4c80_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144aa4c80_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4c80_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = ((uint64_t)(((char *)(sub_144ec8c40(v3->f0x9c_32))) + 16));
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0x80;
        }
    }
    return;
}

void sub_144aa4cc0(uint64_t a1, uint32_t a2)
{
    struct s_144aa4cc0_32 *v1;
    void *v2;
    uint32_t local_4c;
    uint8_t local_48[56];

    if (a1 == 0) {
        return;
    }
    if (a2 != 0) {
        local_4c = 0x3fffff;
        v1 = (struct s_144aa4cc0_32 *)sub_1400bf810(a1, &local_4c, 0);
        if (v1 != NULL) {
            if ((uint8_t)((v1->f0x99_8 & 7) - 5) <= 1) {
                ((struct class_146309e80 *)((struct class_146309e80 *)local_48))->ctor(local_4c, a2);
                v2 = (void *)sub_140a54d90();
                VCALL(v2, 19)(v2, local_48, 0);
            }
        }
    }
    return;
}

void sub_144aa4d30(struct s_144aa4d30_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_14282f270_0 *v3;
    struct s_142daf210_0 *v4;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14282f270_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
        if (v3 != NULL) {
            v4 = (struct s_142daf210_0 *)sub_14282f270(v3);
            if (v4 != NULL) {
                local_28 = *(uint128_t *)a2;
                sub_142daf210(v4, ((uint64_t)(&local_28)), a3);
            }
        }
    }
    return;
}

void sub_144aa4d90(struct s_144aa4d90_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa4d90_32 *v3;
    struct s_144aa4d90_33 *v4;
    struct s_144aa4d90_34 *v5;
    uint16_t v6;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa4d90_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_10)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa4d90_33 *)sub_144fe39f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144aa4d90_34 *)sub_1408a3b20(((struct class_146628a10 *)(v4->f0x78_64)), 477);
        if (v5 != NULL) {
            v6 = v5->f0x320_16;
            if (!((v6 >> 8) & 1)) {
                v5->f0x320_16 = v6 | 0x100;
            }
        }
    }
    return;
}

void sub_144aa4e00(struct s_144aa4e00_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa4e00_32 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4e00_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = (void *)sub_1416934b0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_14380e060(v4, v3); return;
            }
        }
    }
    return;
}

int8_t sub_144aa4e60(struct s_144aa4e60_0 *a1, struct s_144aa4e60_1 *a2)
{
    uint64_t v1, v2;
    struct s_144aa4e60_32 *v3;
    struct s_143b16cb0_0 *v4;
    uint32_t v5, v6;
    uint8_t local_2b0[336];

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x8_32 == 0) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_2b0 = v1;
    *(uint64_u *)&local_2b0[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa4e60_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_2b0)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143b16cb0_0 *)sub_144f39fd0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    *(uint64_u *)local_2b0 = 40;
    *(uint64_u *)&local_2b0[328] = 40;
    if (a2->f0x8_32 != 0) {
        v5 = 0;
        do {
            sub_142551150(local_2b0, *(uint32_u *)(((char *)((void *)a2)) + a2->f0x10_32 * v5 + 40));
            v6 = v5 + 1;
            v5 = v6;
        } while (v5 < a2->f0x8_32);
    }
    sub_143b16cb0(v4, ((struct s_141018570_1 *)(local_2b0)));
    return 1;
}

int8_t sub_144aa4f10(struct s_144aa4f10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa4f10_32 *v3;
    struct s_143b16cb0_0 *v4;
    uint8_t local_2a8[336];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_2a8 = v1;
    *(uint64_u *)&local_2a8[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa4f10_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_2a8)));
        if (v3 != NULL) {
            v4 = (struct s_143b16cb0_0 *)sub_144f39fd0(v3->f0x9c_32);
            if (v4 != NULL) {
                *(uint64_u *)local_2a8 = 40;
                *(uint64_u *)&local_2a8[328] = 40;
                sub_142551150(local_2a8, a2);
                sub_143b16cb0(v4, ((struct s_141018570_1 *)(local_2a8)));
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_144aa4f90(struct s_144aa4f90_0 *a1, struct s_1410ff7b0_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144aa4f90_32 *v4;
    struct s_14114a4c0_0 *v5;
    uint8_t local_50[16];
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = *(uint32_u *)&g_14ab3cd80;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return v3;
    }
    v4 = (struct s_144aa4f90_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_50)));
    if (v4 == NULL) {
        return v3;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_50)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_50)));
    }
    v5 = (struct s_14114a4c0_0 *)sub_1404dd470(v4->f0x9c_32);
    if (v5 != NULL) {
        local_38 = *(uint128_u *)local_50;
        sub_14114a4c0(v5, &local_3c, ((struct s_1401eb240_34 *)(&local_38)), 1, a3);
        v3 = local_3c;
    }
    return v3;
}

void sub_144aa5040(uint32_t a1)
{
    uint32_t local_14;

    sub_144f61e80(&local_14);
    sub_14294f2a0(a1, local_14); return;
}

void sub_144aa5070(uint32_t a1)
{
    struct s_1431045f0_0 *v1;

    v1 = (struct s_1431045f0_0 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1431045f0(v1); return;
}

void sub_144aa5090(struct s_144aa5090_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa5090_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa5090_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL && v3->f0xfa_8 <= 6) {
            sub_143d52610(((struct class_1462e6510 *)(v3)), *(uint32_u *)(g_1466cea70 + ((int64_t)a2 << 2))); return;
        }
    }
    return;
}

__regs_t sub_144aa50f0(struct s_144aa50f0_0 *a1)
{
    uint128_t xmm0;
    struct s_144ef3fe0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_10[16];

    v1 = (struct s_144ef3fe0_0 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_144ef3fe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_140d35050)(local_10,   &xmm0);
        if (v1 != NULL) {
            v3 = sub_141fbba70(v1, 2);
            return __tailcall(sub_1429e25b0((uint32_t)v3));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_144aa5140(struct s_144aa5140_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144ef3fe0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ef3fe0_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = sub_141fbba70(v3, 2);
            sub_1429e28e0((uint32_t)v4); return;
        }
    }
    return;
}

int8_t sub_144aa5190(uint32_t a1)
{
    return sub_1457245d0(a1);
}

void sub_144aa51a0(uint32_t a1)
{
    sub_1424ef5c0(a1, 0); return;
}

void sub_144aa51b0(uint64_t a1)
{
    struct s_144aa51b0_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_4;

    if (a1 != 0) {
        local_4 = 0x3fffff;
        v1 = (struct s_144aa51b0_32 *)sub_1400bf810(a1, &local_4, 0);
        if (v1 != NULL) {
            if ((uint8_t)((v1->f0x99_8 & 7) - 5) <= 1) {
                v2 = (void *)sub_140a54d90();
                v3 = local_4 & 0x3fffff;
                VCALL(v2, 21)(v2, 29, v3 != 0x3fffff ? v3 : 0xffffffff, 0, 1);
            }
        }
    }
    return;
}

void sub_144aa5220(struct s_144aa5220_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa5220_32 *v3;
    uint32_t v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa5220_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_144fe33d0(v4) != 0) {
                sub_143884e50(v4); return;
            }
        }
    }
    return;
}

void sub_144aa5270(uint32_t a1)
{
    sub_142e0f7e0(a1); return;
}

void sub_144aa5280(struct s_144aa5280_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa5280_32 *v3;
    struct s_144aa5280_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa5280_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
    if (v3 != NULL) {
        if ((uint8_t)(v3->f0xfa_8 - 5) <= 1) {
            sub_14388d370(v3->f0x9c_32);
            v4 = (struct s_144aa5280_33 *)sub_144e4f2e0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x121_8 = v4->f0x121_8 & 0xfb;
            }
        }
    }
    return;
}

void sub_144aa52f0(struct s_144aa52f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa52f0_32 *v3;
    struct s_144aa52f0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa52f0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)(v3->f0xfa_8 - 5) <= 1) {
        if ((uint8_t)sub_1401913f0(((struct class_1463e5de0 *)(v3->f0x20_64))) != 0) {
            sub_14388d370(v3->f0x9c_32);
            v4 = (struct s_144aa52f0_33 *)sub_144e4f2e0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x121_8 = v4->f0x121_8 & 0xfb;
            }
        }
    }
    return;
}

void sub_144aa5360(struct s_144aa5360_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa5360_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa5360_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_143d1e200(((struct s_140300240_0 *)(sub_144e68150(v3->f0x9c_32))), a2, 0); return;
        }
    }
    return;
}

void sub_144aa53b0(uint32_t a1)
{
    sub_142e665b0(a1); return;
}

void sub_144aa53c0(struct s_144aa53c0_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_144aa53c0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa53c0_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_28)));
        if ((!(a2 >= 0.0f) | (v3 == NULL)) == 0) {
            sub_144a5f4f0(v3->f0x9c_32, 0); return;
        }
    }
    return;
}

void sub_144aa5430(uint32_t a1)
{
    struct s_144aa5430_32 *v1;

    v1 = ((struct s_144aa5430_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    sub_1440edf00(((struct s_140613120_0 *)(*(uint64_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 4200))), a1); return;
}

void sub_144aa5470(uint32_t a1, uint8_t a2)
{
    struct s_144aa5470_32 *v1;
    struct s_144aa5470_33 *v2;
    struct s_144aa5470_34 *v3;
    struct s_144aa5470_35 *v4;

    v1 = (struct s_144aa5470_32 *)sub_140081790(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144aa5470_33 *)v1->f0x28_64;
    if (v2 == NULL || v2->f0x118_16 == 0) {
        return;
    }
    v3 = ((struct s_144aa5470_34 *)(*(ptr_u *)v2->f0x110_64));
    if (v3 != NULL) {
        v4 = (struct s_144aa5470_35 *)v3->f0x30_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xe58db361)   != 0) {
                sub_1425681f0(v4->f0x20_32, a2); return;
            }
        }
    }
    return;
}

void sub_144aa54e0(struct s_144aa54e0_0 *a1)
{
    struct s_142ec9a60_0 *v1;
    uint8_t local_c[4];

    if (a1 != NULL) {
        v1 = (struct s_142ec9a60_0 *)sub_1404dd470(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_142ec9a60(v1, 0xe4df46d5) != 0) {
                sub_142ed7180(v1, local_c, 0x26a8a803, 0xe4df46d5);
            }
        }
    }
    return;
}

int32_t sub_144aa5530(struct s_144aa3f60_0 *a1, struct s_1410ff7b0_0 *a2)
{
    return sub_144aa3f60(a1, a2, 0x61a8);
}
