#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e4b120.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/audio/audio_1433a1470.h"
#include "americas/src/sub_story/game/audio/audio_1433a1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b4730.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411a8b30(struct s_1411a8b30_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 60);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 1);
    sub_145003ee0((void *)a1 + 1920, __noarg);
    sub_1411a8c00(a1->f0xeb0_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2); return;
}

void sub_1411a8c00(float a1)
{
    float v1, v2;

    v1 = *(float_u *)&g_149e6ffdc;
    *(uint8_t *)&g_149e6fff0 = (uint8_t)sub_14022a990();
    sub_1411a8c90();
    if ((uint8_t)sub_1450b4730() == 0) {
        return;
    }
    v2 = v1 * a1;
    sub_1411a9050(v2);
    *(uint8_t *)&g_149e6fc40 = 0;
    sub_1411aa610(v2);
    sub_1411ab480();
    sub_1411a9440();
    sub_1411a9c70(); return;
}

void sub_1411a8c90(void)
{
    struct s_1411a8c90_35 *v1;
    struct s_1411a8c90_36 *v2;
    struct s_1411a8c90_37 *v3;
    struct s_1411a8c90_38 *v4;
    struct s_1411a8c90_39 *v5;
    struct s_1411a8c90_40 *v6;
    struct s_1411a8c90_41 *v7;
    uint16_t v8, v10, v13;
    uint64_t v9, v11, v12, v14, v15, v17, v20, v22, v29;
    struct s_1411a8c90_42 *v16;
    struct s_1411a8c90_43 *v18, *v19;
    void *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v30, *v31;
    uint8_t local_20[6];

    if (*(uint8_t *)&g_1487598b8 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_149e6f0d0;
    if (v2 != NULL) {
        v3 = (struct s_1411a8c90_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v2->f0x16_16;
            *(uint32_u *)local_20 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, local_20, 261);
        }
    }
    v4 = *(ptr_u *)&g_149e6f0e0;
    if (v4 != NULL) {
        v5 = (struct s_1411a8c90_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v4->f0x16_16;
            *(uint32_u *)local_20 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v5, local_20, 261);
        }
    }
    v6 = *(ptr_u *)&g_149e6f0a0;
    if (v6 != NULL) {
        v7 = (struct s_1411a8c90_41 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v6->f0x16_16;
            *(uint32_u *)local_20 = v6->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v7, local_20, 261);
            v6 = *(ptr_u *)&g_149e6f0a0;
        }
    }
    v8 = *(uint16_u *)&g_149e6f16c;
    if (v8 != 0) {
        v9 = (uint64_t)v1 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != (uint64_t)v6) {
            *(ptr_u *)v9 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v10 = *(uint16_u *)&g_149e6f166;
    if (v10 != 0) {
        v11 = *(uint64_u *)&g_149e6f0d0;
        v12 = (uint64_t)v1 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    v13 = *(uint16_u *)&g_149e6f168;
    if (v13 != 0) {
        v14 = *(uint64_u *)&g_149e6f0e0;
        v15 = (uint64_t)v1 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    v16 = *(ptr_u *)&g_149e6efd0;
    v17 = v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v16->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149e6efe2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v17 + 72;
    v18 = *(ptr_u *)(v16->f0xc60_64 + ((uint64_t)*(uint8_t *)(v17 + 77) << 3));
    v19 = (struct s_1411a8c90_43 *)v1->f0x10_64;
    if (v19 != v18) {
        if (v18 == NULL || v19 == NULL) {
            v20 = 0x700002f0ff;
        } else {
            v21 = (void *)v19->f0xe8_64;
            if (v21 == NULL) {
                v22 = 4113;
            } else {
                v23 = (void *)v18->f0xe8_64;
                if (v23 == NULL) {
                    v22 = 4113;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v23) {
                    v22 = 4113;
                } else if (v18->f0x108_8 != v19->f0x108_8) {
                    v22 = 4113;
                } else {
                    v22 = 0;
                }
            }
            v24 = (void *)v19->f0xf0_64;
            if (v24 == NULL) {
                v22 = v22 | 0x2022;
            } else {
                v25 = (void *)v18->f0xf0_64;
                if (v25 == NULL) {
                    v22 = v22 | 0x2022;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                    v22 = v22 | 0x2022;
                } else if (v18->f0x109_8 != v19->f0x109_8) {
                    v22 = v22 | 0x2022;
                }
            }
            v26 = (void *)v19->f0xf8_64;
            if (v26 == NULL) {
                v22 = v22 | 0x4044;
            } else {
                v27 = (void *)v18->f0xf8_64;
                if (v27 == NULL) {
                    v22 = v22 | 0x4044;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                    v22 = v22 | 0x4044;
                } else if (v18->f0x10a_8 != v19->f0x10a_8) {
                    v22 = v22 | 0x4044;
                }
            }
            v28 = (void *)v19->f0x100_64;
            if (v28 == NULL) {
                v29 = v22 | 0x8088;
                v20 = v29 | 0x20000;
            } else {
                v30 = (void *)v18->f0x100_64;
                if (v30 == NULL) {
                    v22 = v22 | 0x8088;
                } else if (*(uint64_u *)v28 != *(uint64_u *)v30) {
                    v22 = v22 | 0x8088;
                } else if (v18->f0x10b_8 != v19->f0x10b_8) {
                    v22 = v22 | 0x8088;
                }
                v20 = v22 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v18;
        v1->f0x20_64 = v1->f0x20_64 | v20;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 4096, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        *(uint8_t *)&g_1487598b8 = 1;
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        *(uint8_t *)&g_1487598b8 = 1;
        return;
    }
    v31 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v31 & 0xe000000) != 0x2000000) {
        sub_140037a50(v31, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    *(uint8_t *)&g_1487598b8 = 1;
    return;
}

void sub_1411a9050(float a1)
{
    uint32_t v1, v12, v21, v23, v24;
    uint64_t v2, v3, v7, v8, v10, v11, v13, v26;
    void *v4;
    uint128_t v5, v6, v14, v15, v16, v17, v18, v20, v25;
    float v9;
    struct s_1411a9050_33 *v19;
    uint8_t v22;
    struct s_1411a9050_36 *v27, *v28, *v29;
    uint8_t local_158[208];
    uint8_t local_88[32];
    uint8_t local_48[60];

    v1 = *(uint32_u *)&g_149e6fe20;
    *(v256_u *)&local_158[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[144] = v256(0, 0, 0, 0);
    *(float_u *)&local_158[76] = a1;
    *(uint32_u *)&local_158[92] = v1;
    v2 = sub_1411a9430();
    v3 = (int64_t)*(int32_u *)&g_14a210d14 << 4;
    v4 = (void *)(v2 + v3);
    v5 = *(uint128_t *)(v4 + 3824);
    v6 = *(uint128_t *)(v4 + 3856);
    *(uint32_u *)local_158 = v5;
    *(uint128_u *)&local_158[4] = 0;
    *(uint32_u *)&local_158[20] = (uint32_t)(v5 >> 32);
    *(uint128_u *)&local_158[24] = 0;
    *(uint32_u *)&local_158[40] = (uint32_t)(v5 >> 64);
    *(uint32_u *)&local_158[44] = 0;
    *(uint64_u *)&local_158[48] = v6;
    *(uint32_u *)&local_158[56] = (uint32_t)(v6 >> 64);
    *(uint32_u *)&local_158[60] = 0x3f800000;
    v7 = sub_1411a9430();
    v8 = *(uint64_u *)&g_149e6fe50;
    v9 = 0.5f / *(float_u *)(v7 + v3 + 3824);
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    *(float_u *)&local_158[108] = v9;
    v12 = *(uint32_u *)&g_149e6fc44;
    *(uint32_u *)&local_158[112] = (uint32_t)v11 & 0x7fff;
    v13 = *(uint64_u *)&g_14a94d9f0;
    *(uint32_u *)&local_158[116] = v12;
    v14 = *(uint128_t *)&g_149e6fdd0;
    *(uint64_u *)&local_158[64] = v14;
    *(uint32_u *)&local_158[72] = (uint32_t)(v14 >> 64);
    v15 = *(uint128_t *)&g_149e6fde0;
    *(uint64_u *)&local_158[80] = v15;
    *(uint32_u *)&local_158[88] = (uint32_t)(v15 >> 64);
    v16 = *(uint128_t *)&g_149e6fdf0;
    *(uint64_u *)&local_158[96] = v16;
    *(uint32_u *)&local_158[104] = (uint32_t)(v16 >> 64);
    v17 = *(uint128_t *)&g_149e6fe00;
    *(uint64_u *)&local_158[160] = v17;
    *(uint32_u *)&local_158[168] = (uint32_t)(v17 >> 64);
    v18 = *(uint128_t *)&g_149e6fe10;
    *(uint64_u *)&local_158[176] = v18;
    *(uint32_u *)&local_158[184] = (uint32_t)(v18 >> 64);
    *(uint128_u *)&local_158[120] = v_shuffle64x2(*(uint128_t *)&g_149e6fe30, *(uint128_u *)&g_149e6fe40, 0, 2);
    *(uint64_u *)&local_158[148] = v8;
    v19 = (struct s_1411a9050_33 *)sub_144e3bfa0(v13);
    v20 = *(uint128_t *)&g_149e6fe90;
    v21 = *(uint32_u *)&g_149e6fc88;
    v22 = *(uint8_t *)&g_14abbe2e0;
    v23 = *(uint32_u *)&g_149e6fc38;
    *(uint32_u *)&local_158[136] = v19->f0x6dc_32;
    *(uint64_u *)&local_158[192] = v20;
    *(uint32_u *)&local_158[200] = (uint32_t)(v20 >> 64);
    *(uint32_u *)&local_158[204] = v21;
    *(uint32_u *)&local_158[140] = v23;
    if (v22 != 0) {
        v24 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v24 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        v24 = 0;
    } else {
        v24 = *(uint32_u *)&g_146df5b80;
    }
    *(uint32_u *)&local_158[144] = v24;
    ((void (*)(FD_ANYARGS))sub_140496fc0)(  &v25);
    *(uint32_u *)&local_158[156] = v25;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_149e6f12a - 1) < *(uint16_u *)&g_14a943ab8) {
        v27 = *(ptr_u *)v26;
        v27->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint16_u *)&local_88[4] = 0xffff;
        sub_144dbce00(v27, 0, &g_149e6f118, local_88, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)v26;
    v28->f0x121a4_8 = 1;
    *(uint32_u *)local_88 = 1;
    *(ptr_u *)&local_88[8] = local_158;
    *(uint64_u *)&local_88[16] = 208;
    *(uint32_u *)local_48 = 0;
    *(ptr_u *)&local_48[8] = (void *)&g_149e6f118;
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[32] = 0;
    *(uint128_u *)&local_48[44] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_48[24] = 0xffffffffffffffff;
    sub_1452dd400(v28, local_48, local_88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)((uint32_t)*(uint16_u *)&g_149e6f12a - 1) < *(uint16_u *)&g_14a943ab8) {
        v29 = *(ptr_u *)v26;
        v29->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint16_u *)&local_88[4] = 0xffff;
        sub_144dbce00(v29, 0, &g_149e6f118, local_88, 263);
    }
    return;
}

struct class_1463ddd70 *sub_1411a9430(void)
{
    return *(ptr_u *)&g_148527bc0;
}

uint64_t sub_1411a9440(void)
{
    struct s_1411a9440_35 *v1;
    struct s_1411a9440_36 *v2;
    struct s_1411a9440_37 *v3;
    uint16_t v4, v8, v12, v16, v42, v47;
    uint64_t v5, v9, v13, v17, v19, v22, v24, v31, v43, v44, v48, v49, v51, v54, v56, v63;
    struct s_1411a9440_38 *v6;
    struct s_1411a9440_39 *v7;
    struct s_1411a9440_40 *v10;
    struct s_1411a9440_41 *v11;
    struct s_1411a9440_42 *v14;
    struct s_1411a9440_43 *v15;
    struct s_1411a9440_44 *v18;
    struct s_1411a9440_45 *v20, *v21, *v52, *v53;
    void *v23, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v55, *v57, *v58, *v59, *v60, *v61, *v62,
        *v64, *v65, *v66;
    struct s_1411a9440_46 *v34;
    struct s_1411a9440_47 *v35;
    struct s_1411a9440_48 *v36;
    struct s_1411a9440_49 *v37;
    struct s_1411a9440_50 *v38;
    struct s_1411a9440_51 *v39;
    struct s_1411a9440_52 *v40;
    struct s_1411a9440_53 *v41;
    struct s_1411a9440_55 *v45;
    struct s_1411a9440_56 *v46;
    struct s_1411a9440_58 *v50;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_149e6f0d0;
    if (v2 != NULL) {
        v3 = (struct s_1411a9440_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v2->f0x16_16;
            *(uint32_u *)local_28 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, local_28, 261);
            v2 = *(ptr_u *)&g_149e6f0d0;
        }
    }
    v4 = *(uint16_u *)&g_149e6f166;
    if (v4 != 0) {
        v5 = (uint64_t)v1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != (uint64_t)v2) {
            *(ptr_u *)v5 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v6 = *(ptr_u *)&g_149e6f0e0;
    if (v6 != NULL) {
        v7 = (struct s_1411a9440_39 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v6->f0x16_16;
            *(uint32_u *)local_28 = v6->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v7, local_28, 261);
            v6 = *(ptr_u *)&g_149e6f0e0;
        }
    }
    v8 = *(uint16_u *)&g_149e6f168;
    if (v8 != 0) {
        v9 = (uint64_t)v1 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != (uint64_t)v6) {
            *(ptr_u *)v9 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v10 = *(ptr_u *)&g_149e6f0a0;
    if (v10 != NULL) {
        v11 = (struct s_1411a9440_41 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v10->f0x16_16;
            *(uint32_u *)local_28 = v10->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v11, local_28, 261);
            v10 = *(ptr_u *)&g_149e6f0a0;
        }
    }
    v12 = *(uint16_u *)&g_149e6f16c;
    if (v12 != 0) {
        v13 = (uint64_t)v1 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != (uint64_t)v10) {
            *(ptr_u *)v13 = v10;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v14 = *(ptr_u *)&g_149e6f0c0;
    if (v14 != NULL) {
        v15 = (struct s_1411a9440_43 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v14->f0x16_16;
            *(uint32_u *)local_28 = v14->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v15, local_28, 261);
            v14 = *(ptr_u *)&g_149e6f0c0;
        }
    }
    v16 = *(uint16_u *)&g_149e6f16e;
    if (v16 != 0) {
        v17 = (uint64_t)v1 + ((uint64_t)((uint32_t)v16 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != (uint64_t)v14) {
            *(ptr_u *)v17 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v16 & 3));
        }
    }
    v18 = *(ptr_u *)&g_149e6efd0;
    v19 = v18->f0xc70_64 + (uint64_t)((*(uint32_u *)(v18->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149e6efe2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v19;
    v20 = *(ptr_u *)(v18->f0xc60_64 + ((uint64_t)*(uint8_t *)(v19 + 5) << 3));
    v21 = (struct s_1411a9440_45 *)v1->f0x10_64;
    if (v21 != v20) {
        if (v20 == NULL || v21 == NULL) {
            v22 = 0x700002f0ff;
        } else {
            v23 = (void *)v21->f0xe8_64;
            if (v23 == NULL) {
                v24 = 4113;
            } else {
                v25 = (void *)v20->f0xe8_64;
                if (v25 == NULL) {
                    v24 = 4113;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v24 = 4113;
                } else if (v20->f0x108_8 != v21->f0x108_8) {
                    v24 = 4113;
                } else {
                    v24 = 0;
                }
            }
            v26 = (void *)v21->f0xf0_64;
            if (v26 == NULL) {
                v24 = v24 | 0x2022;
            } else {
                v27 = (void *)v20->f0xf0_64;
                if (v27 == NULL) {
                    v24 = v24 | 0x2022;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                    v24 = v24 | 0x2022;
                } else if (v20->f0x109_8 != v21->f0x109_8) {
                    v24 = v24 | 0x2022;
                }
            }
            v28 = (void *)v21->f0xf8_64;
            if (v28 == NULL) {
                v24 = v24 | 0x4044;
            } else {
                v29 = (void *)v20->f0xf8_64;
                if (v29 == NULL) {
                    v24 = v24 | 0x4044;
                } else if (*(uint64_u *)v28 != *(uint64_u *)v29) {
                    v24 = v24 | 0x4044;
                } else if (v20->f0x10a_8 != v21->f0x10a_8) {
                    v24 = v24 | 0x4044;
                }
            }
            v30 = (void *)v21->f0x100_64;
            if (v30 == NULL) {
                v31 = v24 | 0x8088;
                v22 = v31 | 0x20000;
            } else {
                v32 = (void *)v20->f0x100_64;
                if (v32 == NULL) {
                    v24 = v24 | 0x8088;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                    v24 = v24 | 0x8088;
                } else if (v20->f0x10b_8 != v21->f0x10b_8) {
                    v24 = v24 | 0x8088;
                }
                v22 = v24 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v20;
        v1->f0x20_64 = v1->f0x20_64 | v22;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 1, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v33 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
                sub_140037a50(v33, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v34 = *(ptr_u *)&g_149e6f0a0;
    if (v34 != NULL) {
        v35 = (struct s_1411a9440_47 *)v34->f0x8_64;
        if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v34->f0x16_16;
            *(uint32_u *)local_28 = v34->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v35, local_28, 261);
        }
    }
    v36 = *(ptr_u *)&g_149e6f0d0;
    if (v36 != NULL) {
        v37 = (struct s_1411a9440_49 *)v36->f0x8_64;
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v36->f0x16_16;
            *(uint32_u *)local_28 = v36->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v37, local_28, 261);
        }
    }
    v38 = *(ptr_u *)&g_149e6f0e0;
    if (v38 != NULL) {
        v39 = (struct s_1411a9440_51 *)v38->f0x8_64;
        if ((uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v38->f0x16_16;
            *(uint32_u *)local_28 = v38->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v39, local_28, 261);
        }
    }
    v40 = *(ptr_u *)&g_149e6f0c0;
    if (v40 != NULL) {
        v41 = (struct s_1411a9440_53 *)v40->f0x8_64;
        if ((uint16_t)(v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v40->f0x16_16;
            *(uint32_u *)local_28 = v40->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v41, local_28, 261);
        }
    }
    v42 = *(uint16_u *)&g_149e6f158;
    if (v42 != 0) {
        v43 = (uint32_t)v42 >> 2;
        v44 = (uint64_t)v1 + (v43 << 3) + 0x5540;
        if (*(uint64_u *)v44 != (uint64_t)&g_149e6f118) {
            *(ptr_u *)v44 = (void *)&g_149e6f118;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v42 & 3));
            sub_144da8e20(v1, v42, 0);
            *(uint16_u *)((void *)v1 + (v43 << 1) + 0x70c0) = 0;
        }
    }
    v45 = *(ptr_u *)(*(uint64_u *)&g_149e6f0a8 + 40);
    if (v45 != NULL) {
        v46 = (struct s_1411a9440_56 *)v45->f0x8_64;
        if ((uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v45->f0x16_16;
            *(uint32_u *)local_28 = v45->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v46, local_28, 259);
            v45 = *(ptr_u *)(*(uint64_u *)&g_149e6f0a8 + 40);
        }
    }
    v47 = *(uint16_u *)&g_149e6f170;
    if (v47 != 0) {
        v48 = (uint32_t)v47 >> 2;
        v49 = (uint64_t)v1 + (v48 << 3) + 64;
        if (*(uint64_u *)v49 != (uint64_t)v45) {
            *(ptr_u *)v49 = v45;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
            sub_144d9dcb0(v1, v47, 0);
            *(uint16_u *)((void *)v1 + (v48 << 1) + 0x6200) = 0;
        }
    }
    v50 = *(ptr_u *)&g_149e6efd0;
    v51 = v50->f0xc70_64 + (uint64_t)((*(uint32_u *)(v50->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149e6efe2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v51 + 24;
    v52 = *(ptr_u *)(v50->f0xc60_64 + ((uint64_t)*(uint8_t *)(v51 + 29) << 3));
    v53 = (struct s_1411a9440_45 *)v1->f0x10_64;
    if (v53 != v52) {
        if (v52 == NULL || v53 == NULL) {
            v54 = 0x700002f0ff;
        } else {
            v55 = (void *)v53->f0xe8_64;
            if (v55 == NULL) {
                v56 = 4113;
            } else {
                v57 = (void *)v52->f0xe8_64;
                if (v57 == NULL) {
                    v56 = 4113;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v57) {
                    v56 = 4113;
                } else if (v52->f0x108_8 != v53->f0x108_8) {
                    v56 = 4113;
                } else {
                    v56 = 0;
                }
            }
            v58 = (void *)v53->f0xf0_64;
            if (v58 == NULL) {
                v56 = v56 | 0x2022;
            } else {
                v59 = (void *)v52->f0xf0_64;
                if (v59 == NULL) {
                    v56 = v56 | 0x2022;
                } else if (*(uint64_u *)v58 != *(uint64_u *)v59) {
                    v56 = v56 | 0x2022;
                } else if (v52->f0x109_8 != v53->f0x109_8) {
                    v56 = v56 | 0x2022;
                }
            }
            v60 = (void *)v53->f0xf8_64;
            if (v60 == NULL) {
                v56 = v56 | 0x4044;
            } else {
                v61 = (void *)v52->f0xf8_64;
                if (v61 == NULL) {
                    v56 = v56 | 0x4044;
                } else if (*(uint64_u *)v60 != *(uint64_u *)v61) {
                    v56 = v56 | 0x4044;
                } else if (v52->f0x10a_8 != v53->f0x10a_8) {
                    v56 = v56 | 0x4044;
                }
            }
            v62 = (void *)v53->f0x100_64;
            if (v62 == NULL) {
                v63 = v56 | 0x8088;
                v54 = v63 | 0x20000;
            } else {
                v64 = (void *)v52->f0x100_64;
                if (v64 == NULL) {
                    v56 = v56 | 0x8088;
                } else if (*(uint64_u *)v62 != *(uint64_u *)v64) {
                    v56 = v56 | 0x8088;
                } else if (v52->f0x10b_8 != v53->f0x10b_8) {
                    v56 = v56 | 0x8088;
                }
                v54 = v56 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v52;
        v1->f0x20_64 = v1->f0x20_64 | v54;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 4096, 1, 1);
    v65 = (void *)v1->f0x12198_64;
    if ((*(uint32_u *)v65 & 0xc000000) != 0) {
        return (uint64_t)v65;
    }
    v65 = (void *)sub_144e88f60(v1);
    if ((uint8_t)(uint64_t)v65 == 0) {
        return (uint64_t)v65;
    }
    v66 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
        sub_140037a50(v66, 0, 1);
    }
    return sub_140056cb0(v1, __noarg, __noarg);
}

void sub_1411a9c70(void)
{
    uint16_t v1, v16, v25, v26, v53, v60, v61;
    struct s_1411a9c70_34 *v2;
    struct s_1411a9c70_36 *v3, *v15, *v17, *v21, *v27, *v31, *v46, *v52, *v54, *v58, *v62, *v66;
    uint64_t v4, v5, v6, v9, v10, v18, v19, v20, v28, v30, v32, v35, v37, v44, v47, v55, v56, v57, v63,
        v65, v67, v70, v72, v79, v81;
    uint32_t v7, v11, v12, v13, v23, v49;
    struct s_1411a9c70_37 *v8;
    struct s_1411a9c70_39 *v14, *v24, *v51;
    uint8_t v22;
    struct s_1411a9c70_44 *v29;
    struct s_1411a9c70_46 *v33, *v34, *v68, *v69;
    void *v36, *v38, *v39, *v40, *v41, *v42, *v43, *v45, *v48, *v71, *v73, *v74, *v75, *v76, *v77, *v78,
        *v80, *v82;
    struct s_1411a9c70_49 *v50;
    struct s_1411a9c70_54 *v59;
    struct s_1411a9c70_56 *v64;
    uint8_t local_c8[52];
    uint8_t local_94[76];

    if ((uint8_t)sub_1450b4730() == 0) {
        return;
    }
    if (*(uint32_u *)&g_149e6fdb0 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149e6f108;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != 0) {
        v3 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
        v4 = (uint32_t)v1 >> 2;
        v5 = *(uint64_u *)(*(uint64_u *)&g_149e6f058 + 40);
        v6 = (uint64_t)v3 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v4 << 1) + 0x6200) = 0;
        }
    }
    v7 = *(uint32_u *)&g_149e6fc38;
    v8 = *(ptr_u *)&g_149e6f050;
    v9 = *(uint64_u *)&g_149e6f028;
    *(uint64_u *)&local_94[28] = *(uint64_u *)&g_149e6f048;
    v10 = *(uint64_u *)&g_149e6f030;
    *(ptr_u *)&local_94[60] = v8;
    *(uint64_u *)&local_94[36] = v9;
    v11 = v7 << 1;
    *(uint32_u *)&local_94[16] = v11;
    *(uint64_u *)&local_94[68] = v10;
    if (v11 == 0) {
        return;
    }
    *(ptr_u *)&local_94[44] = v8;
    *(uint64_u *)&local_94[20] = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v7 * 0.015625f));
    v12 = 0;
    v13 = 1;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = (struct s_1411a9c70_39 *)v8->f0x8_64;
        v15 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
        if ((v14->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v14->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b17;
            v15->f0x121a4_8 = 1;
            *(uint32_u *)local_94 = 0xffffffff;
            *(uint16_u *)&local_94[4] = 0xffff;
        } else {
            if ((uint16_t)(v14->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b17;
            *(uint16_u *)&local_94[4] = v8->f0x16_16;
            *(uint32_u *)local_94 = v8->f0x12_32;
            v15->f0x121a4_8 = 1;
        }
        sub_144dbce00(v15, 0, v14, local_94, 259);
    L_b17:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(uint16_u *)&g_149e6f112;
        if (v16 != 0) {
            v17 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
            v18 = (uint32_t)v16 >> 2;
            v19 = *(uint64_u *)(*(uint64_u *)(local_c8 + ((uint64_t)(uint8_t)v12 << 3) + 80) + 40);
            v20 = (uint64_t)v17 + (v18 << 3) + 64;
            if (*(uint64_u *)v20 != v19) {
                *(uint64_u *)v20 = v19;
                v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
                sub_144d9dcb0(v17, v16, 0);
                *(uint16_u *)((void *)v17 + (v18 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
        v22 = (uint8_t)v12 ^ 1;
        v23 = ((uint64_t)v12 & 0xffffffffffffff00) | v22;
        *(uint64_u *)&local_94[52] = v22;
        v8 = *(ptr_u *)(local_c8 + ((uint64_t)v22 << 3) + 112);
        *(uint16_u *)&local_94[12] = v8->f0x16_16;
        *(uint32_u *)&local_94[8] = v8->f0x12_32;
        v24 = (struct s_1411a9c70_39 *)v8->f0x8_64;
        if (v24 != NULL && (uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v21->f0x121a4_8 = 1;
            v25 = *(uint16_u *)&local_94[12];
            *(uint32_u *)local_94 = *(uint32_u *)&local_94[8];
            *(uint16_u *)&local_94[4] = v25;
            sub_144dbce00(v21, 1, v24, local_94, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint16_u *)&g_149e6f110;
        if (v26 != 0) {
            v27 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
            v28 = (uint64_t)v27 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v28 != (uint64_t)v8) {
                *(ptr_u *)v28 = v8;
                v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
            }
        }
        v29 = *(ptr_u *)&g_149e6efd0;
        v30 = *(uint8_t *)&g_149e6efdd;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
        v32 = v29->f0xc70_64 + (uint64_t)((*(uint32_u *)(v29->f0xc68_64 + (v30 << 2)) >> 15) & 0x1ff) * 24;
        v31->f0x12298_64 = v32;
        v33 = *(ptr_u *)(v29->f0xc60_64 + ((uint64_t)*(uint8_t *)(v32 + 5) << 3));
        v34 = (struct s_1411a9c70_46 *)v31->f0x10_64;
        if (v34 != v33) {
            if (v33 == NULL || v34 == NULL) {
                v35 = 0x700002f0ff;
            } else {
                v36 = (void *)v34->f0xe8_64;
                if (v36 == NULL) {
                    v37 = 4113;
                } else {
                    v38 = (void *)v33->f0xe8_64;
                    if (v38 == NULL) {
                        v37 = 4113;
                    } else if (*(uint64_u *)v36 != *(uint64_u *)v38) {
                        v37 = 4113;
                    } else if (v33->f0x108_8 != v34->f0x108_8) {
                        v37 = 4113;
                    } else {
                        v37 = 0;
                    }
                }
                v39 = (void *)v34->f0xf0_64;
                if (v39 == NULL) {
                    v37 = v37 | 0x2022;
                } else {
                    v40 = (void *)v33->f0xf0_64;
                    if (v40 == NULL) {
                        v37 = v37 | 0x2022;
                    } else if (*(uint64_u *)v39 != *(uint64_u *)v40) {
                        v37 = v37 | 0x2022;
                    } else if (v33->f0x109_8 != v34->f0x109_8) {
                        v37 = v37 | 0x2022;
                    }
                }
                v41 = (void *)v34->f0xf8_64;
                if (v41 == NULL) {
                    v37 = v37 | 0x4044;
                } else {
                    v42 = (void *)v33->f0xf8_64;
                    if (v42 == NULL) {
                        v37 = v37 | 0x4044;
                    } else if (*(uint64_u *)v41 != *(uint64_u *)v42) {
                        v37 = v37 | 0x4044;
                    } else if (v33->f0x10a_8 != v34->f0x10a_8) {
                        v37 = v37 | 0x4044;
                    }
                }
                v43 = (void *)v34->f0x100_64;
                if (v43 == NULL) {
                    v44 = v37 | 0x8088;
                    v35 = v44 | 0x20000;
                } else {
                    v45 = (void *)v33->f0x100_64;
                    if (v45 == NULL) {
                        v37 = v37 | 0x8088;
                    } else if (*(uint64_u *)v43 != *(uint64_u *)v45) {
                        v37 = v37 | 0x8088;
                    } else if (v33->f0x10b_8 != v34->f0x10b_8) {
                        v37 = v37 | 0x8088;
                    }
                    v35 = v37 | 0x20000;
                }
            }
            v31->f0x10_64 = (uint64_t)v33;
            v31->f0x20_64 = v31->f0x20_64 | v35;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
        }
        *(uint32_u *)local_94 = v13;
        sub_144e89080(v31, local_94, 1, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
        v47 = *(uint64_u *)&local_94[20];
        v46->f0x121a4_8 = 1;
        sub_140056a20(v46, v47, 1, 1);
        if ((*(uint32_u *)v46->f0x12198_64 & 0xc000000) != 0) goto continue_b66;
        if ((uint8_t)sub_144e88f60(v46) == 0) goto continue_b66;
        v48 = (void *)v46->f0x12198_64;
        while ((*(uint32_u *)v48 & 0xe000000) != 0x2000000) {
            sub_140037a50(v48, 0, 1);
        }
        sub_140056cb0(v46, __noarg, __noarg);
    continue_b66:
        v49 = v13 << 1;
        if (v49 <= *(uint32_u *)&local_94[16]) {
            v12 = v23;
            v13 = v49;
        } else {
            break;
        }
    }
    v50 = *(ptr_u *)&local_94[44];
    if ((uint8_t)v12 == 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = (struct s_1411a9c70_39 *)v8->f0x8_64;
    v52 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
    if ((v51->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v51->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b80;
        v52->f0x121a4_8 = 1;
        *(uint32_u *)local_94 = 0xffffffff;
        *(uint16_u *)&local_94[4] = 0xffff;
    } else {
        if ((uint16_t)(v51->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b80;
        *(uint16_u *)&local_94[4] = v8->f0x16_16;
        *(uint32_u *)local_94 = v8->f0x12_32;
        v52->f0x121a4_8 = 1;
    }
    sub_144dbce00(v52, 0, v51, local_94, 259);
L_b80:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = *(uint16_u *)&g_149e6f112;
    if (v53 != 0) {
        v54 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
        v55 = (uint32_t)v53 >> 2;
        v56 = *(uint64_u *)(*(uint64_u *)(local_c8 + (*(uint64_u *)&local_94[52] << 3) + 80) + 40);
        v57 = (uint64_t)v54 + (v55 << 3) + 64;
        if (*(uint64_u *)v57 != v56) {
            *(uint64_u *)v57 = v56;
            v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)1 << ((uint8_t)v53 & 3));
            sub_144d9dcb0(v54, v53, 0);
            *(uint16_u *)((void *)v54 + (v55 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
    *(uint16_u *)&local_94[12] = v50->f0x16_16;
    *(uint32_u *)&local_94[8] = v50->f0x12_32;
    v59 = (struct s_1411a9c70_54 *)v50->f0x8_64;
    if (v59 != NULL && (uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v58->f0x121a4_8 = 1;
        v60 = *(uint16_u *)&local_94[12];
        *(uint32_u *)local_94 = *(uint32_u *)&local_94[8];
        *(uint16_u *)&local_94[4] = v60;
        sub_144dbce00(v58, 1, v59, local_94, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v61 = *(uint16_u *)&g_149e6f110;
    if (v61 != 0) {
        v62 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
        v63 = (uint64_t)v62 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v63 != (uint64_t)v50) {
            *(ptr_u *)v63 = v50;
            v62->f0x20_64 = v62->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
        }
    }
    v64 = *(ptr_u *)&g_149e6efd0;
    v65 = *(uint8_t *)&g_149e6efdd;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v66 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
    v67 = v64->f0xc70_64 + (uint64_t)((*(uint32_u *)(v64->f0xc68_64 + (v65 << 2)) >> 15) & 0x1ff) * 24;
    v66->f0x12298_64 = v67 + 24;
    v68 = *(ptr_u *)(v64->f0xc60_64 + ((uint64_t)*(uint8_t *)(v67 + 29) << 3));
    v69 = (struct s_1411a9c70_46 *)v66->f0x10_64;
    if (v69 != v68) {
        if (v68 == NULL || v69 == NULL) {
            v70 = 0x700002f0ff;
        } else {
            v71 = (void *)v69->f0xe8_64;
            if (v71 == NULL) {
                v72 = 4113;
            } else {
                v73 = (void *)v68->f0xe8_64;
                if (v73 == NULL) {
                    v72 = 4113;
                } else if (*(uint64_u *)v71 != *(uint64_u *)v73) {
                    v72 = 4113;
                } else if (v68->f0x108_8 != v69->f0x108_8) {
                    v72 = 4113;
                } else {
                    v72 = 0;
                }
            }
            v74 = (void *)v69->f0xf0_64;
            if (v74 == NULL) {
                v72 = v72 | 0x2022;
            } else {
                v75 = (void *)v68->f0xf0_64;
                if (v75 == NULL) {
                    v72 = v72 | 0x2022;
                } else if (*(uint64_u *)v74 != *(uint64_u *)v75) {
                    v72 = v72 | 0x2022;
                } else if (v68->f0x109_8 != v69->f0x109_8) {
                    v72 = v72 | 0x2022;
                }
            }
            v76 = (void *)v69->f0xf8_64;
            if (v76 == NULL) {
                v72 = v72 | 0x4044;
            } else {
                v77 = (void *)v68->f0xf8_64;
                if (v77 == NULL) {
                    v72 = v72 | 0x4044;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v77) {
                    v72 = v72 | 0x4044;
                } else if (v68->f0x10a_8 != v69->f0x10a_8) {
                    v72 = v72 | 0x4044;
                }
            }
            v78 = (void *)v69->f0x100_64;
            if (v78 == NULL) {
                v79 = v72 | 0x8088;
                v70 = v79 | 0x20000;
            } else {
                v80 = (void *)v68->f0x100_64;
                if (v80 == NULL) {
                    v72 = v72 | 0x8088;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v80) {
                    v72 = v72 | 0x8088;
                } else if (v68->f0x10b_8 != v69->f0x10b_8) {
                    v72 = v72 | 0x8088;
                }
                v70 = v72 | 0x20000;
            }
        }
        v66->f0x10_64 = (uint64_t)v68;
        v66->f0x20_64 = v66->f0x20_64 | v70;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v66 = (struct s_1411a9c70_36 *)v2->f0x12a8_64;
    }
    v81 = *(uint64_u *)&local_94[20];
    v66->f0x121a4_8 = 1;
    sub_140056a20(v66, v81, 1, 1);
    if ((*(uint32_u *)v66->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v66) == 0) {
        return;
    }
    v82 = (void *)v66->f0x12198_64;
    while ((*(uint32_u *)v82 & 0xe000000) != 0x2000000) {
        sub_140037a50(v82, 0, 1);
    }
    sub_140056cb0(v66, __noarg, __noarg);
    return;
}

void sub_1411aa610(uint128_t a1)
{
    struct s_1411aa610_33 *v1;
    struct s_1411aa610_35 *v2;
    struct s_1411aa610_36 *v3;
    struct s_1411aa610_37 *v4;
    struct s_1411aa610_38 *v5, *v8, *v11, *v14, *v16, *v20, *v24, *v28, *v32, *v37, *v56, *v59, *v62,
        *v65, *v68, *v70, *v73, *v75, *v79, *v83, *v88, *v94, *v111, *v114, *v119, *v121;
    struct s_1411aa610_40 *v6;
    struct s_1411aa610_41 *v7;
    struct s_1411aa610_43 *v9;
    struct s_1411aa610_44 *v10;
    struct s_1411aa610_46 *v12;
    struct s_1411aa610_47 *v13;
    uint16_t v15, v19, v23, v27, v31, v77, v78, v82, v87, v112, v118;
    uint64_t v17, v18, v21, v22, v25, v26, v29, v30, v33, v34, v36, v38, v41, v43, v50, v80, v81, v84,
        v85, v86, v89, v90, v91, v93, v95, v98, v100, v107, v113, v115, v116, v117, v120;
    struct s_1411aa610_53 *v35;
    struct s_1411aa610_55 *v39, *v40, *v96, *v97;
    void *v42, *v44, *v45, *v46, *v47, *v48, *v49, *v51, *v53, *v99, *v101, *v102, *v103, *v104, *v105,
        *v106, *v108, *v123;
    uint32_t v52;
    struct s_1411aa610_58 *v54;
    struct s_1411aa610_59 *v55;
    struct s_1411aa610_61 *v57;
    struct s_1411aa610_62 *v58;
    struct s_1411aa610_64 *v60;
    struct s_1411aa610_65 *v61;
    struct s_1411aa610_67 *v63;
    struct s_1411aa610_68 *v64;
    struct s_1411aa610_70 *v66;
    struct s_1411aa610_71 *v67;
    struct s_1411aa610_73 *v69;
    struct s_1411aa610_75 *v71;
    struct s_1411aa610_76 *v72;
    struct s_1411aa610_78 *v74;
    struct s_1411aa610_79 *v76;
    struct s_1411aa610_84 *v92;
    struct s_1411aa610_86 *v109;
    struct s_1411aa610_87 *v110;
    struct s_14248ca90_1 *v122;
    uint8_t local_58[14];

    v1 = *(ptr_u *)&g_149e6f0e8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)&g_149e6f010;
    if (v3 != NULL) {
        v4 = (struct s_1411aa610_37 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
            *(uint16_u *)&local_58[4] = v3->f0x16_16;
            *(uint32_u *)local_58 = v3->f0x12_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 1, v4, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)&g_149e6f030;
    if (v6 != NULL) {
        v7 = (struct s_1411aa610_41 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
            *(uint16_u *)&local_58[4] = v6->f0x16_16;
            *(uint32_u *)local_58 = v6->f0x12_32;
            v8->f0x121a4_8 = 1;
            sub_144dbce00(v8, 1, v7, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_149e6f040;
    if (v9 != NULL) {
        v10 = (struct s_1411aa610_44 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v11 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
            *(uint16_u *)&local_58[4] = v9->f0x16_16;
            *(uint32_u *)local_58 = v9->f0x12_32;
            v11->f0x121a4_8 = 1;
            sub_144dbce00(v11, 1, v10, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)&g_149e6f020;
    if (v12 != NULL) {
        v13 = (struct s_1411aa610_47 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
            *(uint16_u *)&local_58[4] = v12->f0x16_16;
            *(uint32_u *)local_58 = v12->f0x12_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 1, v13, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint16_u *)&g_149e6f0f8;
    if (v15 != 0) {
        v16 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v17 = *(uint64_u *)&g_149e6f020;
        v18 = (uint64_t)v16 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_149e6f0f6;
    if (v19 != 0) {
        v20 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v21 = *(uint64_u *)&g_149e6f010;
        v22 = (uint64_t)v20 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint16_u *)&g_149e6f0fe;
    if (v23 != 0) {
        v24 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v25 = *(uint64_u *)&g_149e6f040;
        v26 = (uint64_t)v24 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint16_u *)&g_149e6f0fa;
    if (v27 != 0) {
        v28 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v29 = *(uint64_u *)&g_149e6f030;
        v30 = (uint64_t)v28 + ((uint64_t)((uint32_t)v27 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v27 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint16_u *)&g_149e6f158;
    if (v31 != 0) {
        v32 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v33 = (uint32_t)v31 >> 2;
        v34 = (uint64_t)v32 + (v33 << 3) + 0x5540;
        if (*(uint64_u *)v34 != (uint64_t)&g_149e6f118) {
            *(ptr_u *)v34 = (void *)&g_149e6f118;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v31 & 3));
            sub_144da8e20(v32, v31, 0);
            *(uint16_u *)((void *)v32 + (v33 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)&g_149e6fe58 != 0 || *(uint8_t *)&g_149e6fc43 == 1) {
        v35 = *(ptr_u *)&g_149e6efd0;
        v36 = *(uint8_t *)&g_149e6efde;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v38 = v35->f0xc70_64 + (uint64_t)((*(uint32_u *)(v35->f0xc68_64 + (v36 << 2)) >> 15) & 0x1ff) * 24;
        v37->f0x12298_64 = v38;
        v39 = *(ptr_u *)(v35->f0xc60_64 + ((uint64_t)*(uint8_t *)(v38 + 5) << 3));
        v40 = (struct s_1411aa610_55 *)v37->f0x10_64;
        if (v40 != v39) {
            if (v39 == NULL || v40 == NULL) {
                v41 = 0x700002f0ff;
            } else {
                v42 = (void *)v40->f0xe8_64;
                if (v42 == NULL) {
                    v43 = 4113;
                } else {
                    v44 = (void *)v39->f0xe8_64;
                    if (v44 == NULL) {
                        v43 = 4113;
                    } else if (*(uint64_u *)v42 != *(uint64_u *)v44) {
                        v43 = 4113;
                    } else if (v39->f0x108_8 != v40->f0x108_8) {
                        v43 = 4113;
                    } else {
                        v43 = 0;
                    }
                }
                v45 = (void *)v40->f0xf0_64;
                if (v45 == NULL) {
                    v43 = v43 | 0x2022;
                } else {
                    v46 = (void *)v39->f0xf0_64;
                    if (v46 == NULL) {
                        v43 = v43 | 0x2022;
                    } else if (*(uint64_u *)v45 != *(uint64_u *)v46) {
                        v43 = v43 | 0x2022;
                    } else if (v39->f0x109_8 != v40->f0x109_8) {
                        v43 = v43 | 0x2022;
                    }
                }
                v47 = (void *)v40->f0xf8_64;
                if (v47 == NULL) {
                    v43 = v43 | 0x4044;
                } else {
                    v48 = (void *)v39->f0xf8_64;
                    if (v48 == NULL) {
                        v43 = v43 | 0x4044;
                    } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                        v43 = v43 | 0x4044;
                    } else if (v39->f0x10a_8 != v40->f0x10a_8) {
                        v43 = v43 | 0x4044;
                    }
                }
                v49 = (void *)v40->f0x100_64;
                if (v49 == NULL) {
                    v50 = v43 | 0x8088;
                    v41 = v50 | 0x20000;
                } else {
                    v51 = (void *)v39->f0x100_64;
                    if (v51 == NULL) {
                        v43 = v43 | 0x8088;
                    } else if (*(uint64_u *)v49 != *(uint64_u *)v51) {
                        v43 = v43 | 0x8088;
                    } else if (v39->f0x10b_8 != v40->f0x10b_8) {
                        v43 = v43 | 0x8088;
                    }
                    v41 = v43 | 0x20000;
                }
            }
            v37->f0x10_64 = (uint64_t)v39;
            v37->f0x20_64 = v37->f0x20_64 | v41;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v37 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        }
        v52 = *(uint32_u *)&g_149e6fc38;
        v37->f0x121a4_8 = 1;
        sub_140056a20(v37, v52 >> 10, 1, 1);
        if ((*(uint32_u *)v37->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v37) != 0) {
                v53 = (void *)v37->f0x12198_64;
                while ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v53, 0, 1);
                }
                sub_140056cb0(v37, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(ptr_u *)&g_149e6f010;
        if (v54 != NULL) {
            v55 = (struct s_1411aa610_59 *)v54->f0x8_64;
            if ((uint16_t)(v55->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v56 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
                *(uint16_u *)&local_58[4] = v54->f0x16_16;
                *(uint32_u *)local_58 = v54->f0x12_32;
                v56->f0x121a4_8 = 1;
                sub_144dbce00(v56, 1, v55, local_58, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v57 = *(ptr_u *)&g_149e6f020;
        if (v57 != NULL) {
            v58 = (struct s_1411aa610_62 *)v57->f0x8_64;
            if ((uint16_t)(v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v59 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
                *(uint16_u *)&local_58[4] = v57->f0x16_16;
                *(uint32_u *)local_58 = v57->f0x12_32;
                v59->f0x121a4_8 = 1;
                sub_144dbce00(v59, 1, v58, local_58, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v60 = *(ptr_u *)&g_149e6f030;
        if (v60 != NULL) {
            v61 = (struct s_1411aa610_65 *)v60->f0x8_64;
            if ((uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v62 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
                *(uint16_u *)&local_58[4] = v60->f0x16_16;
                *(uint32_u *)local_58 = v60->f0x12_32;
                v62->f0x121a4_8 = 1;
                sub_144dbce00(v62, 1, v61, local_58, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v63 = *(ptr_u *)&g_149e6f040;
        if (v63 != NULL) {
            v64 = (struct s_1411aa610_68 *)v63->f0x8_64;
            if ((uint16_t)((uint32_t)v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v65 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
                *(uint16_u *)&local_58[4] = v63->f0x16_16;
                *(uint32_u *)local_58 = v63->f0x12_32;
                v65->f0x121a4_8 = 1;
                sub_144dbce00(v65, 1, v64, local_58, 261);
            }
        }
        *(uint8_t *)&g_149e6fc43 = 0;
    }
    sub_1433a1470(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v66 = *(ptr_u *)&g_149e6f040;
    if (v66 != NULL) {
        v67 = (struct s_1411aa610_71 *)v66->f0x8_64;
        if ((uint16_t)(v67->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v68 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
            *(uint16_u *)&local_58[4] = v66->f0x16_16;
            *(uint32_u *)local_58 = v66->f0x12_32;
            v68->f0x121a4_8 = 1;
            sub_144dbce00(v68, 1, v67, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v69 = *(ptr_u *)&g_149e6f068;
    if (v69 != NULL) {
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v70 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
            v70->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v70, 1, v69, local_58, 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v71 = *(ptr_u *)&g_149e6f020;
    if (v71 != NULL) {
        v72 = (struct s_1411aa610_76 *)v71->f0x8_64;
        if ((uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v73 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
            *(uint16_u *)&local_58[4] = v71->f0x16_16;
            *(uint32_u *)local_58 = v71->f0x12_32;
            v73->f0x121a4_8 = 1;
            sub_144dbce00(v73, 1, v72, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = *(ptr_u *)&g_149e6eff0;
    v75 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
    *(uint16_u *)&local_58[12] = v74->f0x16_16;
    *(uint32_u *)&local_58[8] = v74->f0x12_32;
    v76 = (struct s_1411aa610_79 *)v74->f0x8_64;
    if (v76 != NULL && (uint16_t)(v76->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v75->f0x121a4_8 = 1;
        v77 = *(uint16_u *)&local_58[12];
        *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
        *(uint16_u *)&local_58[4] = v77;
        sub_144dbce00(v75, 1, v76, local_58, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = *(uint16_u *)&g_149e6f0f2;
    if (v78 != 0) {
        v79 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v80 = *(uint64_u *)&g_149e6eff0;
        v81 = (uint64_t)v79 + ((uint64_t)((uint32_t)v78 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v81 != v80) {
            *(uint64_u *)v81 = v80;
            v79->f0x20_64 = v79->f0x20_64 | ((uint64_t)16 << ((uint8_t)v78 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v82 = *(uint16_u *)&g_149e6f15c;
    if (v82 != 0) {
        v83 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v84 = v1->f0x28_64;
        v85 = (uint32_t)v82 >> 2;
        v86 = (uint64_t)v83 + (v85 << 3) + 64;
        if (*(uint64_u *)v86 != v84) {
            *(uint64_u *)v86 = v84;
            v83->f0x20_64 = v83->f0x20_64 | ((uint64_t)1 << ((uint8_t)v82 & 3));
            sub_144d9dcb0(v83, v82, 0);
            *(uint16_u *)((void *)v83 + (v85 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(uint16_u *)&g_149e6f164;
    if (v87 != 0) {
        v88 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v89 = (uint32_t)v87 >> 2;
        v90 = *(uint64_u *)(*(uint64_u *)&g_149e6fe60 + 40);
        v91 = (uint64_t)v88 + (v89 << 3) + 64;
        if (*(uint64_u *)v91 != v90) {
            *(uint64_u *)v91 = v90;
            v88->f0x20_64 = v88->f0x20_64 | ((uint64_t)1 << ((uint8_t)v87 & 3));
            sub_144d9dcb0(v88, v87, 0);
            *(uint16_u *)((void *)v88 + (v89 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint32_u *)&g_149e6fdb0 == 0) {
        return;
    }
    v92 = *(ptr_u *)&g_149e6efd0;
    v93 = *(uint8_t *)&g_149e6efd9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v94 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
    v95 = v92->f0xc70_64 + (uint64_t)((*(uint32_u *)(v92->f0xc68_64 + (v93 << 2)) >> 15) & 0x1ff) * 24;
    v94->f0x12298_64 = v95;
    v96 = *(ptr_u *)(v92->f0xc60_64 + ((uint64_t)*(uint8_t *)(v95 + 5) << 3));
    v97 = (struct s_1411aa610_55 *)v94->f0x10_64;
    if (v97 != v96) {
        if (v96 == NULL || v97 == NULL) {
            v98 = 0x700002f0ff;
        } else {
            v99 = (void *)v97->f0xe8_64;
            if (v99 == NULL) {
                v100 = 4113;
            } else {
                v101 = (void *)v96->f0xe8_64;
                if (v101 == NULL) {
                    v100 = 4113;
                } else if (*(uint64_u *)v99 != *(uint64_u *)v101) {
                    v100 = 4113;
                } else if (v96->f0x108_8 != v97->f0x108_8) {
                    v100 = 4113;
                } else {
                    v100 = 0;
                }
            }
            v102 = (void *)v97->f0xf0_64;
            if (v102 == NULL) {
                v100 = v100 | 0x2022;
            } else {
                v103 = (void *)v96->f0xf0_64;
                if (v103 == NULL) {
                    v100 = v100 | 0x2022;
                } else if (*(uint64_u *)v102 != *(uint64_u *)v103) {
                    v100 = v100 | 0x2022;
                } else if (v96->f0x109_8 != v97->f0x109_8) {
                    v100 = v100 | 0x2022;
                }
            }
            v104 = (void *)v97->f0xf8_64;
            if (v104 == NULL) {
                v100 = v100 | 0x4044;
            } else {
                v105 = (void *)v96->f0xf8_64;
                if (v105 == NULL) {
                    v100 = v100 | 0x4044;
                } else if (*(uint64_u *)v104 != *(uint64_u *)v105) {
                    v100 = v100 | 0x4044;
                } else if (v96->f0x10a_8 != v97->f0x10a_8) {
                    v100 = v100 | 0x4044;
                }
            }
            v106 = (void *)v97->f0x100_64;
            if (v106 == NULL) {
                v107 = v100 | 0x8088;
                v98 = v107 | 0x20000;
            } else {
                v108 = (void *)v96->f0x100_64;
                if (v108 == NULL) {
                    v100 = v100 | 0x8088;
                } else if (*(uint64_u *)v106 != *(uint64_u *)v108) {
                    v100 = v100 | 0x8088;
                } else if (v96->f0x10b_8 != v97->f0x10b_8) {
                    v100 = v100 | 0x8088;
                }
                v98 = v100 | 0x20000;
            }
        }
        v94->f0x10_64 = (uint64_t)v96;
        v94->f0x20_64 = v94->f0x20_64 | v98;
    }
    v109 = *(ptr_u *)&g_148fdc520;
    if (v109 == NULL) {
        v110 = *(ptr_u *)&g_149f361d0;
    } else {
        v110 = (struct s_1411aa610_87 *)v109->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v110->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v111 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
            v111->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v111, 0, v110, local_58, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v112 = *(uint16_u *)&g_149e6f160;
    if (v112 != 0) {
        v113 = v110->f0x28_64;
        v114 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v115 = (uint32_t)v112 >> 2;
        v116 = (uint64_t)v114 + (v115 << 3) + 64;
        if (*(uint64_u *)v116 != v113) {
            *(uint64_u *)v116 = v113;
            v114->f0x20_64 = v114->f0x20_64 | ((uint64_t)1 << ((uint8_t)v112 & 3));
            sub_144d9dcb0(v114, v112, 0);
            *(uint16_u *)((void *)v114 + (v115 << 1) + 0x6200) = 0;
        }
    }
    v117 = *(uint32_u *)&g_149e6fc5c;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v118 = *(uint16_u *)&g_149e6f15e;
    if (v118 != 0) {
        v119 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
        v120 = (uint32_t)v118 >> 2;
        sub_144d9dcc0(v119, v118, *(uint64_u *)&g_149e6fdb8, v117 * 152, 152, 0);
        sub_144d9dcb0(v119, v118, 0);
        *(uint16_u *)((void *)v119 + (v120 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v121 = (struct s_1411aa610_38 *)v2->f0x12a8_64;
    v122 = *(ptr_u *)&g_149e6f068;
    v121->f0x121a4_8 = 1;
    sub_14248ca90(v121, v122, 0);
    if ((*(uint32_u *)v121->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v121) == 0) {
        return;
    }
    v123 = (void *)v121->f0x12198_64;
    while ((*(uint32_u *)v123 & 0xe000000) != 0x2000000) {
        sub_140037a50(v123, 0, 1);
    }
    sub_140056cb0(v121, __noarg, __noarg); return;
}

void sub_1411ab480(void)
{
    struct s_1411ab480_33 *v1;
    struct s_1411ab480_35 *v2;
    uint64_t v3, v35, v37, v43, v45, v46, v47, v50, v51, v54, v55, v56, v59, v60, v61, v64, v65, v68,
        v69, v72, v73, v76, v77, v80, v81, v84, v85, v86, v95, v96, v102, v103, v109, v110, v115, v117,
        v120, v122, v129;
    struct s_1411ab480_37 *v4, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v41, *v44, *v49, *v53,
        *v58, *v63, *v67, *v71, *v75, *v79, *v83, *v89, *v92, *v94, *v99, *v101, *v106, *v108, *v113,
        *v116;
    int32_t v5;
    uint32_t v6, v7, v8, v36;
    struct s_1411ab480_38 *v9;
    struct s_1411ab480_39 *v10;
    struct s_1411ab480_41 *v11;
    struct s_1411ab480_42 *v12;
    struct s_1411ab480_44 *v14;
    struct s_1411ab480_45 *v15;
    struct s_1411ab480_47 *v17;
    struct s_1411ab480_48 *v18;
    struct s_1411ab480_50 *v20;
    struct s_1411ab480_51 *v21;
    struct s_1411ab480_53 *v23;
    struct s_1411ab480_54 *v24;
    struct s_1411ab480_56 *v26;
    struct s_1411ab480_57 *v27;
    struct s_1411ab480_59 *v29;
    struct s_1411ab480_60 *v30;
    struct s_1411ab480_62 *v32;
    struct s_1411ab480_63 *v33;
    uint8_t v38;
    struct s_1411ab480_66 *v39;
    struct s_1411ab480_67 *v40;
    uint16_t v42, v48, v52, v57, v62, v66, v70, v74, v78, v82, v93, v100, v107;
    struct s_1411ab480_83 *v87;
    struct s_1411ab480_84 *v88;
    struct s_1411ab480_86 *v90;
    struct s_1411ab480_87 *v91;
    struct s_1411ab480_90 *v97;
    struct s_1411ab480_91 *v98;
    struct s_1411ab480_94 *v104;
    struct s_1411ab480_95 *v105;
    struct s_1411ab480_98 *v111;
    struct s_1411ab480_99 *v112;
    struct s_1411ab480_100 *v114;
    struct s_1411ab480_102 *v118, *v119;
    void *v121, *v123, *v124, *v125, *v126, *v127, *v128, *v130, *v132;
    struct s_14248ca90_1 *v131;
    uint8_t local_760[6];
    uint8_t local_758[6];

    if ((uint8_t)sub_1450b4730() == 0) {
        return;
    }
    if (*(uint32_u *)&g_149e6fdb0 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e6f0e8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)&g_149e6eff8;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = *(ptr_u *)v3;
    v5 = v2->f0x50_32;
    if (v5 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v5) & 0x7ffffff0) != 0) {
        v6 = (uint32_t)sub_144f244b0((uint8_t)v2->f0x54_32, (uint32_t)(v5 + 1) & 0xf);
        v7 = atomic_cas32((uint64_t)&v2->f0x50_32, (uint32_t)v5, v6);
        v8 = v6;
    } else {
        v8 = v5;
    }
    v9 = *(ptr_u *)((void *)v2 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v2->f0x54_32, v8 & 0xf) << 3) + 88);
    if (v9 != NULL) {
        v10 = (struct s_1411ab480_39 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_758[4] = v9->f0x16_16;
            *(uint32_u *)local_758 = v9->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 1, v10, local_758, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_149e6eff0;
    if (v11 != NULL) {
        v12 = (struct s_1411ab480_42 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = *(ptr_u *)v3;
            *(uint16_u *)&local_758[4] = v11->f0x16_16;
            *(uint32_u *)local_758 = v11->f0x12_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 1, v12, local_758, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)&g_149e6f030;
    if (v14 != NULL) {
        v15 = (struct s_1411ab480_45 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v16 = *(ptr_u *)v3;
            *(uint16_u *)&local_758[4] = v14->f0x16_16;
            *(uint32_u *)local_758 = v14->f0x12_32;
            v16->f0x121a4_8 = 1;
            sub_144dbce00(v16, 1, v15, local_758, 260);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_149e6f040;
    if (v17 != NULL) {
        v18 = (struct s_1411ab480_48 *)v17->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v19 = *(ptr_u *)v3;
            *(uint16_u *)&local_758[4] = v17->f0x16_16;
            *(uint32_u *)local_758 = v17->f0x12_32;
            v19->f0x121a4_8 = 1;
            sub_144dbce00(v19, 1, v18, local_758, 260);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&g_149e6f080;
    if (v20 != NULL) {
        v21 = (struct s_1411ab480_51 *)v20->f0x8_64;
        if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v22 = *(ptr_u *)v3;
            *(uint16_u *)&local_758[4] = v20->f0x16_16;
            *(uint32_u *)local_758 = v20->f0x12_32;
            v22->f0x121a4_8 = 1;
            sub_144dbce00(v22, 1, v21, local_758, 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(ptr_u *)&g_149e6f010;
    if (v23 != NULL) {
        v24 = (struct s_1411ab480_54 *)v23->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v25 = *(ptr_u *)v3;
            *(uint16_u *)&local_758[4] = v23->f0x16_16;
            *(uint32_u *)local_758 = v23->f0x12_32;
            v25->f0x121a4_8 = 1;
            sub_144dbce00(v25, 1, v24, local_758, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(ptr_u *)&g_149e6f020;
    if (v26 != NULL) {
        v27 = (struct s_1411ab480_57 *)v26->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v28 = *(ptr_u *)v3;
            *(uint16_u *)&local_758[4] = v26->f0x16_16;
            *(uint32_u *)local_758 = v26->f0x12_32;
            v28->f0x121a4_8 = 1;
            sub_144dbce00(v28, 1, v27, local_758, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)&g_149e6f060;
    if (v29 != NULL) {
        v30 = (struct s_1411ab480_60 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v31 = *(ptr_u *)v3;
            *(uint16_u *)&local_758[4] = v29->f0x16_16;
            *(uint32_u *)local_758 = v29->f0x12_32;
            v31->f0x121a4_8 = 1;
            sub_144dbce00(v31, 1, v30, local_758, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(ptr_u *)&g_149e6f050;
    if (v32 != NULL) {
        v33 = (struct s_1411ab480_63 *)v32->f0x8_64;
        if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v34 = *(ptr_u *)v3;
            *(uint16_u *)&local_758[4] = v32->f0x16_16;
            *(uint32_u *)local_758 = v32->f0x12_32;
            v34->f0x121a4_8 = 1;
            sub_144dbce00(v34, 1, v33, local_758, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v36 = *(uint32_u *)v35;
    if (((uint8_t)v36 & 6) != 0) {
        v37 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v38 = *(uint32_u *)v35;
        } else {
            v38 = v36;
        }
        if ((v38 & 0x20) == 0) {
            v37 = 88;
        } else {
            v37 = 92;
        }
    }
    memcpy(local_758, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v37) * 1840, 1840);
    sub_145004200(local_758);
    v39 = *(ptr_u *)&g_148fdc520;
    if (v39 == NULL) {
        v40 = *(ptr_u *)&g_149f361d0;
    } else {
        v40 = (struct s_1411ab480_67 *)v39->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v41 = *(ptr_u *)v3;
            v41->f0x121a4_8 = 1;
            *(uint32_u *)local_760 = 0xffffffff;
            *(uint16_u *)&local_760[4] = 0xffff;
            sub_144dbce00(v41, 0, v40, local_760, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(uint16_u *)&g_149e6f160;
    if (v42 != 0) {
        v43 = v40->f0x28_64;
        v44 = *(ptr_u *)v3;
        v45 = (uint32_t)v42 >> 2;
        v46 = (uint64_t)v44 + (v45 << 3) + 64;
        if (*(uint64_u *)v46 != v43) {
            *(uint64_u *)v46 = v43;
            v44->f0x20_64 = v44->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v44, v42, 0);
            *(uint16_u *)((void *)v44 + (v45 << 1) + 0x6200) = 0;
        }
    }
    v47 = *(uint64_u *)&g_148759cd0;
    if (v47 == 0) {
        v47 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = *(uint16_u *)&g_149e6f162;
    if (v48 != 0) {
        v49 = *(ptr_u *)v3;
        v50 = (uint32_t)v48 >> 2;
        v51 = (uint64_t)v49 + (v50 << 3) + 64;
        if (*(uint64_u *)v51 != v47) {
            *(uint64_u *)v51 = v47;
            v49->f0x20_64 = v49->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
            sub_144d9dcb0(v49, v48, 0);
            *(uint16_u *)((void *)v49 + (v50 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52 = *(uint16_u *)&g_149e6f0fc;
    if (v52 != 0) {
        v53 = *(ptr_u *)v3;
        v54 = (uint32_t)v52 >> 2;
        v55 = *(uint64_u *)(*(uint64_u *)&g_149e6f028 + 40);
        v56 = (uint64_t)v53 + (v54 << 3) + 64;
        if (*(uint64_u *)v56 != v55) {
            *(uint64_u *)v56 = v55;
            v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)1 << ((uint8_t)v52 & 3));
            sub_144d9dcb0(v53, v52, 0);
            *(uint16_u *)((void *)v53 + (v54 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = *(uint16_u *)&g_149e6f100;
    if (v57 != 0) {
        v58 = *(ptr_u *)v3;
        v59 = (uint32_t)v57 >> 2;
        v60 = *(uint64_u *)(*(uint64_u *)&g_149e6f038 + 40);
        v61 = (uint64_t)v58 + (v59 << 3) + 64;
        if (*(uint64_u *)v61 != v60) {
            *(uint64_u *)v61 = v60;
            v58->f0x20_64 = v58->f0x20_64 | ((uint64_t)1 << ((uint8_t)v57 & 3));
            sub_144d9dcb0(v58, v57, 0);
            *(uint16_u *)((void *)v58 + (v59 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = *(uint16_u *)&g_149e6f0f2;
    if (v62 != 0) {
        v63 = *(ptr_u *)v3;
        v64 = *(uint64_u *)&g_149e6eff0;
        v65 = (uint64_t)v63 + ((uint64_t)((uint32_t)v62 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v65 != v64) {
            *(uint64_u *)v65 = v64;
            v63->f0x20_64 = v63->f0x20_64 | ((uint64_t)16 << ((uint8_t)v62 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v66 = *(uint16_u *)&g_149e6f106;
    if (v66 != 0) {
        v67 = *(ptr_u *)v3;
        v68 = *(uint64_u *)&g_149e6f060;
        v69 = (uint64_t)v67 + ((uint64_t)((uint32_t)v66 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v69 != v68) {
            *(uint64_u *)v69 = v68;
            v67->f0x20_64 = v67->f0x20_64 | ((uint64_t)16 << ((uint8_t)v66 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = *(uint16_u *)&g_149e6f102;
    if (v70 != 0) {
        v71 = *(ptr_u *)v3;
        v72 = *(uint64_u *)&g_149e6f050;
        v73 = (uint64_t)v71 + ((uint64_t)((uint32_t)v70 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v73 != v72) {
            *(uint64_u *)v73 = v72;
            v71->f0x20_64 = v71->f0x20_64 | ((uint64_t)16 << ((uint8_t)v70 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = *(uint16_u *)&g_149e6f0f6;
    if (v74 != 0) {
        v75 = *(ptr_u *)v3;
        v76 = *(uint64_u *)&g_149e6f010;
        v77 = (uint64_t)v75 + ((uint64_t)((uint32_t)v74 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v77 != v76) {
            *(uint64_u *)v77 = v76;
            v75->f0x20_64 = v75->f0x20_64 | ((uint64_t)16 << ((uint8_t)v74 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = *(uint16_u *)&g_149e6f0f8;
    if (v78 != 0) {
        v79 = *(ptr_u *)v3;
        v80 = *(uint64_u *)&g_149e6f020;
        v81 = (uint64_t)v79 + ((uint64_t)((uint32_t)v78 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v81 != v80) {
            *(uint64_u *)v81 = v80;
            v79->f0x20_64 = v79->f0x20_64 | ((uint64_t)16 << ((uint8_t)v78 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v82 = *(uint16_u *)&g_149e6f15c;
    if (v82 != 0) {
        v83 = *(ptr_u *)v3;
        v84 = v1->f0x28_64;
        v85 = (uint32_t)v82 >> 2;
        v86 = (uint64_t)v83 + (v85 << 3) + 64;
        if (*(uint64_u *)v86 != v84) {
            *(uint64_u *)v86 = v84;
            v83->f0x20_64 = v83->f0x20_64 | ((uint64_t)1 << ((uint8_t)v82 & 3));
            sub_144d9dcb0(v83, v82, 0);
            *(uint16_u *)((void *)v83 + (v85 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(ptr_u *)&g_149188b48;
    v88 = (struct s_1411ab480_84 *)v87->f0x8_64;
    if ((uint16_t)(v88->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v89 = *(ptr_u *)v3;
        *(uint16_u *)&local_760[4] = v87->f0x1c_16;
        *(uint32_u *)local_760 = v87->f0x18_32;
        v89->f0x121a4_8 = 1;
        sub_144dbce00(v89, 0, v88, local_760, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v90 = *(ptr_u *)&g_149e6f0b0;
    if (v90 != NULL) {
        v91 = (struct s_1411ab480_87 *)v90->f0x8_64;
        if ((uint16_t)(v91->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v92 = *(ptr_u *)v3;
            *(uint16_u *)&local_760[4] = v90->f0x16_16;
            *(uint32_u *)local_760 = v90->f0x12_32;
            v92->f0x121a4_8 = 1;
            sub_144dbce00(v92, 1, v91, local_760, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v93 = *(uint16_u *)&g_149e6f16a;
    if (v93 != 0) {
        v94 = *(ptr_u *)v3;
        v95 = *(uint64_u *)&g_149e6f0b0;
        v96 = (uint64_t)v94 + ((uint64_t)((uint32_t)v93 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v96 != v95) {
            *(uint64_u *)v96 = v95;
            v94->f0x20_64 = v94->f0x20_64 | ((uint64_t)16 << ((uint8_t)v93 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v97 = *(ptr_u *)&g_149e6f0d0;
    if (v97 != NULL) {
        v98 = (struct s_1411ab480_91 *)v97->f0x8_64;
        if ((uint16_t)(v98->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v99 = *(ptr_u *)v3;
            *(uint16_u *)&local_760[4] = v97->f0x16_16;
            *(uint32_u *)local_760 = v97->f0x12_32;
            v99->f0x121a4_8 = 1;
            sub_144dbce00(v99, 1, v98, local_760, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v100 = *(uint16_u *)&g_149e6f166;
    if (v100 != 0) {
        v101 = *(ptr_u *)v3;
        v102 = *(uint64_u *)&g_149e6f0d0;
        v103 = (uint64_t)v101 + ((uint64_t)((uint32_t)v100 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v103 != v102) {
            *(uint64_u *)v103 = v102;
            v101->f0x20_64 = v101->f0x20_64 | ((uint64_t)16 << ((uint8_t)v100 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v104 = *(ptr_u *)&g_149e6f0e0;
    if (v104 != NULL) {
        v105 = (struct s_1411ab480_95 *)v104->f0x8_64;
        if ((uint16_t)(v105->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v106 = *(ptr_u *)v3;
            *(uint16_u *)&local_760[4] = v104->f0x16_16;
            *(uint32_u *)local_760 = v104->f0x12_32;
            v106->f0x121a4_8 = 1;
            sub_144dbce00(v106, 1, v105, local_760, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v107 = *(uint16_u *)&g_149e6f168;
    if (v107 != 0) {
        v108 = *(ptr_u *)v3;
        v109 = *(uint64_u *)&g_149e6f0e0;
        v110 = (uint64_t)v108 + ((uint64_t)((uint32_t)v107 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v110 != v109) {
            *(uint64_u *)v110 = v109;
            v108->f0x20_64 = v108->f0x20_64 | ((uint64_t)16 << ((uint8_t)v107 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v111 = *(ptr_u *)&g_149188b50;
    v112 = (struct s_1411ab480_99 *)v111->f0x8_64;
    if ((uint16_t)(v112->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v113 = *(ptr_u *)v3;
        *(uint16_u *)&local_760[4] = v111->f0x1c_16;
        *(uint32_u *)local_760 = v111->f0x18_32;
        v113->f0x121a4_8 = 1;
        sub_144dbce00(v113, 0, v112, local_760, 259);
    }
    v114 = *(ptr_u *)&g_149e6efd0;
    v115 = *(uint8_t *)&g_149e6efdb;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v116 = *(ptr_u *)v3;
    v117 = v114->f0xc70_64 + (uint64_t)((*(uint32_u *)(v114->f0xc68_64 + (v115 << 2)) >> 15) & 0x1ff) * 24;
    v116->f0x12298_64 = v117;
    v118 = *(ptr_u *)(v114->f0xc60_64 + ((uint64_t)*(uint8_t *)(v117 + 5) << 3));
    v119 = (struct s_1411ab480_102 *)v116->f0x10_64;
    if (v119 != v118) {
        if (v118 == NULL || v119 == NULL) {
            v120 = 0x700002f0ff;
        } else {
            v121 = (void *)v119->f0xe8_64;
            if (v121 == NULL) {
                v122 = 4113;
            } else {
                v123 = (void *)v118->f0xe8_64;
                if (v123 == NULL) {
                    v122 = 4113;
                } else if (*(uint64_u *)v121 != *(uint64_u *)v123) {
                    v122 = 4113;
                } else if (v118->f0x108_8 != v119->f0x108_8) {
                    v122 = 4113;
                } else {
                    v122 = 0;
                }
            }
            v124 = (void *)v119->f0xf0_64;
            if (v124 == NULL) {
                v122 = v122 | 0x2022;
            } else {
                v125 = (void *)v118->f0xf0_64;
                if (v125 == NULL) {
                    v122 = v122 | 0x2022;
                } else if (*(uint64_u *)v124 != *(uint64_u *)v125) {
                    v122 = v122 | 0x2022;
                } else if (v118->f0x109_8 != v119->f0x109_8) {
                    v122 = v122 | 0x2022;
                }
            }
            v126 = (void *)v119->f0xf8_64;
            if (v126 == NULL) {
                v122 = v122 | 0x4044;
            } else {
                v127 = (void *)v118->f0xf8_64;
                if (v127 == NULL) {
                    v122 = v122 | 0x4044;
                } else if (*(uint64_u *)v126 != *(uint64_u *)v127) {
                    v122 = v122 | 0x4044;
                } else if (v118->f0x10a_8 != v119->f0x10a_8) {
                    v122 = v122 | 0x4044;
                }
            }
            v128 = (void *)v119->f0x100_64;
            if (v128 == NULL) {
                v129 = v122 | 0x8088;
                v120 = v129 | 0x20000;
            } else {
                v130 = (void *)v118->f0x100_64;
                if (v130 == NULL) {
                    v122 = v122 | 0x8088;
                } else if (*(uint64_u *)v128 != *(uint64_u *)v130) {
                    v122 = v122 | 0x8088;
                } else if (v118->f0x10b_8 != v119->f0x10b_8) {
                    v122 = v122 | 0x8088;
                }
                v120 = v122 | 0x20000;
            }
        }
        v116->f0x10_64 = (uint64_t)v118;
        v116->f0x20_64 = v116->f0x20_64 | v120;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v116 = *(ptr_u *)v3;
    }
    v131 = *(ptr_u *)&g_149e6f078;
    v116->f0x121a4_8 = 1;
    sub_14248ca90(v116, v131, 0);
    if ((*(uint32_u *)v116->f0x12198_64 & 0xc000000) != 0) {
        sub_1433a1e80();
        return;
    }
    if ((uint8_t)sub_144e88f60(v116) == 0) {
        sub_1433a1e80();
        return;
    }
    v132 = (void *)v116->f0x12198_64;
    while ((*(uint32_u *)v132 & 0xe000000) != 0x2000000) {
        sub_140037a50(v132, 0, 1);
    }
    sub_140056cb0(v116, __noarg, __noarg);
    sub_1433a1e80();
    return;
}
