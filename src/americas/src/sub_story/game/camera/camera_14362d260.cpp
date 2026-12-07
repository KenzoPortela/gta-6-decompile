#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362d260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/peds/peds_141d8d1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/camera/camera_14362ed70.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74500.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"

struct s_14362d260_0 *sub_14362d260(struct s_14362d260_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f800000;
    a1->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x84_64 = 0xbf800000bf800000;
    a1->f0x8c_64 = 0;
    v1 = (void *)sub_144d9c140(4, 20);
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x20_64)), (uint64_t)v2 << 2);
    }
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x18_32 = 5;
    if (a1->f0x28_32 > 4) {
        return a1;
    }
    v4 = (void *)sub_144d9c140(4, 20);
    v5 = a1->f0x2c_32;
    if (v5 != 0) {
        memcpy(v4, ((void *)(a1->f0x30_64)), (uint64_t)v5 << 2);
    }
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x30_64 = (uint64_t)v4;
    a1->f0x28_32 = 5;
    return a1;
}

void sub_14362d380(struct s_14362d380_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14362d380_32 *v2;
    void *v5;
    uint64_t v6, v7;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->class_14633e180__vf79_off1();
                    a1->f0x8_32 = 0x1ffff;
                }
            }
        }
    }
    a1->f0x2c_32 = 0;
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v7 = a1->f0x20_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

struct s_14362d430_0 *sub_14362d430(struct s_14362d430_0 *a1)
{
    struct s_14362d260_0 *v1;
    uint16_t v2;
    struct s_14362d380_0 *v3;
    uint64_t v4;

    a1->f0x8_32 = 5;
    *(uint128_u *)a1 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0xfffffff;
    a1->f0x40_8 = 0;
    v1 = (struct s_14362d260_0 *)sub_144d9c140(16, 800);
    if (v1 != NULL) {
        sub_14362d260(v1);
        sub_14362d260(((struct s_14362d260_0 *)(((char *)((void *)v1)) + 160)));
        sub_14362d260(((struct s_14362d260_0 *)(((char *)((void *)v1)) + 320)));
        sub_14362d260(((struct s_14362d260_0 *)(((char *)((void *)v1)) + 480)));
        sub_14362d260(((struct s_14362d260_0 *)(((char *)((void *)v1)) + 640)));
    }
    v2 = a1->f0x32_16;
    if (v2 != 0) {
        v3 = NULL;
        v4 = (uint64_t)((uint32_t)v2 << 5) * 5;
        do {
            sub_14362d380(v3);
            v3 = ((struct s_14362d380_0 *)(((char *)((void *)v3)) + 160));
            v4 = v4 - 160;
        } while (v4 != 0);
    }
    a1->f0x32_16 = 5;
    a1->f0x28_64 = (uint64_t)v1;
    return a1;
}

void sub_14362d500(struct s_14362d500_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8, v13, v16, v19, v21, v24;
    struct s_14362d380_0 *v2, *v4, *v23;
    struct s_14362d500_32 *v7;
    void *v9, *v10, *v12, *v15;
    uint32_t v11, v14;
    v256_t v17, v18;
    struct s_14362d260_0 *v20;
    uint16_t v22;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    v2 = (struct s_14362d380_0 *)a1->f0x0_64;
    local_60 = (uint64_t)a1;
    local_74 = a2;
    v3 = (v1 << 5) + (v1 << 7);
    v4 = (struct s_14362d380_0 *)sub_144d9c140(16, v3);
    v5 = a3;
    local_78 = a3;
    local_68 = v5;
    if (a3 != 0) {
        local_70 = (uint64_t)v4;
        v6 = (v5 << 5) + (v5 << 7);
        v7 = ((struct s_140058f30_0 *)(((char *)((void *)v4)) + 40));
        v8 = 40;
        for (;;) {
            if ((uint64_t)v7 == 40) goto continue_b6;
            v9 = ((char *)((void *)v2)) + v8;
            *(uint64_u *)(((char *)((void *)v7)) - 40) = *(uint64_u *)(((char *)(v9)) - 40);
            *(uint32_u *)(((char *)((void *)v7)) - 32) = *(uint32_u *)(((char *)(v9)) - 32);
            *(uint64_u *)(((char *)((void *)v7)) - 24) = *(uint64_u *)(((char *)(v9)) - 24);
            v10 = ((char *)((void *)v7)) - 16;
            *(uint128_u *)v10 = 0;
            v11 = *(uint32_u *)(((char *)(v9)) - 12);
            if (v11 != 0) {
                v12 = *(ptr_u *)(((char *)(v9)) - 8);
                v13 = (uint64_t)v11 << 2;
                local_80 = (uint64_t)v12;
                sub_1457d8360(((struct s_140058f30_0 *)(v10)), v11);
                memcpy(((void *)(*(uint64_u *)(((char *)((void *)v7)) - 8))), v12, v13);
                *(uint32_u *)(((char *)((void *)v7)) - 12) = v11;
            }
            *(uint128_u *)v7 = 0;
            v14 = *(uint32_u *)(((char *)(v9)) + 4);
            if (v14 != 0) {
                v15 = *(ptr_u *)(((char *)(v9)) + 8);
                v16 = (uint64_t)v14 << 2;
                local_80 = (uint64_t)v15;
                sub_1457d8360(v7, v14);
                memcpy(((void *)(v7->f0x8_64)), v15, v16);
                v7->f0x4_32 = v14;
            }
            v17 = *(v256_u *)(((char *)(v9)) + 24);
            v18 = *(v256_u *)(((char *)(v9)) + 56);
            *(v256_u *)(((char *)((void *)v7)) + 76) = *(v256_u *)(((char *)(v9)) + 76);
            *(v256_u *)(((char *)((void *)v7)) + 56) = v18;
            *(v256_u *)(((char *)((void *)v7)) + 24) = v17;
        continue_b6:
            if (v8 - v6 != -120) {
                v7 = ((struct s_140058f30_0 *)(((char *)((void *)v7)) + 160));
                v8 = v8 + 160;
            } else {
                break;
            }
        }
    }
    if (__builtin_expect(!!(a3 != a2), 1)) {
        v19 = (v5 << 5) + (v5 << 7);
        v20 = ((struct s_14362d260_0 *)(((char *)((void *)v4)) + v19));
        v21 = v3 - v19;
        do {
            if (v20 != NULL) {
                sub_14362d260(v20);
            }
            v20 = ((struct s_14362d260_0 *)(((char *)((void *)v20)) + 160));
            v21 = v21 - 160;
        } while (v21 != 0);
    }
    v22 = a1->f0xa_16;
    if (v22 != 0) {
        v23 = v2;
        v24 = (uint64_t)((uint32_t)v22 << 5) * 5;
        do {
            sub_14362d380(v23);
            v23 = ((struct s_14362d380_0 *)(((char *)((void *)v23)) + 160));
            v24 = v24 - 160;
        } while (v24 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}

void sub_14362d730(struct s_14362d730_0 *a1)
{
    uint32_t v1, v16;
    struct s_14362d730_32 *v2;
    struct s_14362d730_33 *v3;
    uint16_t v4, v7, v9;
    uint64_t v5, v6, v10, v11, v12, v15, v17;
    void *v8, *v13, *v14;
    struct s_14362d900_0 *v18;
    uint32_t local_2c;

    sub_1454bfed0(&local_2c, a1->f0x3c_32);
    v1 = local_2c;
    if (v1 != 0) {
        v2 = (struct s_14362d730_32 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            v3 = (struct s_14362d730_33 *)sub_144f61f30(v1);
            v3->f0x3a8_32 = 4;
            v3->f0x39d_8 = 0;
        }
    }
    v4 = a1->f0x30_16;
    if (v4 != 0) {
        v5 = 0;
        v6 = 0;
        v7 = v4;
        do {
            v8 = (void *)(a1->f0x28_64 + v5);
            if (*(uint32_u *)v8 == 1) {
                sub_14362d870(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14362d870_1 *)(v8)));
                v7 = a1->f0x30_16;
            }
            v6 = v6 + 1;
            v5 = v5 + 160;
        } while (v6 < v7);
    }
    sub_144fefc30(((char *)((void *)a1)) + 56);
    v9 = a1->f0x32_16;
    if (v9 != 0) {
        v10 = a1->f0x28_64;
        v11 = (uint64_t)((uint32_t)v9 << 5) * 5;
        v12 = 0;
        do {
            sub_14362d380(((struct s_14362d380_0 *)(v10 + v12)));
            v12 = v12 + 160;
        } while (v11 != v12);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0xc_32 != 0) {
        v13 = ((char *)((void *)a1)) + 16;
        v14 = v13;
        v15 = 0;
        do {
            sub_144fefc30(v14);
            v16 = a1->f0xc_32;
            v15 = v15 + 1;
            v14 = ((char *)(v14)) + 4;
        } while (v15 < v16);
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 2;
            do {
                sub_144fefc30(v13);
                v13 = ((char *)(v13)) + 4;
                v17 = v17 - 4;
            } while (v17 != 0);
        }
    }
    a1->f0x8_64 = 5;
    v18 = (struct s_14362d900_0 *)a1->f0x0_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, a1);
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_14362d870(struct s_14362d900_0 *a1, struct s_14362d870_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_14362d870_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_14362d870_33 *v7;

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        a2->f0x0_32 = 2;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a2->f0x0_32 = 2;
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a2->f0x0_32 = 2;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a2->f0x0_32 = 2;
        return;
    }
    v7 = (struct s_14362d870_33 *)a2->f0x10_64;
    v6 = v3 * v2->f0x8_32;
    if (v7 == NULL || v7->f0x14_8 != 1) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v6)))->class_14633e180__vf79_off1();
        a2->f0x8_32 = 0x1ffff;
    } else {
        sub_14362d900(a1, a2);
    }
    a2->f0x0_32 = 2;
    return;
}

void sub_14362d900(struct s_14362d900_0 *a1, struct s_14362d900_1 *a2)
{
    uint32_t v1, v3, v4, v7, v12, v13, v14;
    struct s_14362d900_32 *v2;
    void *v5, *v6, *v10, *v27;
    struct s_14362d900_34 *v8;
    uint64_t v9;
    struct s_14362d900_33 *v11;
    int64_t v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_b8[32];

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (a1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0), 1)) {
            v7 = *(uint32_u *)(((char *)(v6)) + 156);
            if ((uint8_t)sub_1451a3820(v7) == 0) {
                v8 = (struct s_14362d900_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), 34, 0, 1, 5);
                if (v8 != NULL) {
                    v9 = v8->f0x70_64;
                    v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
                    if (v9 != 0) {
                        ((fn_t)v9)(v10, a2);
                    }
                    if (__builtin_expect(!!(v10 != NULL), 0)) {
                        *(ptr_u *)(((char *)(v10)) + 8) = v6;
                    }
                    v8->f0x60_64 = (uint64_t)sub_143053230;
                    v8->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v8->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                v11 = (struct s_14362d900_33 *)sub_140a0aa60(v7);
                v12 = v11->f0x180_32;
                if (!((v12 >> 16) & 1)) {
                    v11->f0x180_32 = v12 | 0x10000;
                    if ((v11->f0x198_64 | v11->f0x188_64) != 0) {
                        ((fn_t)v11->f0x1a0_64)(((char *)((void *)v11)) + 392, 16);
                    }
                }
            }
        }
    }
    v13 = *(uint32_u *)&g_14abbef40;
    v14 = a2->f0x80_32;
    v15 = v13 - v14;
    if (v13 == v14) {
        v16 = 0;
        v17 = 0;
    } else {
        local_f8 = *(uint128_t *)(((char *)(v6)) + 112);
        v18 = (uint128_t)as_u32((float)v15 * 0.001f);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        sub_144dc3790(&local_f8, local_e8);
        v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v21 = rcpps(v19);
        v22 = *(uint128_t *)(((char *)(v6)) + 80);
        v23 = *(uint128_t *)(((char *)(v6)) + 96);
        v24 = *(uint32_u *)(((char *)(v6)) + 104);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v20), *(uint128_u *)local_e8), v_fmuladd32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)));
        v27 = ((char *)(v6)) + 64;
        v28 = *(uint128_t *)v27;
        v29 = v_shuffle32x4(v23, v_shuffle32x4(v28, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
        v31 = v_fadd32x4(v30, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
        v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v28, 2, 0, 5, 4);
        v35 = v_shuffle32x4(v_shuffle32x4(v28, v22, 4, 5, 2, 3), v23, 0, 5, 2, 3);
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
        v37 = v_fadd32x4(v34, v36);
        v38 = v_fsub32x4(v34, v36);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v32, v_fmul32x4(v33, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v40 = v_shuffle32x4(v37, v38, 4, 1, 2, 3);
        v41 = v_shuffle32x4(v37, v38, 0, 5, 2, 3);
        v42 = (uint32_t)v39;
        v43 = *(uint32_u *)v27;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = *(uint32_u *)(((char *)(v6)) + 84);
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v48 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v49 = (uint32_t)v_fcmp_olt32x4(0, v31);
        v50 = *(uint128_t *)&a2->f0x40_32;
        v51 = v_shuffle32x4(v47, v_shuffle32x4(v50, v48, 0, 5, 2, 3), 4, 5, 2, 3);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
        v53 = v_fadd32x4(v52, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
        v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = (uint32_t)v_fcmp_olt32x4(0, v53);
        v56 = rsqrtps(v54);
        v57 = v_shuffle32x4(v_shuffle32x4(v48, v47, 4, 5, 2, 3), v50, 2, 0, 5, 4);
        v58 = v_shuffle32x4(v_shuffle32x4(v50, v48, 4, 5, 2, 3), v47, 0, 5, 2, 3);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
        v60 = v_fadd32x4(v57, v59);
        v61 = v_fsub32x4(v57, v59);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v63 = a2->f0x68_32;
        v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
        v65 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
        v66 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
        v67 = (uint32_t)v62;
        v68 = a2->f0x40_32;
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = a2->f0x54_32;
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        local_128 = v19;
        local_118 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_shuffle32x4(v38, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v25) & v_fcmp_olt32x4(v44, v25), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v37, v38, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v46), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v41, v41, 1, 2), v32, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v40, v40, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
        local_108 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v71, v64) & v_fcmp_olt32x4(v69, v64), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v69, v71), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v66, v66, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 4), v54, 4, 1, 2, 3), v_shuffle32x4(v67, v67, 0, 0, 0, 0)))));
        sub_144e74500(local_e8, &local_108, &local_118, &local_128);
        v17 = *(uint128_t *)local_e8;
    }
    *(ptr_u *)&local_b8[8] = (void *)sub_14362de50;
    *(ptr_u *)local_b8 = local_e8;
    *(ptr_u *)local_e8 = v6;
    *(uint128_t *)&local_e8[16] = v16;
    *(ptr_u *)&local_b8[16] = (void *)sub_1405591b0;
    *(uint128_t *)&local_e8[32] = v17;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
    a2->f0x8_32 = 0x1ffff;
    return;
}

uint64_t sub_14362de50(void *a1)
{
    struct s_14362de50_32 *v1, *v3;
    struct s_1401e3b80_0 *v2;
    struct s_143ae4830_0 *v4;
    uint32_t v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_1462e68f0 *)(*(ptr_u *)a1));
    v2 = (struct s_1401e3b80_0 *)sub_1450bb780(v1->f0x9c_32);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v1))->vf61(0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_14031ebd0)(*(uint64_u *)a1, 0, 0, 0);
    local_28 = *(uint128_t *)(((char *)(a1)) + 16);
    sub_1401e3b80(v2, &local_28);
    local_38 = *(uint128_t *)(((char *)(a1)) + 32);
    sub_1416ff9f0(v2, &local_38);
    v3 = ((struct class_1462e68f0 *)(*(ptr_u *)a1));
    v4 = (struct s_143ae4830_0 *)sub_1405e5f00(v3->f0x9c_32);
    if (v4 != NULL) {
        sub_143ae4830(v4, 0);
        v3 = ((struct class_1462e68f0 *)(*(ptr_u *)a1));
    }
    v5 = v3->f0xb4_32 & 0x3e;
    if (v5 != 50) {
        return v5;
    }
    sub_1415267d0(v3->f0x9c_32, 75, 0);
    return sub_141215fe0(((struct class_1462e68f0 *)(*(uint64_u *)a1)), 2);
}

void sub_14362df10(void *a1, struct s_145302dc0_1 *a2)
{
    sub_145302dc0(a1, a2); return;
}

void sub_14362df20(struct s_14362df20_0 *a1, struct s_14362df20_1 *a2)
{
    uint64_t v1, v2, v3, v5, v11, v14;
    uint16_t v4, v10, v12;
    void *v6, *v7, *v9, *v13, *v19, *v21;
    uint32_t v8, v15, v17, v18, v20, v22, v23, v24, v25;
    struct s_140b1ee10_0 *v16;
    uint8_t local_8c[28];
    uint8_t local_70[32];
    uint8_t local_50[16];

    if (a2->f0xe0_16 == 0) {
        return;
    }
    *(uint64_u *)&local_8c[4] = 0;
    *(ptr_u *)&local_8c[20] = ((char *)((void *)a1)) + 40;
    *(ptr_u *)&local_8c[12] = ((char *)((void *)a1)) + 56;
    v1 = 0;
    do {
        v2 = a2->f0xd8_64 + v1 * 40;
        v3 = *(uint64_u *)v2;
        *(uint32_u *)local_8c = 0x3fffff;
        sub_1400bf810(v3, local_8c, 0);
        if ((~*(uint32_u *)local_8c & 0x3fffff) == 0) goto continue_b25;
        v4 = a1->f0x30_16;
        if (v4 != a1->f0x32_16) {
            v5 = v4;
        } else {
            sub_14362d500(((struct s_14362d500_0 *)(*(uint64_u *)&local_8c[20])), (uint64_t)v4 + 16, v4);
            v5 = a1->f0x30_16;
        }
        v6 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v5 + 1;
        v7 = ((char *)(v6)) + ((uint32_t)((uint64_t)(uint16_t)v5 * 5) << 5);
        *(uint64_u *)(((char *)(v7)) + 16) = v2;
        if ((int32_t)a1->f0xc_32 < (int32_t)a1->f0x8_32) {
            v8 = *(uint32_u *)local_8c;
            *(ptr_u *)local_70 = local_50;
            *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_70[8] = (void *)sub_14362e160;
            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
            *(uint32_u *)local_50 = v8;
            *(ptr_u *)&local_50[8] = a1;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
        }
        v9 = (void *)(v2 + 32);
        v10 = *(uint16_u *)v9;
        if (v10 != 0) {
            v11 = 0;
            v12 = v10;
            do {
                v13 = (void *)(v2 + 24);
                v14 = v11 << 3;
                v15 = *(uint32_u *)(*(uint64_u *)v13 + v14);
                if (v15 == 0) goto continue_b13;
                v16 = (struct s_140b1ee10_0 *)sub_1450ab0d0(*(uint32_u *)(a1->f0x0_64 + 156));
                if (v16 == NULL) goto continue_b13;
                if ((int64_t)sub_140b1ee10(v16, v15, 0) > 0) {
                    a1->f0x40_8 = 1;
                    *(uint32_u *)(((char *)(v7)) + 140) = *(uint32_u *)(*(uint64_u *)v13 + v14);
                    *(uint32_u *)(((char *)(v7)) + 144) = *(uint32_u *)(*(uint64_u *)v13 + v14 + 4);
                    goto L_b16;
                }
                v12 = *(uint16_u *)v9;
            continue_b13:
                v11 = v11 + 1;
            } while (v11 < v12);
        }
    L_b16:
        v17 = *(uint32_u *)(((char *)(v7)) + 144);
        if (v17 == 0) goto continue_b25;
        v18 = *(uint32_u *)(*(uint64_u *)&g_149dd7c58 + ((uint64_t)(v17 % *(uint32_u *)&g_149dd7c60) << 2));
        if (v18 == -1) goto continue_b25;
        v19 = *(ptr_u *)&g_149dd7c48;
        v20 = v18;
        for (;;) {
            v21 = ((char *)(v19)) + (uint64_t)v20 * 12;
            if (*(uint32_u *)v21 == v17) break;
            v22 = *(uint32_u *)(((char *)(v21)) + 8);
            if (v22 == -1) goto continue_b25;
            v20 = v22;
        }
        v23 = *(uint32_u *)(((char *)(v21)) + 4);
        if (v23 == -1) goto continue_b25;
        v24 = v23 & 0x3fffff;
        if ((((v24 == 0x3fffff) | *(uint8_t *)&local_8c[4]) & 1) == 0) {
            v25 = *(uint32_u *)&g_149dd7bd4;
            sub_1451d0a60(local_70, ((v25 & 0x3f) << 22) | v24, v25);
            *(uint64_u *)&local_8c[4] = (sub_144fefc40(((void *)(*(uint64_u *)&local_8c[12])), *(uint32_u *)local_70, (__clobbered_r8 & 0xffffffffffff0000) | 40) & 0xffffffffffffff00) | 1;
        }
    continue_b25:
        v1 = v1 + 1;
    } while (v1 < a2->f0xe0_16);
    return;
}

uint64_t sub_14362e160(struct s_14362e160_0 *a1)
{
    struct s_14362e160_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    uint32_t local_14;

    v1 = (struct s_14362e160_32 *)a1->f0x8_64;
    v2 = v1->f0xc_32;
    if (v2 != v1->f0x8_32) {
        v3 = a1->f0x0_32;
        v4 = *(uint32_u *)&g_14ab5d128;
        v5 = ((char *)((void *)v1)) + ((uint64_t)v2 << 2) + 16;
        v1->f0xc_32 = v2 + 1;
        *(uint32_u *)v5 = 0xfffffff;
        sub_1451d0a60(&local_14, v3, v4);
        v1 = (struct s_14362e160_32 *)sub_144fefc40(v5, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 8);
    }
    return (uint64_t)v1;
}

void sub_14362e1c0(struct s_14362e1c0_0 *a1, struct s_14362e1c0_1 *a2)
{
    uint64_t v1, v2, v5, v9, v13, v16, v18, v19, v26, v35, v47, v53, v57, v61, v68;
    void *v3, *v4, *v6, *v7, *v8, *v11, *v14, *v17, *v41, *v48, *v56, *v58, *v67, *v69;
    uint32_t v10, v12, v15, v27, v28, v29, v30, v39, v40, v43, v46, v49, v50, v51, v52, v55, v59, v60,
        v64, v72, v73;
    struct s_14362e1c0_32 *v20;
    int32_t v21, v22, v23, v32, v62, v63;
    float v24, v25, v36, v37, v42, v70, v71;
    int64_t v31, v65, v66;
    uint128_t v33, v34;
    struct s_14362e1c0_33 *v38;
    bool v44, v45;
    struct s_14362e1c0_34 *v54;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_164[4];
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[104];
    uint64_t local_f0;

    if (a1->f0x30_16 == 0) {
        return;
    }
    *(ptr_u *)&local_158[80] = a2;
    *(ptr_u *)&local_158[72] = a1;
    v1 = 0;
    do {
        v2 = a1->f0x28_64 + v1 * 160;
        v3 = (void *)(v2 + 28);
        *(uint32_u *)v3 = 0;
        v4 = (void *)(v2 + 32);
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)v4 = 0;
        v6 = (void *)(v2 + 24);
        *(uint32_u *)v6 = 0;
        v7 = (void *)(v2 + 44);
        *(uint32_u *)v7 = 0;
        v8 = (void *)(v2 + 48);
        v9 = *(uint64_u *)v8;
        if (v9 == 0) {
            *(uint32_u *)(v2 + 40) = 0;
        } else {
            sub_144d9c130(v9);
            v10 = *(uint32_u *)v6;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v2 + 40) = 0;
            if (v10 >= 5) goto L_b13;
        }
        v11 = (void *)sub_144d9c140(4, 20);
        v12 = *(uint32_u *)v3;
        if (v12 != 0) {
            memcpy(v11, ((void *)(*(uint64_u *)v4)), (uint64_t)v12 << 2);
        }
        v13 = *(uint64_u *)v4;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(ptr_u *)v4 = v11;
        *(uint32_u *)v6 = 5;
        if (*(uint32_u *)(v2 + 40) <= 4) {
        L_b13:
            v14 = (void *)sub_144d9c140(4, 20);
            v15 = *(uint32_u *)v7;
            if (v15 != 0) {
                memcpy(v14, ((void *)(*(uint64_u *)v8)), (uint64_t)v15 << 2);
            }
            v16 = *(uint64_u *)v8;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(ptr_u *)v8 = v14;
            *(uint32_u *)(v2 + 40) = 5;
        }
        v17 = (void *)(v2 + 132);
        *(uint64_u *)v17 = 0xbf800000bf800000;
        v18 = *(uint64_u *)(v2 + 16);
        *(uint64_u *)&local_158[96] = v18;
        if (v18 == 0) goto continue_b86;
        v19 = a2->f0x40_64;
        *(uint64_u *)&local_158[48] = v1;
        *(uint64_u *)local_158 = v19;
        *(uint64_u *)&local_158[8] = 0xffffffff;
        *(uint64_u *)&local_158[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_158[24] = 0;
        *(uint64_u *)&local_158[32] = 0x3f80000000000000;
        *(uint64_u *)&local_158[40] = 0x7ea9dfc47ea9dfc4;
        sub_141d8d420(((struct s_141d8d420_0 *)(local_158)));
        sub_141d8d420(((struct s_141d8d420_0 *)(local_158)));
        v20 = ((struct s_140057c80_38 *)(*(ptr_u *)local_158));
        v21 = *(uint32_u *)&local_158[8];
        v22 = v20->f0x1c_32 & 0x7fffffff;
        v23 = *(uint32_u *)&local_158[16];
        local_160 = v23;
        if (__builtin_expect(!!(((v21 >= v23) & (v21 < v22)) == 0), 1)) {
            v1 = *(uint64_u *)&local_158[48];
        } else {
            v24 = *(float_u *)&local_158[32];
            v25 = *(float_u *)&local_158[36];
            v26 = *(uint32_u *)&local_158[12];
            v27 = *(uint32_u *)&local_158[40];
            v28 = *(uint32_u *)&local_158[44];
            v29 = *(uint32_u *)&local_158[28];
            v30 = *(uint32_u *)&local_158[24];
            *(ptr_u *)&local_158[56] = v20;
            local_170 = (uint64_t)v20 + 32;
            *(uint64_u *)&local_158[88] = 0xffffffffffffffe0 - (uint64_t)v20;
            *(uint64_u *)&local_158[64] = v26;
            local_174 = v29;
            local_178 = v27;
            local_17c = v28;
            *(uint32_u *)local_164 = v_fcmp_oeq32x4((uint128_t)as_u32(v25), 0x3f800000) & v_fcmp_oeq32x4((uint128_t)as_u32(v24), 0);
            v31 = (uint32_t)v21;
            v32 = v22;
            v33 = 0xbf800000;
            v34 = 0xbf800000;
            for (;;) {
                v35 = *(uint64_u *)local_170;
                if (__builtin_expect(!!(v35 == 1 || v35 == *(uint64_u *)&local_158[88]), 1)) {
                    v36 = as_f32((uint32_t)v33);
                    v37 = as_f32((uint32_t)v34);
                    break;
                }
                v38 = ((struct s_14003bf10_33 *)(*(ptr_u *)&local_158[96]));
                v39 = v38->f0xc_32;
                v40 = v38->f0x10_32;
                v41 = (void *)(v35 + local_170 + (uint64_t)(uint32_t)((int32_t)((uint32_t)*(uint64_u *)&local_158[64] + (uint32_t)v31) % v32) * 80);
                sub_140092750(&local_f0, sub_144d9e2f0(((struct s_1400525e0_35 *)(v41)), 0x7ea9dfc4));
                sub_140014c20(((struct s_140014c20_0 *)(local_f0)), &local_15c, 0);
                v42 = *(float_u *)(((char *)(v41)) + 72);
                v43 = local_15c;
                v44 = v43 != v39;
                v45 = v43 == v40;
                if (__builtin_expect(!!(v43 == v39), 0)) {
                    v46 = *(uint32_u *)v3;
                    if (v46 != *(uint32_u *)v6) {
                        v47 = v46;
                        v48 = *(ptr_u *)v4;
                        v49 = local_178;
                        v50 = local_17c;
                    } else {
                        v51 = (v46 < 2 ? 1 : v46 >> 1) + v46;
                        v48 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v51 << 2, 0);
                        v52 = *(uint32_u *)v3;
                        if (v52 != 0) {
                            memcpy(v48, ((void *)(*(uint64_u *)v4)), (uint64_t)v52 << 2);
                        }
                        v53 = *(uint64_u *)v4;
                        if (v53 == 0) {
                            v50 = local_17c;
                        } else {
                            sub_144d9c130(v53);
                            v50 = local_17c;
                        }
                        *(ptr_u *)v4 = v48;
                        *(uint32_u *)v6 = v51;
                        v47 = *(uint32_u *)v3;
                        v49 = local_178;
                    }
                    *(uint32_u *)v3 = v47 + 1;
                    *(float_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)v47 << 2)) = v42;
                    v33 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), (uint128_t)as_u32(v42), (uint128_t)as_u32(f32_min_x86(v42, as_f32((uint32_t)v33))));
                } else {
                    v49 = local_178;
                    v50 = local_17c;
                }
                if ((v44 & v45) == 0) {
                    v54 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_158[56]));
                } else {
                    v54 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_158[56]));
                    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v34, 0) | v_fcmp_olt32x4((uint128_t)as_u32(v42), v34)) & 1) != 0), 0)) {
                        v34 = (uint128_t)as_u32(v42);
                    }
                    v55 = *(uint32_u *)v7;
                    v56 = (void *)(v2 + 40);
                    if (v55 != *(uint32_u *)v56) {
                        v57 = v55;
                        v58 = *(ptr_u *)v8;
                    } else {
                        v59 = (v55 < 2 ? 1 : v55 >> 1) + v55;
                        v58 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
                        v60 = *(uint32_u *)v7;
                        if (v60 != 0) {
                            memcpy(v58, ((void *)(*(uint64_u *)v8)), (uint64_t)v60 << 2);
                        }
                        v61 = *(uint64_u *)v8;
                        if (v61 == 0) {
                            v50 = local_17c;
                        } else {
                            sub_144d9c130(v61);
                            v50 = local_17c;
                        }
                        *(ptr_u *)v8 = v58;
                        *(uint32_u *)v56 = v59;
                        v57 = *(uint32_u *)v7;
                        v49 = local_178;
                    }
                    *(uint32_u *)v7 = v57 + 1;
                    *(float_u *)(((char *)(v58)) + ((uint64_t)(uint32_t)v57 << 2)) = v42;
                }
                v62 = v54->f0x1c_32 & 0x7fffffff;
                if ((int32_t)v31 < v62) {
                    v63 = (uint32_t)v31 + 1;
                    if (v63 >= v62) {
                        v31 = (uint32_t)v63;
                    } else {
                        v31 = (uint32_t)v63;
                        do {
                            v64 = (int32_t)(v31 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v31 & 0x1f);
                            if ((v64 & v30) == 0) {
                                v30 = v30 | v64;
                                v65 = (int32_t)((uint32_t)*(uint64_u *)&local_158[64] + (uint32_t)v31);
                                v66 = v65 / (uint32_t)v62;
                                if ((int32_t)v66 != v66) __trap("de");
                                v67 = (void *)local_170;
                                v68 = *(uint64_u *)v67;
                                v69 = (void *)((uint64_t)(uint32_t)(v65 % (uint32_t)v62) * 80 + (v68 != 1 ? (uint64_t)v67 + v68 : 0));
                                if (__builtin_expect(!!(v25 >= 0.0f), 0)) {
                                    if ((*(uint8_t *)local_164 & 1) == 0) {
                                        v70 = *(float_u *)(((char *)(v69)) + 72);
                                        v71 = *(float_u *)(((char *)(v69)) + 76);
                                        if (!(v71 >= v70)) {
                                            if (!(v25 >= v24)) {
                                                if (v70 > v25) {
                                                    if (((uint8_t)(v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v24)) & v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v70))) & 1) == 0 && v24 > v71) {
                                                        if (0.0f > v71) goto continue_b60;
                                                    }
                                                }
                                            } else if (((uint8_t)(v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v24)) & v_fcmp_uge32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v70))) & 1) == 0) {
                                                if (v24 > v71) goto continue_b60;
                                            }
                                        } else {
                                            if (!(v25 >= v24)) {
                                                if (!(v24 > v71) && !(v70 > 1.0f)) goto L_b56;
                                                if (0.0f > v71) goto continue_b60;
                                            } else if (v24 > v71) goto continue_b60;
                                            if (v70 > v25) goto continue_b60;
                                        }
                                    }
                                }
                            L_b56:
                                if (v49 != 0 && *(uint32_u *)(((char *)(v69)) + 64) != v49) goto continue_b60;
                                if (v50 != 0) {
                                    if (sub_144d9e2f0(((struct s_1400525e0_35 *)(v69)), v50) == 0) {
                                        v49 = local_178;
                                        v50 = local_17c;
                                        goto continue_b60;
                                    }
                                }
                                local_174 = local_174 | v64;
                                goto L_b76;
                            }
                            if ((local_174 & v64) != 0) goto L_b76;
                        continue_b60:
                            v72 = (uint32_t)v31 + 1;
                            v31 = v72;
                        } while ((uint32_t)v62 != v72);
                        v31 = (uint32_t)v62;
                    }
                L_b76:
                    v73 = local_174;
                    *(uint32_u *)&local_158[8] = v31;
                    *(uint32_u *)&local_158[24] = v30;
                    *(uint32_u *)&local_158[28] = v73;
                }
                if ((int32_t)v31 < (int32_t)local_160) {
                    v36 = as_f32((uint32_t)v33);
                    v37 = as_f32((uint32_t)v34);
                    break;
                }
                if ((int32_t)v31 >= v62) {
                    v36 = as_f32((uint32_t)v33);
                    v37 = as_f32((uint32_t)v34);
                    break;
                }
                v32 = v62;
            }
            if (v36 > -1.0f) {
                *(float_u *)v17 = v36;
            }
            a2 = ((struct s_14000b810_32 *)(*(ptr_u *)&local_158[80]));
            a1 = ((struct s_14362d430_0 *)(*(ptr_u *)&local_158[72]));
            v1 = *(uint64_u *)&local_158[48];
            if (v37 > -1.0f) {
                *(float_u *)(v2 + 136) = v37;
            }
        }
    continue_b86:
        v1 = v1 + 1;
    } while (v1 < a1->f0x30_16);
    return;
}

void sub_14362e940(struct s_14362e940_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    float v3, v6, v7;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = a1->f0x84_f32;
        v4 = (void *)a1->f0x20_64;
        v5 = 0;
        v2 = 0xbf800000;
        do {
            v6 = *(float_u *)(((char *)(v4)) + (v5 << 2));
            if (v6 > v3 && (v7 = v3 - v6, !(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)))) {
                v2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_max_x86(v6, as_f32((uint32_t)v2))));
            }
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    a1->f0x84_32 = v2;
    return;
}

void sub_14362e9e0(struct s_14362e9e0_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    float v3, v6, v7;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = a1->f0x88_f32;
        v4 = (void *)a1->f0x20_64;
        v5 = 0;
        v2 = 0xbf800000;
        do {
            v6 = *(float_u *)(((char *)(v4)) + (v5 << 2));
            if (v6 > v3 && (v7 = v3 - v6, !(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)))) {
                v2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_max_x86(v6, as_f32((uint32_t)v2))));
            }
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    a1->f0x88_32 = v2;
    return;
}

void sub_14362ea80(struct s_14362ea80_0 *a1, float a2)
{
    uint64_t v1, v2;
    void *v3, *v8, *v11, *v20, *v21;
    float v4, v10;
    uint32_t v5, v7, v13, v15, v16, v18, v19;
    struct s_14362ea80_32 *v6;
    int32_t v9, v12;
    struct s_14362ea80_33 *v14;
    struct s_14362ea80_34 *v17;
    v256_t v22;
    uint8_t local_179[1];
    uint8_t local_178[16];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[146];

    if (a1->f0x30_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x28_64 + v1);
        if (*(uint32_u *)(((char *)(v3)) + 28) == 0 && *(uint32_u *)(((char *)(v3)) + 44) == 0) goto continue_b23;
        v4 = *(float_u *)(((char *)(v3)) + 132);
        if (v4 >= 0.0f && a2 > v4) {
            sub_14362e940(((struct s_14362e940_0 *)(v3)));
            v5 = *(uint32_u *)(((char *)(v3)) + 8);
            if (v5 != 0x1ffff) {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) goto L_b10;
                }
            }
            v8 = ((char *)(v3)) + 4;
            v9 = *(uint32_u *)v8;
            if (v9 >= 0) {
                sub_141276940((uint32_t)v9);
                *(uint32_u *)v8 = 0xffffffff;
            }
            sub_14086e840(((struct s_14068de80_0 *)(local_e8)), *(uint64_u *)*(uint64_u *)(((char *)(v3)) + 16), 25);
            *(uint8_t *)&local_e8[145] = *(uint8_t *)&local_e8[145] | 1;
            *(ptr_u *)local_108 = local_179;
            *(ptr_u *)&local_108[8] = (void *)sub_140004380;
            *(ptr_u *)&local_108[16] = (void *)sub_140004380;
            *(ptr_u *)local_178 = v3;
            *(ptr_u *)&local_178[8] = a1;
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            *(v256_u *)local_168 = v256(0, 0, 0, 0);
            *(ptr_u *)local_128 = local_178;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            *(ptr_u *)&local_128[8] = (void *)sub_14362ed70;
            *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
            *(uint32_u *)v8 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_e8)), local_128, local_108, local_168, ((uint64_t)(local_148)));
            return;
        }
    L_b10:
        v10 = *(float_u *)(((char *)(v3)) + 136);
        if (v10 >= 0.0f && a2 > v10) {
            sub_14362e9e0(((struct s_14362e9e0_0 *)(v3)));
            v11 = ((char *)(v3)) + 4;
            v12 = *(uint32_u *)v11;
            if (v12 < 0) {
                v13 = *(uint32_u *)(((char *)(v3)) + 8);
                if (v13 != 0x1ffff) {
                    v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                    v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                    if ((~v15 & v14->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v13 & 0xfffe0000) && v14->f0x0_64 != 0) {
                        sub_14362d870(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14362d870_1 *)(v3))); return;
                    }
                }
            } else {
                sub_141276940((uint32_t)v12);
                *(uint32_u *)v11 = 0xffffffff;
            }
        }
        v16 = *(uint32_u *)(((char *)(v3)) + 8);
        if (v16 == 0x1ffff) goto continue_b23;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) goto continue_b23;
        if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b23;
        v20 = (void *)v17->f0x0_64;
        if (v20 != NULL) {
            v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
            v22 = *(v256_u *)(((char *)(v21)) + 64);
            *(v256_u *)(((char *)(v3)) + 96) = *(v256_u *)(((char *)(v21)) + 96);
            *(v256_u *)(((char *)(v3)) + 64) = v22;
            *(uint32_u *)(((char *)(v3)) + 128) = *(uint32_u *)&g_14abbef40;
        }
    continue_b23:
        v2 = v2 + 1;
        v1 = v1 + 160;
    } while (v2 < a1->f0x30_16);
    return;
}
