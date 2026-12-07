#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87a40.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/stats/stats_1418aebd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425e5a50(void)
{
    struct s_144faf600_0 *v1;

    v1 = *(ptr_u *)&g_147658338;
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_147658338 = 0;
    }
    return;
}

void sub_1425e5a80(uint64_t a1, struct s_1425e5a80_1 *a2)
{
    void *v1;
    struct s_1425e5a80_34 *v2;
    struct s_1425e5a80_37 *v3;
    struct s_1425e5a80_35 *v4, *v8, *v11, *v15, *v24;
    struct s_1454793f0_0 *v5;
    uint8_t v6, v16, v26, v27;
    uint16_t v7, v10, v17, v18, v30, v36;
    uint64_t v9, v12, v13, v14, v19, v20, v21, v22, v28, v29, v31, v32, v34, v35;
    struct s_1425e5a80_45 *v23;
    struct s_1425e5a80_47 *v25;
    uint32_t v33;
    uint8_t local_88[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    *(uint64_u *)local_88 = a1;
    sub_1452b8c20(v2->f0x12a8_64, a1 != 0, local_88, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_1425e5a80_37 *)a2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
        *(uint16_u *)&local_88[4] = a2->f0x1c_16;
        *(uint32_u *)local_88 = a2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, local_88, 259);
    }
    v5 = *(ptr_u *)&g_147658328;
    v6 = *(uint8_t *)&g_1468b91aa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v5, v2->f0x12a8_64, v6, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_147658332;
    if (v7 != 0) {
        v8 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
        v9 = (uint32_t)v7 >> 2;
        sub_144da8e20(v8, v7, sub_144e3d460(v8, v7, local_88, 96));
        *(uint16_u *)((void *)v8 + (v9 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_147658330;
    if (v10 != 0) {
        v11 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
        v12 = (uint32_t)v10 >> 2;
        v13 = *(uint64_u *)(a2->f0x8_64 + 40);
        v14 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v11, v10, 0);
            *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
    v16 = *(uint8_t *)&g_14a9583d8;
    if (v15->f0x1236c_8 != v16) {
        v15->f0x1236c_8 = v16;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ec_8 != v16) << 19) | (v15->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
    }
    v17 = *(uint16_u *)&g_149dd6f40;
    if (v15->f0x1236e_16 != v17) {
        v15->f0x1236e_16 = v17;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ee_16 != v17) << 20) | (v15->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
    }
    v18 = *(uint16_u *)&g_149c3d7e8;
    if (v15->f0x12378_16 != v18) {
        v15->f0x12378_16 = v18;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
    }
    v19 = *(uint64_u *)&g_149dd6f38;
    if (v15->f0x12320_64 != v19) {
        v15->f0x12320_64 = v19;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x80;
    }
    if (v15->f0x1237d_8 != 17) {
        v15->f0x1237d_8 = 17;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123fd_8 != 17) << 18) | (v15->f0x12520_64 & 0xfffffffffffbffff);
    }
    v20 = v15->f0x12190_32;
    v21 = v20 << 2;
    *(uint32_u *)(g_149ab3b80 + v21) = 1;
    *(uint32_u *)(g_149ab3be0 + v21) = 3;
    v15->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v20 << 3)) = sub_14517a290(v15, 3, 24, g_149ab3bb0 + v21);
    v22 = ((uint64_t)v15->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v23 = *(ptr_u *)v22;
    v23->f0x0_64 = 0x3f800000bf800000;
    v23->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v23 + 16) = 0;
    *(uint64_u *)((void *)v23 + 24) = 0xbf800000bf800000;
    v23->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v22 = (void *)v23 + 72;
    *(uint64_u *)((void *)v23 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v23 + 48) = 0xbf8000003f800000;
    v23->f0x38_64 = 0xffffffff00000000;
    v23->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v15);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
    v25 = (struct s_1425e5a80_47 *)v24->f0x12748_64;
    if (v25 != NULL) {
        v26 = v25->f0xa_8;
        if ((v26 & 0xf) != 0) {
            if (__builtin_expect(!!((v26 & 1) != 0), 0)) {
                v27 = v24->f0x12750_8;
                if (v24->f0x1236c_8 != v27) {
                    v24->f0x1236c_8 = v27;
                    v28 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123ec_8 == v27), 0)) {
                        v29 = v28 & 0xfffffffffff7ffff;
                    } else {
                        v29 = v28 | 0x80000;
                    }
                    v24->f0x12520_64 = v29;
                }
            }
            if (__builtin_expect(!!((v26 & 2) != 0), 0)) {
                v30 = v24->f0x12752_16;
                if (__builtin_expect(!!(v24->f0x1236e_16 != v30), 1)) {
                    v24->f0x1236e_16 = v30;
                    v31 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123ee_16 == v30), 0)) {
                        v32 = v31 & 0xffffffffffefffff;
                    } else {
                        v32 = v31 | 0x100000;
                    }
                    v24->f0x12520_64 = v32;
                }
            }
            if (__builtin_expect(!!((v26 & 8) != 0), 0)) {
                v33 = v24->f0x12758_32;
                if (v24->f0x12368_32 != v33) {
                    v24->f0x12368_32 = v33;
                    v34 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123e8_32 == v33), 0)) {
                        v35 = v34 & 0xfffffffffdffffff;
                    } else {
                        v35 = v34 | 0x2000000;
                    }
                    v24->f0x12520_64 = v35;
                }
            }
            if ((v26 & 4) != 0) {
                v36 = v24->f0x12754_16;
                if (v24->f0x12378_16 != v36) {
                    v24->f0x12378_16 = v36;
                    v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v24->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = (struct s_1425e5a80_35 *)v2->f0x12a8_64;
    }
    if (v24->f0x1237c_8 == 1) {
        v24->f0x1237c_8 = 0;
    }
    return;
}

void sub_1425e6080(void)
{
    sub_1425e5a80(*(uint64_u *)(*(uint64_u *)&g_14ab6cc68 + 296), *(uint64_u *)&g_149188c58); return;
}

void sub_1425e60a0(void)
{
    sub_1425e5a80(*(uint64_u *)&g_149188c58, *(uint64_u *)(*(uint64_u *)&g_14ab6cc68 + 296)); return;
}

void sub_1425e60c0(void)
{
    struct s_1425e60c0_33 *v1;
    struct s_1425e60c0_37 *v2;
    struct s_1425e60c0_38 *v3;
    struct s_1425e60c0_39 *v4, *v5, *v8;
    uint64_t v6;
    struct s_1425e60c0_42 *v7;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_48[60];

    v1 = (struct s_1425e60c0_33 *)sub_14031a7f0(0);
    local_8c = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v1->f0x8_64 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)&g_147658338;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_1425e60c0_39 *)v3->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v4, 0, v2, local_88, 281);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_1425e60c0_39 *)v3->f0x12a8_64;
    v6 = *(uint64_u *)&g_147658338;
    v5->f0x121a4_8 = 1;
    *(uint32_u *)local_88 = 1;
    *(ptr_u *)&local_88[8] = &local_8c;
    *(uint64_u *)&local_88[16] = 4;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = v6;
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[32] = 0;
    *(uint128_u *)&local_48[44] = 0;
    *(uint64_u *)&local_48[24] = 0xffffffffffffffff;
    sub_1452dd400(v5, local_48, local_88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&g_147658338;
    if (v7 != NULL) {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = (struct s_1425e60c0_39 *)v3->f0x12a8_64;
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v8, 0, v7, local_88, 259);
        }
    }
    return;
}

void sub_1425e6260(struct s_1425e6260_0 *a1, uint8_t a2)
{
    struct s_1425e6260_32 *v1;
    struct s_1425e6460_0 *v2;
    struct s_1425e6260_33 *v3;
    struct s_1425e6260_34 *v4;
    struct s_1425e6460_0 *v5;

    if (a1 == NULL) {
        return;
    }
    sub_1425e6310(a1);
    v1 = (struct s_1425e6260_32 *)sub_144efd450(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1425e6460_0 *)v1->f0x18_64;
    v3 = (struct s_1425e6260_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1425e6460(v2) == 0) {
            sub_1425e6260(v2, 0);
        }
    }
    if (((v3 == NULL) | a2) != 0) {
        return;
    }
    do {
        if ((uint8_t)sub_1425e6460(v3) != 0) {
            return;
        }
        sub_1425e6310(v3);
        v4 = (struct s_1425e6260_34 *)sub_144efd450(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1425e6460_0 *)v4->f0x18_64;
        v3 = (struct s_1425e6260_33 *)v4->f0x20_64;
        if (v5 == NULL) continue;
        if ((uint8_t)sub_1425e6460(v5) == 0) {
            sub_1425e6260(v5, 0);
        }
    } while (v3 != NULL);
    return;
}

void sub_1425e6310(struct s_1425e6310_0 *a1)
{
    struct s_1425e6310_32 *v1;
    uint32_t v2, v6, v7, v11, v14;
    uint64_t v3, v4, v5, v8, v10, v12;
    struct s_1425e6310_33 *v9;
    uint8_t v13;

    v1 = (struct s_1425e6310_32 *)atomic_add64((uint64_t)&g_14957f170, 32);
    *(uint128_u *)&v1->f0x10_64 = 0;
    v1->f0x0_64 = (uint64_t)a1;
    v1->f0x8_64 = 0x13dcccccd;
    v2 = a1->f0xa4_32;
    v3 = *(uint64_u *)&g_148fdc4e0;
    v4 = *(uint64_u *)&g_148d7aa78;
    if ((~v2 & 0x7ffe) == 0) {
        v5 = 0;
    } else {
        v6 = (v2 >> 1) & 0x3fff;
        v7 = (uint32_t)1 << ((uint8_t)(v2 >> 1) & 7);
        v8 = v6 >> 3;
        if (((uint8_t)v2 & 1) != 0) {
            v9 = *(ptr_u *)&g_1498e6408;
        } else {
            v9 = *(ptr_u *)&g_1498e6400;
        }
        if ((v7 & *(uint8_t *)(v9->f0x28_64 + v8)) == 0) {
            v5 = 0;
        } else {
            v10 = v6 * v9->f0x8_32 + v9->f0x0_64;
            if (v10 == 0) {
                v5 = 0;
            } else {
                v11 = v2 >> 16;
                if (__builtin_expect(!!((*(uint8_t *)(v10 + 40) & 1) != 0), 0)) {
                    v12 = (v11 << 2) + *(uint64_u *)(v10 + 128);
                } else {
                    v12 = (v11 < *(uint16_u *)(v10 + 76) ? v11 * 80 + *(uint64_u *)(v10 + 8) : 0) + 76;
                }
                v5 = (uint64_t)*(uint32_u *)v12 << 37;
            }
        }
    }
    v13 = a1->f0x30_8;
    v14 = *(uint32_u *)(g_1463deec0 + ((uint64_t)v13 << 2));
    v1->f0x10_64 = (~(v4 | v3) << 8) | 0xff;
    v1->f0x18_64 = ((uint64_t)((uint32_t)v13 & 0xf) << 33) | v5 | ((uint64_t)(v14 & 7) << 30) | 0x3fffc000;
    a1->f0x33_8 = a1->f0x33_8 | 2;
    sub_144f2ab60(v1, 1); return;
}

int32_t sub_1425e6460(struct s_1425e6460_0 *a1)
{
    uint8_t v1;
    struct s_1425e6460_32 *v2;
    uint32_t v3, v4, v5, v6;
    void *v7;
    uint64_t v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = *(uint32_u *)&g_1476582e0;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3 & 0x1ffff;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v7 = (void *)&g_1476582e4;
    v8 = (uint64_t)v4 << 2;
    while (*(uint32_u *)v7 != v6) {
        if (__builtin_expect(!!(v8 == 4), 1)) {
            return 0;
        }
        v7 = v7 + 4;
        v8 = v8 - 4;
    }
    return ((uint64_t)&g_1476582dc & 0xffffffffffffff00) | (uint8_t)((uint32_t)(~((uint64_t)v7 + 0xfffffffeb89a7d1c) >> 2) != 0);
}

void *sub_1425e64f0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf425 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_1425e6560(void)
{
    sub_1425e5a50();
    *(uint32_u *)&g_1476582e0 = 0;
    return;
}

void sub_1425e6580(void)
{
    uint32_t v1;
    uint8_t v2;
    bool v3;

    v1 = *(uint32_u *)&g_147658348;
    v2 = *(uint8_t *)&g_14765834c;
    v3 = v1 == 1;
    if ((v3 & v2) == 1) {
        *(uint32_u *)*(uint64_u *)&g_14ab6cc68 = 4;
    } else {
        if (__builtin_expect(!!(v1 == 2), 0)) {
            if (v2 == 0) {
                return;
            }
            sub_1425e60a0(); return;
        }
        if (!v3) {
            return;
        }
    }
    if (v2 != 0) {
        sub_1425e6080();
    }
    sub_1425e60c0(); return;
}

int8_t sub_1425e65e0(void)
{
    return *(uint8_t *)&g_147658346 == 0;
}

void sub_1425e65f0(void)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_147658340 == 0), 1)) {
        *(uint8_t *)&g_147658344 = 1;
    }
    return;
}

void sub_1425e6610(void)
{
    if (*(uint32_u *)&g_147658340 == 1) {
        *(uint8_t *)&g_147658344 = 1;
    }
    return;
}

void sub_1425e6630(struct s_1425e6630_0 *a1)
{
    uint32_t v1, v3, v6, v9, v12;
    bool v2;
    uint8_t v4, v10;
    struct s_1425e6630_32 *v5;
    void *v7;
    uint64_t v8;
    struct s_1425e6630_33 *v11;

    v1 = *(uint32_u *)&g_1476582e0;
    if (v1 == *(uint32_u *)&g_1476582dc) {
        return;
    }
    v2 = a1 == NULL;
    if (v2) {
        v3 = 0x1ffff;
    } else {
        v4 = a1->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    if (v1 != 0) {
        v7 = (void *)g_1476582e4;
        v8 = (uint64_t)v1 << 2;
        do {
            if (*(uint32_u *)v7 == v3) {
                if ((uint32_t)(~((uint64_t)v7 + 0xfffffffeb89a7d1c) >> 2) == 0) break;
                return;
            }
            v7 = v7 + 4;
            v8 = v8 - 4;
        } while (v8 != 0);
    }
    if (v2) {
        v9 = 0x1ffff;
    } else {
        v10 = a1->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&g_1476582e0 = v1 + 1;
    *(uint32_u *)(g_1476582e4 + ((uint64_t)v1 << 2)) = v9;
    return;
}

void sub_1425e6740(struct s_1425e6740_0 *a1)
{
    uint32_t v1, v4, v5, v10;
    uint8_t v2;
    struct s_1425e6740_32 *v3;
    void *v6, *v9, *v11;
    uint64_t v7, v8;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_1476582e0;
    if (v5 == 0) {
        v6 = (void *)g_1476582e4;
    } else {
        v7 = (uint64_t)v5 << 2;
        v8 = v7 - 4;
        v9 = NULL;
        for (;;) {
            v6 = (void *)g_1476582e4 + (uint64_t)v9;
            if (*(uint32_u *)v6 == v1) break;
            v9 = v9 + 4;
            if (v7 == (uint64_t)v9) {
                return;
            }
        }
        for (; v8 != (uint64_t)v9; v9 = (uint64_t)v9 + 4) {
            v10 = *(uint32_u *)(g_1476582e8 + (uint64_t)v9);
            if (v10 != v1) {
                *(uint32_u *)v6 = v10;
                v6 = v6 + 4;
            }
        }
    }
    v11 = (void *)g_1476582e4 + ((uint64_t)v5 << 2);
    if (v6 == v11) {
        return;
    }
    memmove(v6, v11, (*(uint32_u *)&g_1476582e0 - (uint64_t)v5) << 2);
    *(uint32_u *)&g_1476582e0 = *(uint32_u *)&g_1476582e0 - (uint32_t)(((uint64_t)v11 - (uint64_t)v6) >> 2);
    return;
}

void sub_1425e6830(void)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v7;
    void *v5, *v11;
    uint32_t v6, v9, v10;
    struct s_1425e6830_32 *v8;

    v1 = *(uint32_u *)g_1476582e0 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 2;
    for (;;) {
        v4 = v2 << 2;
        v5 = (void *)g_1476582e0 + v4;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            sub_1425e6260(v11 + (uint32_t)v7 * v8->f0x8_32, 1);
                            goto continue_b9;
                        }
                    }
                }
            }
        }
        memmove(v5, (void *)&g_1476582e4 + v4, v3 + ((uint64_t)*(uint32_u *)g_1476582e0 << 2));
        *(uint32_u *)g_1476582e0 = *(uint32_u *)g_1476582e0 - 1;
    continue_b9:
        if (v2 > 1) {
            v3 = v3 + 4;
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}
