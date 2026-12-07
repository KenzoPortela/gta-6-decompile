#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_140096510.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14068e120.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acac90.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/text/text_142238350.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3550.h"
#include "americas/src/sub_story/game/control/control_1422d4540.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f43c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14589bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145a742a0.h"

void sub_1422d4c90(struct s_1422d4df0_0 *a1, struct s_1422d4c90_1 *a2, uint32_t a3, uint16_t a4)
{
    sub_1422d4df0(a1, a2, a4);
    a2->f0x8_32 = a3;
    a2->f0x90_8 = a2->f0x90_8 | 1;
    a2->f0x88_32 = 0xffffffff;
    return;
}

void sub_1422d4cc0(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 3040;
    if ((uint8_t)sub_140bb6f40(((struct s_140bb6f40_0 *)(v1))) == 0) {
        return;
    }
    sub_1427f43c0(((struct s_140bb6f40_0 *)(v1)), a2); return;
}

void sub_1422d4d00(void *a1)
{
    sub_1422d4d20(a1, 0);
    sub_1422d4d30(a1, 0.0f); return;
}

int32_t sub_1422d4d20(void *a1, uint32_t a2)
{
    return sub_1422d4d60(((struct s_1401a3360_32 *)(((char *)(a1)) + 2304)), a2);
}

void sub_1422d4d30(void *a1, uint128_t a2)
{
    sub_1422d4d40(((struct s_1422d4d40_0 *)(((char *)(a1)) + 72)), a2); return;
}

void sub_1422d4d40(struct s_1422d4d40_0 *a1, float a2)
{
    a1->f0x39_8 = 0;
    a1->f0x8b0_8 = 0;
    a1->f0x30_32 = as_u32(a2);
    return;
}

uint32_t sub_1422d4d60(struct s_1422d4d60_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x8_32 = 0;
    v1 = a2 < 6 ? a2 : 6;
    a1->f0xc_32 = v1;
    return v1;
}

int8_t sub_1422d4d80(struct s_1422d4d80_0 *a1, struct s_1422d4d80_1 *a2)
{
    uint64_t r9;
    uint32_t v1;
    uint8_t v2, v7;
    uint64_t v3, v4;
    void *v5, *v6;

    v1 = a2->f0x18_32;
    if (v1 != a1->f0x2d8_32) {
        v2 = 1;
    } else {
        if (v1 != 0) {
            v3 = (r9 & 0xffffffffffffff00) | 1;
            for (;;) {
                v4 = (uint32_t)(uint8_t)(v3 - 1) << 2;
                v5 = ((char *)((void *)a2)) + v4;
                v6 = ((char *)((void *)a1)) + v4;
                v7 = (*(uint8_t *)(((char *)(v5)) + 2) != *(uint8_t *)(((char *)(v6)) + 706)) | (*(uint16_u *)v5 != *(uint16_u *)(((char *)(v6)) + 704));
                if ((~v7 & (v1 > (uint8_t)v3)) == 0) {
                    return v7;
                }
                v3 = (uint8_t)((uint8_t)v3 + 1);
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_1422d4df0(struct s_1422d4df0_0 *a1, struct s_14047e480_1 *a2, uint16_t a3)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_14042ced0_0 *v3;

    v1 = ((char *)((void *)a1)) + 32;
    sub_14042ced0(((struct s_1401afbd0_36 *)(v1)), *(uint32_u *)&g_14a943794, a3);
    if (a1->f0xd20_8 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x0_32;
    }
    sub_1422d4ec0(a2, ((struct s_1401afbd0_36 *)(v1)), v2);
    if ((uint8_t)sub_1422d4ef0(a1->f0x8_64) != 0) {
        v3 = (struct s_14042ced0_0 *)a1->f0x8_64;
        sub_14042ced0(v3, *(uint32_u *)&g_14a943794, a3);
        if (a1->f0xd20_8 == 0) {
            v4 = 0;
        } else {
            v4 = a1->f0x0_32;
        }
        sub_1422d4ec0(a2, v3, v4);
        v5 = a1->f0xb70_64;
        sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 56)), ((void *)((int8_t)a1->f0xb7f_8 < 0 ? (uint64_t)&a1->f0xb70_64 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb))));
    }
    sub_1422d4f10(((struct s_1422d4f10_0 *)(a1))); return;
}

void sub_1422d4ec0(struct s_14047e480_1 *a1, struct s_14047e480_0 *a2, uint32_t a3)
{
    sub_14068e120(a2);
    sub_14047e480(a2, a1, a3); return;
}

int32_t sub_1422d4ef0(uint64_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d4540(((void *)(a1)));
}

void sub_1422d4f10(struct s_1422d4f10_0 *a1)
{
    if (a1->f0x138_32 != 3) {
        if ((*(uint32_u *)&g_1474f7468 & 0xfffffffd) != 1) {
            return;
        }
    }
    a1->f0xd21_8 = 0;
    return;
}

int32_t sub_1422d4f30(uint32_t a1)
{
    return *(uint32_u *)(g_1474f73c0 + (a1 != 3 ? ((uint64_t)(a1 == 2) << 2) + 60 : 68));
}

void sub_1422d4f60(uint8_t a1, void *a2)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return;
    }
    sub_1422d4d30(a2, -1.0f);
    sub_1422d4d20(a2, 1); return;
}

void sub_1422d4fa0(struct s_1422d4fa0_0 *a1, struct s_1422d4fa0_1 *a2)
{
    int8_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4, v5, v6;
    uint64_t local_28;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x60fc2879)   == 0), 1)) {
        return;
    }
    v1 = a1->f0xc0_64;
    if ((v1 & 0x40) != 0) {
        a2->f0x10_32 = a1->f0xd1c_32;
    }
    a2->f0x68_32 = a1->f0xd04_32;
    if (v1 < 0) {
        sub_1422d5080(a1, &local_28);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v2);
        v4 = (uint8_t)v3 << 4;
    } else {
        v4 = 0;
    }
    v5 = (a2->f0x30_8 & 0xef) | v4;
    a2->f0x30_8 = v5;
    if ((a1->f0xc1_8 & 1) != 0) {
        v6 = ~a1->f0xd14_8 & 1;
    } else {
        v6 = 0;
    }
    a2->f0x30_8 = (v5 & 0xfe) | v6;
    return;
}

int8_t sub_1422d5060(void *a1)
{
    return (v_sgt64x2(*(uint128_t *)a1 & u128(0x1010, 0x20004000000), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
}

void sub_1422d5080(struct s_1422d5080_0 *a1, void *a2)
{
    struct s_1422d5080_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_18;

    if (a1->f0xbd8_32 == 0) {
        if ((a1->f0xc0_8 & 1) != 0 && (a1->f0xc7c_8 & 4) == 0) {
            v1 = (struct s_1422d5080_32 *)sub_144fbd310(1);
            v2 = a1->f0xd00_16;
            v3 = v1->f0x308_64;
            local_18 = a1->f0xd02_8;
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2a45_8;
            sub_14501bda0(v3, v4, a2, v2, local_18);
            return;
        }
    }
    v2 = a1->f0xd00_16;
    v3 = *(uint64_u *)&g_14ab7b498;
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)&g_14ab7dbd5;
    local_18 = a1->f0xd02_8;
    sub_14501bda0(v3, v4, a2, v2, local_18);
    return;
}

int8_t class_14619ce68::sub_1422d5100(struct s_140001440_32 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v8, v9;
    struct s_1422d5100_32 *v4;
    uint32_t v5, v6, v10;
    void *v7;
    struct s_1422d5100_33 *v11;
    uint8_t local_c0[8];
    uint8_t local_b8[128];

    *(uint64_u *)local_c0 = 32;
    v1 = a2->f0x9c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a2 + ((int64_t)v1 << 2) + 132;
    v3 = (uint32_t)this->f0xf80_16 & 1;
    v4 = ((struct s_140143bb0_42 *)(((char *)((void *)a2)) + 132));
    do {
        sub_1452466e0(&g_14ab778d0, v4->f0x0_16, v4->f0x2_8, ((struct s_140001550_33 *)(local_c0)));
        v5 = *(uint32_u *)&local_c0[4];
        if (v5 == 0) goto continue_b11;
        v6 = this->f0x148_32;
        if (v6 == 0) goto continue_b11;
        v8 = (uint64_t)local_b8 + ((uint64_t)v5 << 2);
        v7 = (void *)this->f0x140_64;
        v9 = (uint64_t)local_b8;
        do {
            v10 = *(uint32_u *)v9;
            v11 = ((struct s_1422d5100_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(v10 % v6) << 3))));
            for (; v11 != NULL; v11 = ((struct s_1422d5100_33 *)(v11->f0xa0_64))) {
                if (v10 != v11->f0x0_32) continue;
                if (*(uint32_u *)(((char *)((void *)v11)) + v3 * 40 + 40) == 0) break;
                return 1;
            }
            v9 = v9 + 4;
        } while (v9 != v8);
    continue_b11:
        v4 = ((struct s_140143bb0_42 *)(((char *)((void *)v4)) + 4));
        *(uint32_u *)&local_c0[4] = 0;
    } while ((uint64_t)v4 != v2);
    return 0;
}

void sub_1422d51f0(struct s_1422d51f0_0 *a1, struct s_1422d51f0_1 *a2)
{
    int32_t v1, v13, v19, v32;
    void *v2, *v3, *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v15, *v17, *v18, *v21, *v23, *v24, *v26, *v29,
        *v33, *v34;
    uint32_t v5, v27, v37;
    uint128_t v7;
    uint64_t v14, v16, v20, v22, v30, v31;
    struct s_1422d51f0_32 *v25;
    v256_t v28;
    struct s_1450cb0e0_0 *v35;
    struct s_1422d51f0_33 *v36;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = ((char *)(v2)) + (int64_t)v1 * 576;
    v4 = ((char *)(v3)) - 576;
    if (v4 == a2) {
        v5 = v1;
    } else {
        sub_1403c9020(((struct s_140008d40_0 *)(a2)));
        v6 = ((char *)((void *)a2)) + 80;
        *(uint128_t *)v4 = 0;
        *(uint128_t *)a2 = *(uint128_t *)v4;
        a2->f0x10_32 = *(uint32_u *)(((char *)(v3)) - 560);
        v7 = *(uint128_u *)(((char *)(v3)) - 540);
        *(uint128_u *)(((char *)((void *)a2)) + 24) = *(uint128_u *)(((char *)(v3)) - 552);
        *(uint128_u *)(((char *)((void *)a2)) + 36) = v7;
        a2->f0x34_16 = *(uint16_u *)(((char *)(v3)) - 524);
        a2->f0x48_8 = *(uint8_t *)(((char *)(v3)) - 504);
        *(uint128_u *)(((char *)((void *)a2)) + 56) = *(uint128_u *)(((char *)(v3)) - 520);
        sub_1403c9020(((struct s_140008d40_0 *)(v6)));
        v8 = ((char *)(v3)) - 496;
        v9 = ((char *)((void *)a2)) + 96;
        *(uint128_t *)v6 = *(uint128_t *)v8;
        *(uint128_t *)v8 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(v9)));
        v10 = ((char *)(v3)) - 480;
        v11 = ((char *)((void *)a2)) + 112;
        *(uint128_t *)v9 = *(uint128_t *)v10;
        *(uint128_t *)v10 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(v11)));
        v12 = ((char *)(v3)) - 464;
        *(uint128_t *)v11 = *(uint128_t *)v12;
        *(uint128_t *)v12 = 0;
        a2->f0x80_32 = *(uint32_u *)(((char *)(v3)) - 448);
        v13 = *(uint32_u *)(((char *)(v3)) - 420);
        a2->f0x9c_32 = v13;
        if (v13 != 0) {
            v14 = (int64_t)v13 << 2;
            v15 = ((char *)(v3)) - 442;
            v16 = 0;
            do {
                v17 = ((char *)(v15)) + v16;
                v18 = ((char *)((void *)a2)) + v16;
                *(uint8_t *)(((char *)(v18)) + 134) = *(uint8_t *)v17;
                *(uint16_u *)(((char *)(v18)) + 132) = *(uint16_u *)(((char *)(v17)) - 2);
                *(uint8_t *)(((char *)(v18)) + 135) = 0;
                v16 = v16 + 4;
            } while (v14 != v16);
        }
        a2->f0xa8_8 = *(uint8_t *)(((char *)(v3)) - 408);
        a2->f0xa0_64 = *(uint64_u *)(((char *)(v3)) - 416);
        v19 = *(uint32_u *)(((char *)(v3)) - 384);
        a2->f0xc0_32 = v19;
        if (v19 != 0) {
            v20 = (int64_t)v19 << 2;
            v21 = ((char *)(v3)) - 398;
            v22 = 0;
            do {
                v23 = ((char *)(v21)) + v22;
                v24 = ((char *)((void *)a2)) + v22;
                *(uint8_t *)(((char *)(v24)) + 178) = *(uint8_t *)v23;
                *(uint16_u *)(((char *)(v24)) + 176) = *(uint16_u *)(((char *)(v23)) - 2);
                *(uint8_t *)(((char *)(v24)) + 179) = 0;
                v22 = v22 + 4;
            } while (v20 != v22);
        }
        v25 = (struct s_1422d51f0_32 *)a2->f0xd0_64;
        v26 = ((char *)(v3)) - 368;
        a2->f0xd0_64 = *(uint64_u *)v26;
        *(uint64_u *)v26 = 0;
        if (v25 != NULL) {
            v27 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v25, 3)(v25, 1);
            }
        }
        a2->f0xd8_32 = *(uint32_u *)(((char *)(v3)) - 360);
        *(uint128_t *)(((char *)((void *)a2)) + 224) = *(uint128_t *)(((char *)(v3)) - 352);
        a2->f0xed_64 = *(uint64_u *)(((char *)(v3)) - 339);
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 248)), ((struct s_1400028d0_0 *)(((char *)(v3)) - 328)));
        a2->f0x110_64 = *(uint64_u *)(((char *)(v3)) - 304);
        sub_140872980(((char *)((void *)a2)) + 288, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) - 288))));
        a2->f0x138_32 = *(uint32_u *)(((char *)(v3)) - 264);
        *(uint128_u *)(((char *)((void *)a2)) + 296) = *(uint128_u *)(((char *)(v3)) - 280);
        a2->f0x140_64 = *(uint64_u *)(((char *)(v3)) - 256);
        a2->f0x148_64 = *(uint64_u *)(((char *)(v3)) - 248);
        v28 = *(v256_u *)(((char *)(v3)) - 220);
        *(v256_u *)(((char *)((void *)a2)) + 336) = *(v256_u *)(((char *)(v3)) - 240);
        *(v256_u *)(((char *)((void *)a2)) + 356) = v28;
        *(uint128_t *)(((char *)((void *)a2)) + 400) = *(uint128_t *)(((char *)(v3)) - 176);
        a2->f0x19d_64 = *(uint64_u *)(((char *)(v3)) - 163);
        a2->f0x1b0_64 = 32;
        v29 = ((char *)(v3)) - 144;
        v30 = *(uint64_u *)v29;
        if (__builtin_expect(!!((((uint32_t)v30 > 32) | ((uint32_t)(v30 >> 32) == 0)) != 0), 0)) {
            v31 = v30;
        } else {
            if ((uint32_t)(v30 >> 32) >= 33) {
                a2->f0x1b0_32 = (uint32_t)(v30 >> 32);
            }
            memcpy(((char *)((void *)a2)) + 440, ((char *)(v3)) - 136, (uint64_t)(uint32_t)(v30 >> 32) << 2);
            v31 = *(uint64_u *)v29;
        }
        a2->f0x1b0_64 = v31;
        *(uint64_u *)v29 = 32;
        a2->f0x238_16 = *(uint16_u *)(((char *)(v3)) - 8);
        v5 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v32 = v5 - 1;
    a1->f0x4_32 = v32;
    v33 = ((char *)(v2)) + (int64_t)v32 * 576;
    *(uint64_u *)(((char *)(v33)) + 432) = 32;
    v34 = ((char *)(v33)) + 288;
    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)v34));
    if (v35 != NULL) {
        sub_1450cb0e0(v35, v34);
    }
    *(uint64_u *)v34 = 0;
    v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v33)) + 208)));
    if (v36 != NULL) {
        v37 = atomic_add32((uint64_t)&v36->f0x8_32, 0xffffffff);
        if (v37 == 1) {
            VCALL(v36, 3)(v36, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v33)) + 112)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v33)) + 96)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v33)) + 80)));
    sub_1403c9020(((struct s_140008d40_0 *)(v33)));
    return;
}

void sub_1422d55e0(void *a1)
{
    sub_1422d5610(((struct s_1414cd220_34 *)(((char *)(a1)) + 72))); return;
}

void sub_1422d55f0(void *a1)
{
    sub_1422d5600(((struct s_1414cd220_34 *)(((char *)(a1)) + 72))); return;
}

void sub_1422d5600(struct s_1422d5600_0 *a1)
{
    a1->f0x4bc_32 = 2;
    return;
}

void sub_1422d5610(struct s_1422d5610_0 *a1)
{
    a1->f0x4bc_32 = 3;
    return;
}

void sub_1422d5620(struct s_1422d5620_0 *a1, struct s_1422d5620_1 *a2)
{
    uint64_t v1;
    int32_t v2;
    void *v3, *v4;
    struct s_1422d5620_32 *v5;
    uint32_t v6, v8;
    uint8_t v7;
    uint8_t local_48[4];
    uint8_t local_44[3];

    v1 = ((uint64_t)(sub_144fbd310(1)));
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + ((int64_t)v2 << 3);
    v4 = (void *)(v1 + 704);
    do {
        v5 = (struct s_1422d5620_32 *)a1->f0x0_64;
        if ((uint8_t)sub_14042cea0(v5->f0xc0_64, (uint8_t)a2->f0x4_32) != 0 || (v5->f0xc7c_8 & 4) != 0) goto continue_b8;
        if ((uint8_t)sub_1422d5ab0(v5) == 0) goto continue_b8;
        if (v5->f0x40_32 == 0) goto continue_b8;
        v6 = 0;
        do {
            sub_1452e2fd0(v5, ((struct s_140d1b0b0_1 *)(local_44)), v6);
            v7 = *(uint8_t *)&local_44[2];
            *(uint16_u *)local_48 = *(uint16_u *)local_44;
            *(uint8_t *)&local_48[2] = v7;
            *(uint8_t *)&local_48[3] = 0;
            sub_141acac90(((struct class_1465b4a10 *)(v4)), ((struct s_140143bb0_42 *)(local_48)));
            v8 = v6 + 1;
            v6 = v8;
        } while (v6 < v5->f0x40_32);
    continue_b8:
        a1 = ((struct s_1406fb690_1 *)(((char *)((void *)a1)) + 8));
    } while (a1 != v3);
    return;
}

void sub_1422d56f0(uint32_t a1, struct s_1422d56f0_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    int32_t v2;
    uint64_t v3;

    if ((a2->f0xc4_8 & 0x10) == 0) {
        return;
    }
    v1 = ((char *)(a3)) + (uint64_t)(~a1 & 1) * 40;
    v2 = *(uint32_u *)(((char *)(v1)) + 32);
    if (v2 < 1) {
        sub_14112d920(200, 0.15f, 0); return;
    }
    v3 = (int64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    v5 = v1;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        if (v3 == 8) {
            sub_14112d920(200, 0.15f, 0); return;
        }
        v5 = ((char *)(v5)) + 8;
        v3 = v3 - 8;
    }
    if (v5 != v4) {
        if ((uint32_t)(~((uint64_t)v5 - (uint64_t)v1) >> 3) != 0) {
            return;
        }
    }
    sub_14112d920(200, 0.15f, 0); return;
}

void class_14619ce68::sub_1422d5760(struct s_1401afbd0_36 *a2, uint128_t a3)
{
    void *v1, *v2, *v4, *v5, *v8, *v9;
    uint32_t v3, v7, v11;
    uint64_t v6, v10;
    uint8_t v12;
    float v13;
    uint64_t local_50;

    v1 = ((char *)((void *)a2)) + 80;
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2, 0);
    if (v3 <= 23) {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 3);
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) {
            sub_14589bbd0(v4, ((struct s_1400016d0_33 *)(a2)));
        } else {
            v6 = sub_142238350(((struct s_14068e1f0_0 *)(v1)));
            if ((int32_t)v6 > (int32_t)sub_142238350(((struct s_14068e1f0_0 *)(((char *)(v5)) + 80)))) {
                sub_14589bbd0(v4, ((struct s_1400016d0_33 *)(a2)));
            }
        }
    }
    v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2, 1);
    if (v7 <= 23) {
        v8 = ((char *)(v2)) + ((uint64_t)v7 << 3);
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) {
            sub_14589bbd0(v8, ((struct s_1400016d0_33 *)(a2)));
        } else {
            v10 = sub_142238350(((struct s_14068e1f0_0 *)(v1)));
            if ((int32_t)v10 > (int32_t)sub_142238350(((struct s_14068e1f0_0 *)(((char *)(v9)) + 80)))) {
                sub_14589bbd0(v8, ((struct s_1400016d0_33 *)(a2)));
            }
        }
    }
    if (a2->f0xd02_8 != 0 && a2->f0xd00_16 != 0) {
        sub_1422d5080(a2, &local_50);
        v11 = *(uint32_u *)&g_14a9b3f50;
        v12 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v11);
        a2->f0xd14_8 = a2->f0xd14_8 | v12;
        if (__builtin_expect(!!(v12 == 0), 1)) {
            v13 = 0.0f;
        } else {
            v13 = as_f32((uint32_t)a3) + a2->f0xe14_f32;
        }
        a2->f0xe14_f32 = v13;
    }
    return;
}

void sub_1422d5890(struct s_1422d5890_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6;
    uint64_t v4;
    uint8_t v7, v8;
    float v9, v10;

    v1 = *(uint32_u *)&g_1474f7760;
    if (v1 != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_1474f7760 = a2;
        v2 = a2;
    }
    v3 = *(uint32_u *)&g_1474f73f8;
    v4 = sub_1422d4f30(a1->f0xc5c_32);
    v5 = a2 - v2;
    v6 = v5 % v3;
    v7 = a1->f0xc7d_8;
    v8 = v7;
    if (v5 / v3 >= (uint32_t)v4) {
        if ((v7 & 4) != 0) {
            a1->f0xc70_32 = 0;
            a1->f0x124_8 = a1->f0x124_8 | 2;
            v8 = v7 & 0xfb;
        }
        a1->f0xc7d_8 = v8 & 0xfe;
    } else {
        if ((v7 & 4) != 0) {
            v9 = a1->f0xc70_f32;
        } else {
            a1->f0xc7d_8 = v7 | 4;
            v9 = 0.0f;
        }
        v10 = as_f32((uint32_t)sub_1422d5a70(v6, v3));
        a1->f0xc70_f32 = v10;
        if (v10 != v9) {
            a1->f0x124_8 = a1->f0x124_8 | 2;
        }
    }
    return;
}

void sub_1422d5960(struct s_1422d5960_0 *a1, uint32_t a2)
{
    uint8_t v1, v11;
    bool v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9;
    float v10;
    uint128_t v12;

    v1 = a1->f0xc7c_8;
    v2 = (int8_t)v1 < 0;
    if (!v2 && (a1->f0xc7d_8 & 4) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_1474f7760;
    if (v3 != 0) {
        v4 = v3;
    } else {
        *(uint32_u *)&g_1474f7760 = a2;
        v4 = a2;
    }
    v5 = *(uint32_u *)&g_1474f73ec;
    v6 = a2 - v4;
    v7 = *(uint32_u *)&g_1474f73f0 * v5;
    v8 = v6 % v5;
    v9 = v6 % (*(uint32_u *)&g_1474f73f4 + v7);
    v10 = a1->f0xc70_f32;
    if (v9 == 0 || a1->f0xc74_32 != v8) {
        v11 = a1->f0xc7d_8;
        if (!(((v11 & 4) == 0) ^ v2)) {
            a1->f0x124_8 = a1->f0x124_8 | 2;
            a1->f0xc7d_8 = (v11 & 0xfb) | ((v1 >> 5) & 4);
        }
        a1->f0xc70_32 = 0;
        v12 = 0;
    } else {
        v12 = (uint128_t)as_u32(v10);
    }
    a1->f0xc74_32 = v8;
    if (v9 < v7 && (a1->f0xc7d_8 & 4) != 0) {
        v12 = sub_1422d5a70(v9, v5);
        a1->f0xc70_32 = v12;
    }
    if (f32_lessgreater(as_f32((uint32_t)v12), v10) || f32_unordered(as_f32((uint32_t)v12), v10)) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return;
}

float sub_1422d5a70(uint32_t a1, uint32_t a2)
{
    float v1;

    v1 = f32_fma(0.5f, as_f32((uint32_t)as_u128(sinf((float)(int64_t)(uint64_t)a1 * 6.2831855f / (float)(int64_t)(uint64_t)a2 + 4.712389f))), 0.5f);
    return v1;
}

int32_t sub_1422d5ab0(struct s_1422d5ab0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    int64_t v2;
    struct s_1422d5ab0_34 *v3;
    void *v4;
    struct s_14501bc50_0 *v5;
    uint64_t local_30;

    if (__builtin_expect(!!(a1->f0xbd8_32 != 0), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((int32_t)a1->f0x40_32 < 1), 1)) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (struct s_1422d5ab0_34 *)sub_144fbd2d0(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144fbd2b0(a1))) + 8) + 144));
        v4 = ((char *)((void *)a1)) + (v2 << 2);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_30, *(uint16_u *)(((char *)(v4)) + 48), *(uint8_t *)(((char *)(v4)) + 50));
        v5 = (struct s_14501bc50_0 *)local_30;
        if ((*(uint8_t *)(sub_14501bc50(v5) + 72) & 0x20) == 0) {
            return 0;
        }
        if ((*(uint8_t *)(sub_14501bc50(v5) + 72) & 0x40) != 0) {
            return 0;
        }
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x40_32);
    return v1;
}

int32_t sub_1422d5b60(struct s_1422d5b60_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4, v5, v7;
    struct s_1422d5b60_32 *v2;
    uint32_t v3, v6;

    if (a1->f0xbd8_32 != 0) {
        return 0;
    }
    v1 = a1->f0xc0_64;
    if (__builtin_expect(!!(((uint8_t)(v1 >> 52) & ((v1 & 0x40000000000001) != 1)) != 0), 1)) {
        return 0;
    }
    v2 = (struct s_1422d5b60_32 *)a1->f0xc40_64;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x31f37d21)   == 0) {
        return v3;
    }
    v4 = a1->f0xc0_64;
    if ((v4 >> 38) & 1 && (a1->f0xc7a_8 & 2) != 0) {
        v5 = sub_1422d5e30(v2->f0x30_32, v2->f0x34_32);
        if ((uint32_t)v5 > (uint32_t)sub_1401af8a0()) {
            return 0;
        }
        v4 = a1->f0xc0_64;
    }
    if ((v4 & 0x8000000200000) != 0x200000) {
        return v3;
    }
    v6 = v2->f0x3c_32;
    if ((v4 >> 19) & 1) {
        v7 = v6 + (uint32_t)sub_1401af8a0();
    } else {
        v7 = v6;
    }
    v3 = (v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1422d5e30(v2->f0x30_32, v2->f0x34_32) >= (uint32_t)v7);
    return v3;
}

void sub_1422d5c40(struct s_1422d5c40_0 *a1, struct s_1422d5c40_1 *a2)
{
    uint32_t v1, v2, v3, v4, v18, v25, v26, v31;
    uint64_t v5, v6, v7, v8, v9, v14, v15, v16, v17, v21, v23, v27, v28, v32;
    struct s_1422d5c40_1 *v10;
    void *v11, *v12, *v13, *v19, *v20, *v22, *v24, *v29, *v33;
    uint128_t v30;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (struct s_1422d5c40_1 *)((v9 >> 16) | v9);
            v4 = ((((uint64_t)v10 >> 32) | (uint64_t)v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = ((char *)((void *)a1)) + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 32;
            if (v4 < 33) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v14 = v4;
                v11 = (void *)sub_144d9c140(16, (v14 << 4) + (v14 << 6));
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v15 = v4;
        v16 = (v15 << 4) + (v15 << 6);
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v11)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 80;
        } while (v16 != v17);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v18 = 0;
    } else {
        v19 = (void *)a2->f0x10_64;
        do {
            v20 = ((char *)(v19)) + 16;
            v21 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + v21))) goto continue_b22;
                v22 = ((char *)(v20)) + (v21 << 2);
                v23 = sub_144db9200(((struct s_140008d40_0 *)(v22)), 4);
                v24 = (void *)a1->f0x10_64;
                v25 = a1->f0x0_32 - 1;
                v26 = ((uint32_t)v23 >> 7) & v25;
                v27 = v26 * 80;
                v28 = v26;
                for (;;) {
                    v29 = ((char *)(v24)) + v27;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v31 != 0) break;
                    v28 = ((uint32_t)v28 + 1) & v25;
                    v27 = v28 * 80;
                }
                v32 = ctz32(v31);
                *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v23 & 0x7f;
                v33 = ((char *)(v29)) + (v32 << 2);
                *(uint16_u *)(((char *)(v33)) + 16) = *(uint16_u *)v22;
                *(uint8_t *)(((char *)(v33)) + 18) = *(uint8_t *)(((char *)(v22)) + 2);
                *(uint8_t *)(((char *)(v33)) + 19) = 0;
                v3 = v3 - 1;
            continue_b22:
                v21 = v21 + 1;
            } while (v21 != 16);
            v19 = ((char *)(v19)) + 80;
        } while (v3 != 0);
        v18 = a2->f0x4_32;
    }
    a1->f0x4_32 = v18;
    return;
}

int32_t sub_1422d5e30(uint32_t a1, uint32_t a2)
{
    return a1 == 0 ? a1 : (a2 == 0 ? a2 : a2 - a1);
}

int8_t sub_1422d5e40(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (int64_t)a1 * 576 - 576;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a2)) + v2 + 16) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 576;
        } else {
            break;
        }
    }
    return v3;
}

int8_t class_14619ce68::sub_1422d5e80()
{
    int32_t v1, v6;
    void *v2, *v8;
    uint64_t v3, v7;
    int64_t v4, v9;
    struct s_1422d5e80_32 *v5;

    v1 = this->f0x148_32;
    if (v1 < 1) {
        return 0;
    }
    v3 = (uint32_t)this->f0xf80_16 & 1;
    v2 = (void *)this->f0x140_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1422d5e80_32 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return 0;
        }
    }
    v6 = v1;
    for (;;) {
        if (v5->f0x98_8 == 1) {
            v7 = this->sub_1422d5f30(((struct s_14003aff0_32 *)(((char *)((void *)v5)) + v3 * 40 + 8)));
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            v6 = this->f0x148_32;
        }
        v5 = (struct s_1422d5e80_32 *)v5->f0xa0_64;
        if (v5 != NULL) continue;
        v8 = (void *)this->f0x140_64;
        v9 = (int32_t)v4;
        do {
            v4 = v9 + 1;
            if (v4 >= v6) {
                return 0;
            }
            v5 = ((struct s_1422d5e80_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 8)));
            v9 = v4;
        } while (v5 == NULL);
    }
}

int8_t class_14619ce68::sub_1422d5f30(struct s_14003aff0_32 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_1422d5f30_32 *v5;

    v1 = a2->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + 544;
    v3 = (int64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(((char *)((void *)a2)) + v4)));
        if (v5->f0xc48_32 != this->f0x200_32 || v2 == v5 || this->f0x208_64 == (uint64_t)v5) goto continue_b6;
        v6 = sub_144f2a980(v5);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}

uint64_t sub_1422d5fa0(struct s_14097c6b0_0 *a1)
{
    sub_145a74710(((struct s_140592830_32 *)(a1)));
    sub_14097c6b0(a1, 0);
    return sub_1422d5fd0(a1);
}

uint64_t sub_1422d5fd0(struct s_14097c6b0_0 *a1)
{
    uint8_t local_28[20];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
    *(uint32_u *)&local_28[16] = 0;
    sub_1422d6020(a1, ((struct s_140008d40_0 *)(local_28)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    return sub_14097c6b0(a1, 0);
}

__regs_t sub_1422d6020(struct s_1422d6020_0 *a1, struct s_1422d6020_1 *a2)
{
    uint128_t xmm0;
    struct s_1422d6020_32 *v1;
    void *v2, *v3;

    v1 = ((struct s_1400d0610_34 *)(*(ptr_u *)&g_149e25800));
    if (v1->f0xe8_8 != 1) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = ((char *)((void *)a1)) + 32;
    v3 = ((char *)((void *)a1)) + 2928;
    if (a1->f0xb80_32 == a2->f0x10_32) {
        if ((uint8_t)sub_14221cc00(((struct s_140008d40_0 *)(v3)), a2) != 0) {
            sub_1405088f0(((struct class_14619fa10 *)(v2)), 1);
            return __tailcall(sub_1422d60b0(a1));
        }
    }
    sub_14047eb00(((struct s_140008d40_0 *)(v3)), a2);
    a1->f0xb80_32 = a2->f0x10_32;
    a1->f0x144_8 = a1->f0x144_8 | 2;
    sub_1405088f0(((struct class_14619fa10 *)(v2)), 1);
    return __tailcall(sub_1422d60b0(a1));
}

void sub_1422d60b0(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 32;
    sub_1405050c0(((struct s_1405050c0_0 *)(v1)));
    sub_1422d60e0(((struct s_1405050c0_0 *)(v1)), *(uint32_u *)a1); return;
}

void sub_1422d60e0(struct s_1422d60e0_0 *a1, uint32_t a2)
{
    a1->f0xc48_32 = a2;
    return;
}

int8_t sub_1422d60f0(struct s_1422d60f0_0 *a1, struct s_1422d60f0_1 *a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1, v2;

    if (a4 == 0) {
        if (a2->f0x0_32 == 0) {
            if (a1->f0xd21_8 == 0) {
                v1 = a1->f0x138_32;
                v2 = *(uint32_u *)&g_1474f7468;
                if (((v2 ^ 2) | (v1 ^ 2)) != 0) {
                    if (((v2 != 3) & (v1 != 3)) == 1) goto L_b6;
                }
                a1->f0xd21_8 = 1;
                sub_1422d6220(a1, a3);
                return sub_1422d62c0(a1);
            }
        }
    L_b6:
        sub_1422d61a0(a1, a2);
        sub_1422d6020(a1, ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 32)));
        sub_1422d6220(a1, a3);
        return sub_1422d62c0(a1);
    }
    if (a1->f0x0_32 != 0) {
        a1->f0x144_8 = a1->f0x144_8 | 2;
    }
    sub_1422d5fa0(a1);
    return sub_1422d62c0(a1);
}

void sub_1422d61a0(struct s_1422d61a0_0 *a1, struct s_1422d61a0_1 *a2)
{
    uint32_t v1, v2;

    if (a1->f0x8_64 != a2->f0x8_64) {
        a1->f0x144_8 = a1->f0x144_8 | 2;
    }
    v1 = a1->f0x0_32;
    v2 = a2->f0x0_32;
    if (__builtin_expect(!!(((v1 != 0) & (v1 == v2)) == 0), 0)) {
        a1->f0x4_32 = a2->f0x4_32;
        *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)&a2->f0x8_64;
        a1->f0x0_32 = v2;
        a1->f0x1c_8 = a2->f0x1c_8;
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x144_8 = a1->f0x144_8 | 2;
        return;
    }
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)&a2->f0x8_64;
    a1->f0x1c_8 = a2->f0x1c_8;
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

void sub_1422d6220(struct s_1422d6220_0 *a1, uint16_t a2)
{
    struct s_1422d6220_32 *v1;
    uint8_t v2;

    if (a1->f0x0_32 == 0) {
        sub_1422d5fa0(a1); return;
    }
    if (a1->f0x8_64 == 0) {
        sub_14042cd00(((struct s_1401afbd0_36 *)(((char *)((void *)a1)) + 32)), a2, 0, 0, (a1->f0xc9c_8 & 8) >> 3, ((uint64_t)(a1)));
    }
    if (a1->f0xd20_8 == 0 && a1->f0x10_32 != 3) {
        v1 = (struct s_1422d6220_32 *)sub_140096510(((char *)((void *)a1)) + 32);
        v2 = v1->f0xf_8;
        if ((v2 < 0 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)v1->f0x8_16) != 0) {
            sub_144ec8b40();
            sub_1422d6380(sub_1406faeb0());
        }
    }
    a1->f0xd20_8 = 1;
    return;
}

int8_t sub_1422d62c0(struct s_1422d62c0_0 *a1)
{
    uint64_t v1;
    struct s_1422d62c0_32 *v2;
    uint32_t v3, v5, v6, v9, v10;
    uint8_t v4, v7, v8;

    v1 = sub_1422d4ef0(a1->f0x8_64);
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1422d62c0_32 *)__clobbered_rdx;
        v3 = *(uint32_u *)&g_1474f7468;
    } else {
        v2 = (struct s_1422d62c0_32 *)a1->f0x8_64;
        v4 = 1;
        if ((v2->f0x124_8 & 2) != 0) {
            return v4;
        }
        v5 = *(uint32_u *)&g_1474f7468;
        if (v2->f0xbd8_32 == 0) {
            v3 = v5;
            v6 = a1->f0x138_32;
            if (((v3 == 3) | (v6 == 3)) != 0) {
                v7 = 1;
            } else {
                v8 = v6 == 1;
                v7 = (v3 == 1) | v8;
            }
            return ((a1->f0x144_8 & 2) >> 1) | v7;
        }
        v9 = v2->f0x118_32;
        if (((v5 == 1) | (v9 == 1)) != 0 || ((v5 == 3) | (v9 == 3)) != 0) {
            return v4;
        }
        v10 = v9 ^ 2;
        if (__builtin_expect(!!(((v5 ^ 2) | v10) == 0), 0)) {
            return v4;
        }
        v2 = (struct s_1422d62c0_32 *)(uint64_t)v10;
        v3 = v5;
    }
    v6 = a1->f0x138_32;
    if (__builtin_expect(!!(((v3 == 3) | (v6 == 3)) != 0), 1)) {
        v7 = 1;
    } else {
        v8 = v6 == 1;
        v7 = (v3 == 1) | v8;
    }
    return ((a1->f0x144_8 & 2) >> 1) | v7;
}

void sub_1422d6380(void *a1)
{
    sub_1422d6390(((struct s_1414cd220_34 *)(((char *)(a1)) + 72))); return;
}

void sub_1422d6390(struct s_1422d6390_0 *a1)
{
    a1->f0x4bc_32 = 1;
    return;
}
