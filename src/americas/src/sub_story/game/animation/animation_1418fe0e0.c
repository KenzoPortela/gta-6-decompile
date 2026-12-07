#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/control/control_141a21b00.h"
#include "americas/src/sub_story/game/peds/peds_1426fb0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a0a0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457daf40.h"

uint64_t sub_1418fe0e0(struct s_1418fe0e0_0 *a1, struct s_1418d1ff0_1 *a2, struct s_1418fe0e0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v8, v10, v11, v12, v13, v16, v22, v27, v30, v31, v32, v33, v35, v36,
        v38, v40, v41, v44, v46, v47;
    uint8_t v4;
    struct s_1418fe0e0_32 *v7;
    void *v9, *v18, *v26, *v37;
    uint64_t v14, v15, v23, v25;
    float v17, v28, v29;
    uint16_t v19;
    struct s_1418fe0e0_34 *v20;
    struct s_1418fe0e0_33 *v21, *v24;
    struct s_1418fe0e0_35 *v34;
    struct s_1418fe0e0_36 *v39;
    struct s_1418fe0e0_37 *v42;
    struct s_14308a0a0_3 *v43;
    struct s_1418fe0e0_38 *v45;
    struct s_1426fb0d0_2 *v48;

    v1 = a3->f0x78_32;
    v2 = a1->f0x500_32;
    if (v1 != 0) {
        if (v2 == v1) {
            v3 = v1;
        } else {
            a1->f0x500_32 = v1;
            v3 = v1;
        }
    } else {
        v3 = v2;
    }
    v4 = a3->f0x52_8;
    if (((uint8_t)v3 & 1) != v4) {
        v5 = (v3 & 0xfffffffe) | v4;
        a1->f0x500_32 = v5;
        v3 = v5;
    }
    if (a3->f0x63_8 == 0) {
        if ((v3 & 0x10000000) == 0) {
            a1->f0x500_32 = v3 | 0x10000000;
        }
    }
    v6 = a3->f0x18_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14ab56668;
        v8 = v6 & 0x1ffff;
        v9 = (void *)v7->f0x28_64;
        v10 = *(uint32_u *)(v9 + ((uint64_t)v8 << 2));
        if ((v6 ^ v10) <= 0x1ffff) {
            v11 = v7->f0x30_32;
            if ((v10 & v11) == v11 && v7->f0x0_64 != 0) {
                v12 = v7->f0x8_32;
                v13 = (v8 * v12 / v12) & 0x1ffff;
                a1->f0x2c0_32 = (*(uint32_u *)(v9 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            }
        }
    }
    if (a3->f0x53_8 == 1) {
        v14 = a1->f0x518_64;
        if (((uint8_t)v14 & 2) == 0) {
            a1->f0x518_64 = v14 | 2;
        }
    }
    if (a3->f0x55_8 == 1) {
        v15 = a1->f0x518_64;
        if (!((v15 >> 8) & 1)) {
            a1->f0x518_64 = v15 | 0x100;
        }
    }
    if (a3->f0x58_8 == 1) {
        sub_1418d8de0(a1, 1, 1);
    }
    if (a3->f0x59_8 == 1) {
        v16 = a1->f0x500_32;
        if (((uint8_t)v16 & 0x20) == 0) {
            a1->f0x500_32 = v16 | 0x20;
        }
    }
    sub_1418fe5b0(a1, a3->f0x7c_32);
    if (a3->f0x57_8 == 1) {
        sub_14306fb70(a1);
    } else {
        sub_1418fe5f0(a1);
    }
    if (a3->f0x49_8 == 1) {
        if (a4 != 0) {
            sub_14308bd00(a1, a3->f0x38_32);
        }
    } else {
        sub_1418fe730(a1, a3->f0x38_32);
    }
    sub_1418fe5c0(a1, a3->f0x64_32);
    v17 = a3->f0x68_f32;
    if (v17 > 0.0f) {
        sub_1457daf40(a1, v17);
    }
    v18 = (void *)a3 + 144;
    if ((uint8_t)sub_145311e80(v18) != 0) {
        sub_141a21cd0(a1, v18);
    }
    v19 = *(uint16_u *)&g_14ab72ec0;
    if (v19 == 0) {
        v20 = (struct s_1418fe0e0_34 *)(uint64_t)v19;
    } else {
        v21 = *(ptr_u *)&g_14ab72eb8;
        v22 = a3->f0x38_32;
        v23 = v19;
        v24 = v21;
        do {
            v25 = v23 >> 1;
            v26 = (void *)v24 + (v25 << 4);
            v27 = *(uint32_u *)v26;
            v23 = v27 >= v22 ? v25 : ~v25 + v23;
            v24 = (struct s_1418fe0e0_33 *)(v27 < v22 ? (uint64_t)v26 + 16 : (uint64_t)v24);
        } while ((int64_t)v23 > 0);
        v20 = (struct s_1418fe0e0_34 *)(uint64_t)((uint32_t)v19 << 4);
        if (__builtin_expect(!!((uint64_t)v24 != (uint64_t)v21 + (uint64_t)v20 && v24->f0x0_32 == v22), 0)) {
            v20 = (struct s_1418fe0e0_34 *)v24->f0x8_64;
            if (v20 != NULL) {
                a1->f0x3bc_32 = v20->f0x1ac_32;
            }
        }
    }
    v28 = a3->f0x70_f32;
    if (v28 > 0.0f) {
        a1->f0x3bc_f32 = v28;
    }
    v29 = a3->f0x74_f32;
    if (v29 > 0.0f) {
        a1->f0x3dc_f32 = v29;
    }
    v30 = a3->f0x80_32;
    if (v30 != 0) {
        sub_1418fe5d0(a1, v30);
    } else {
        v31 = a3->f0x84_32;
        v32 = v31 + 1;
        if (v32 < 2) {
            v20 = (struct s_1418fe0e0_34 *)(uint64_t)v32;
        } else {
            sub_1430846b0(a1, v31, 0, -1.0f);
            v20 = (struct s_1418fe0e0_34 *)(uint64_t)v32;
        }
    }
    v33 = a3->f0x14_32;
    if (v33 != 0x1ffff) {
        v35 = v33 & 0x1ffff;
        v34 = *(ptr_u *)&g_14abbe8c8;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((~v36 & v34->f0x30_32) != 0) {
            v20 = (struct s_1418fe0e0_34 *)(uint64_t)v35;
        } else if ((v36 & 0x7fe0000) != (v33 & 0xfffe0000)) {
            v20 = (struct s_1418fe0e0_34 *)(uint64_t)v35;
        } else {
            v37 = (void *)v34->f0x0_64;
            if (v37 == NULL) {
                v20 = (struct s_1418fe0e0_34 *)(uint64_t)v35;
            } else {
                v20 = (struct s_1418fe0e0_34 *)sub_145524260((void *)a1 + 2016, v37 + v35 * v34->f0x8_32);
            }
        }
    }
    if (a3->f0xc_8 == 1) {
        v38 = a3->f0x8_32;
        if (v38 == 0x1ffff) {
            v20 = (struct s_1418fe0e0_34 *)(uint64_t)v38;
        } else {
            v39 = *(ptr_u *)&g_14abbe2e8;
            v40 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2));
            if ((~v40 & v39->f0x30_32) != 0) {
                v20 = (struct s_1418fe0e0_34 *)(uint64_t)v38;
            } else {
                v41 = v38 & 0xfffe0000;
                if ((v40 & 0x7fe0000) != v41) {
                    v20 = (struct s_1418fe0e0_34 *)(uint64_t)v41;
                } else if (v39->f0x0_64 == 0) {
                    v20 = (struct s_1418fe0e0_34 *)(uint64_t)v41;
                } else {
                    sub_1418d8dd0(a1, a2);
                    v42 = *(ptr_u *)&g_14abbe2e8;
                    v20 = (struct s_1418fe0e0_34 *)sub_14306e3a0(a1, a2, (a3->f0x8_32 & 0x1ffff) * v42->f0x8_32 + v42->f0x0_64, a3->f0x10_32, 0, 0, a3->f0xd_8, 1);
                }
            }
        }
    }
    if (a3->f0x62_8 == 1) {
        v20 = (struct s_1418fe0e0_34 *)a1->f0x530_64;
        if (((uint8_t)(uint64_t)v20 & 0x40) == 0) {
            v20 = (struct s_1418fe0e0_34 *)((uint64_t)v20 | 0x40);
            a1->f0x530_64 = (uint64_t)v20;
        }
    }
    v43 = (struct s_14308a0a0_3 *)a3->f0x28_64;
    if (v43 == NULL) {
        return (uint64_t)v20;
    }
    v44 = a3->f0x8_32;
    if (v44 != 0x1ffff) {
        v45 = *(ptr_u *)&g_14abbe2e8;
        v46 = v44 & 0x1ffff;
        v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
        if ((~v47 & v45->f0x30_32) == 0 && (v47 & 0x7fe0000) == (v44 & 0xfffe0000)) {
            v48 = (struct s_1426fb0d0_2 *)(v46 * v45->f0x8_32 + v45->f0x0_64);
            return sub_14308a0a0(a1, a2, v48, v43);
        }
    }
    v48 = NULL;
    return sub_14308a0a0(a1, a2, v48, v43);
}

void sub_1418fe5b0(struct s_1418fe5b0_0 *a1, uint32_t a2)
{
    a1->f0x770_32 = a2;
    return;
}

void sub_1418fe5c0(struct s_1418fe5c0_0 *a1, float a2)
{
    a1->f0x354_32 = as_u32(a2);
    return;
}

void sub_1418fe5d0(struct s_1418fe5d0_0 *a1, uint32_t a2)
{
    if (a1->f0x568_32 != a2) {
        a1->f0x568_32 = a2;
    }
    if (a1->f0x550_32 != a2) {
        a1->f0x550_32 = a2;
    }
    return;
}

void sub_1418fe5f0(struct s_1418fe5f0_0 *a1)
{
    int32_t v1, v7, v9, v14;
    uint32_t v2, v3, v8, v10, v13, v19, v20;
    void *v4, *v17, *v18;
    uint64_t v5, v6, v11, v12, v15, v16;

    v1 = a1->f0x708_32;
    if (v1 < 1) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef44;
    v2 = a1->f0x704_32;
    v4 = (void *)a1 + 1672;
    v5 = v2 + 1;
    v6 = 0;
    v7 = v1;
    v8 = a1->f0x700_32;
    do {
        v9 = v6 + v2 + 1;
        v10 = v6 + 1;
        v11 = (int64_t)v9 * 1717986919;
        if (*(uint32_u *)(v4 + (int64_t)(int32_t)(v9 - ((uint32_t)((int64_t)v11 >> 34) + (uint32_t)(v11 >> 63)) * 10) * 12 + 8) != v3) {
            v6 = v10;
        } else {
            if ((int32_t)v10 < v7) {
                v12 = (uint32_t)(v5 + v6);
                v13 = ~(uint32_t)v6 + v7;
                do {
                    v14 = v12 + 1;
                    v15 = (int64_t)v14 * 1717986919;
                    v16 = (int64_t)(int32_t)v12 * 1717986919;
                    v17 = v4 + (int64_t)(int32_t)(v12 + ((uint32_t)((int64_t)v15 >> 34) + (uint32_t)(v15 >> 63)) * 0xfffffff6 + 1) * 12;
                    v18 = v4 + (int64_t)(int32_t)((uint32_t)v12 - ((uint32_t)((int64_t)v16 >> 34) + (uint32_t)(v16 >> 63)) * 10) * 12;
                    *(uint32_u *)(v18 + 8) = *(uint32_u *)(v17 + 8);
                    *(uint64_u *)v18 = *(uint64_u *)v17;
                    v12 = (uint32_t)v14;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            v19 = v7 - 1;
            v20 = v8 == 0 ? 9 : v8 - 1;
            a1->f0x708_32 = v19;
            a1->f0x700_32 = v20;
            v7 = v19;
            v8 = v20;
        }
    } while ((int32_t)v6 < v7);
    return;
}

void sub_1418fe730(struct s_1418fe730_0 *a1, uint32_t a2)
{
    int32_t v1, v9, v18;
    bool v2;
    uint64_t v3, v5, v8, v10, v11, v13, v15;
    uint16_t v4, v7;
    struct s_1418fe730_32 *v6, *v14;
    uint32_t v12, v17;
    void *v16;
    uint8_t local_e8[36];
    uint8_t local_c4[12];
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint8_t local_58[24];

    sub_145450140(local_c4);
    *(uint32_u *)&local_c4[8] = 0;
    sub_145450140(local_b8);
    *(uint32_u *)&local_b8[8] = 0;
    sub_145450140(local_ac);
    *(uint32_u *)&local_ac[8] = 0;
    sub_145450140(local_a0);
    *(uint32_u *)&local_a0[8] = 0;
    sub_145450140(local_94);
    *(uint32_u *)&local_94[8] = 0;
    sub_145450140(local_88);
    *(uint32_u *)&local_88[8] = 0;
    sub_145450140(local_7c);
    *(uint32_u *)&local_7c[8] = 0;
    sub_145450140(local_70);
    *(uint32_u *)&local_70[8] = 0;
    sub_145450140(local_64);
    *(uint32_u *)&local_64[8] = 0;
    sub_145450140(local_58);
    *(uint128_u *)&local_58[8] = 0;
    sub_1418fd8f0(a1->f0x10_64, a2, local_c4);
    v1 = *(uint32_u *)&local_58[20];
    if (v1 == 0) {
        return;
    }
    if (!(v1 < 11)) {
        sub_14306fb70(a1);
    } else {
        if (v1 > (int32_t)(10 - a1->f0x708_32)) {
            sub_14306fb70(a1);
        }
        sub_1418fe5f0(a1);
        v2 = v1 < 1;
        if (!v2) {
            a1->f0x260_32 = 0;
        }
        v3 = a1->f0x518_64;
        if ((v3 >> 58) & 1) {
            a1->f0x518_64 = v3 & 0xfbffffffffffffff;
        }
        v4 = *(uint16_u *)&g_14ab72ec0;
        if (((v4 == 0) | v2) != 0) {
            return;
        }
        v5 = *(uint32_u *)&local_58[16];
        v6 = *(ptr_u *)&g_14ab72eb8;
        v7 = v4;
        v8 = 0;
        do {
            if (v7 != 0) {
                v9 = v8 + v5 + 1;
                v10 = (int64_t)v9 * 1717986919;
                v11 = (uint64_t)local_e8 + (int64_t)(int32_t)(v9 - ((uint32_t)((int64_t)v10 >> 34) + (uint32_t)(v10 >> 63)) * 10) * 12 + 36;
                v12 = *(uint32_u *)v11;
                v13 = v7;
                v14 = v6;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)v14 + (v15 << 4);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v12 ? v15 : ~v15 + v13;
                    v14 = (struct s_1418fe730_32 *)(v17 < v12 ? (uint64_t)v16 + 16 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                if ((uint64_t)v14 != ((uint32_t)v7 << 4) + (uint64_t)v6 && v14->f0x0_32 == v12 && v14->f0x8_64 != 0) {
                    sub_14306fb90(a1, v11);
                    v7 = v4;
                }
            }
            v18 = (uint32_t)v8 + 1;
            v8 = (uint32_t)v18;
        } while (v18 < v1);
    }
    return;
}
