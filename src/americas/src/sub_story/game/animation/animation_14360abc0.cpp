#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14360abc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140217b30.h"
#include "americas/src/sub_story/game/audio/audio_140312370.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/animation/animation_14110e4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a020.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a22d0.h"
#include "americas/src/sub_story/game/task/ai_141732fc0.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/audio/audio_141a43a30.h"
#include "americas/src/sub_story/game/camera/camera_1420379d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e0b0.h"
#include "americas/src/sub_story/game/audio/audio_14225e0c0.h"
#include "americas/src/sub_story/game/network/network_142cbe830.h"
#include "americas/src/sub_story/game/audio/audio_14360ab10.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/animation/animation_14365cf90.h"
#include "americas/src/sub_story/game/animation/animation_14367dfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143742470.h"
#include "americas/src/sub_story/game/renderer/renderer_1437424a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0920.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146479a00::vf5(struct s_14004dc20_0 *a2, uint64_t a3)
{
    struct s_14360abc0_32 *v1;
    struct s_14360abc0_33 *v2;
    uint32_t v3, v6, v8, v11, v12, v14, v16, v17, v19, v32;
    uint64_t v4, v5, v7, v9, v26, v28, v33;
    struct s_14360abc0_34 *v10;
    void *v13, *v15, *v18, *v21, *v29;
    uint8_t v20;
    struct s_14360b000_0 *v22;
    struct s_140217870_1 *v23;
    struct s_140217870_1 *v24;
    struct s_14360b000_0 *v25;
    struct s_14360abc0_35 *v27;
    struct s_14360b000_0 *v30;
    struct s_140217870_1 *v31;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_294[12];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a0[258];
    uint8_t local_98[88];

    local_2a0 = (uint64_t)this;
    *(uint64_u *)&local_294[4] = a3;
    v1 = (struct s_14360abc0_32 *)sub_144e6ea00(a2, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14360abc0_33 *)sub_14074f4f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4c_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    local_2a8 = (uint64_t)v1;
    v4 = 24;
    v5 = 0;
    v6 = v3;
    do {
        v7 = v2->f0x50_64 + v4;
        v8 = *(uint32_u *)(v7 - 20);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b21;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b21;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b21;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b21;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b21;
        v14 = *(uint32_u *)(v7 - 16);
        v15 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
        if (v14 != -1) {
            v16 = v14;
        } else {
            v17 = (uint32_t)sub_1450e1ce0(*(uint32_u *)(((char *)(v15)) + 156), v1, 1, 1, 0);
            if (v17 == -1) goto continue_b21;
            v16 = v17;
        }
        *(uint16_u *)local_1a0 = 0;
        *(uint8_t *)&local_1a0[2] = 1;
        *(uint16_u *)&local_1a0[72] = 0;
        *(v256_u *)&local_1a0[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a0[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a0[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1a0[112] = 0;
        *(v256_u *)&local_1a0[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a0[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a0[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a0[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a0[120] = v256(0, 0, 0, 0);
        ((struct class_146484690 *)((struct class_146484690 *)local_98))->ctor();
        sub_14110e4a0(((struct class_146479940 *)(local_2a0)), ((struct s_1400763f0_34 *)(local_1a0)), ((struct class_146484690 *)(local_98)), v1, ((uint64_t)(v15)));
        *(uint32_u *)(v7 - 4) = v2->f0x5c_32;
        v18 = (void *)(v7 - 12);
        v19 = *(uint32_u *)v18;
        if (((uint8_t)v19 & 1) == 0) {
            v20 = v19;
        } else {
            v21 = *(ptr_u *)&local_294[4];
            v22 = (struct s_14360b000_0 *)local_2a0;
            v23 = (struct s_140217870_1 *)local_2a8;
            *(v256_u *)local_1c8 = *(v256_u *)v21;
            sub_14360b000(v22, ((struct class_146625900 *)(local_1a0)), v23, ((struct s_1400016d0_33 *)(v15)), v16, 0, 1, ((uint64_t)(local_1c8)));
            v24 = (struct s_140217870_1 *)local_2a8;
            *(v256_u *)local_1e8 = *(v256_u *)v21;
            sub_14360b000(v22, ((struct class_146625900 *)(local_1a0)), v24, ((struct s_1400016d0_33 *)(v15)), v16, 0, 4, ((uint64_t)(local_1e8)));
            v1 = (struct s_14360abc0_32 *)local_2a8;
            *(v256_u *)local_208 = *(v256_u *)v21;
            sub_14360b000(v22, ((struct class_146625900 *)(local_1a0)), v1, ((struct s_1400016d0_33 *)(v15)), v16, 0, 11, ((uint64_t)(local_208)));
            v20 = *(uint32_u *)v18;
        }
        if ((v20 & 2) != 0) {
            v25 = (struct s_14360b000_0 *)local_2a0;
            *(v256_u *)local_228 = *(v256_u *)*(uint64_u *)&local_294[4];
            sub_14360b3f0(((struct class_146479940 *)(v25)), ((struct class_146625900 *)(local_1a0)), v1, ((struct s_1400016d0_33 *)(v15)), v16, ((uint64_t)(local_228)));
            v20 = *(uint32_u *)v18;
        }
        if ((v20 & 4) != 0) {
            v26 = local_2a0;
            *(v256_u *)local_248 = *(v256_u *)*(uint64_u *)&local_294[4];
            sub_14360b4f0(((struct class_146479940 *)(v26)), local_1a0, v1, ((struct s_1400016d0_33 *)(v15)), v16, ((uint64_t)(local_248)));
            v20 = *(uint32_u *)v18;
        }
        if ((v20 & 8) != 0) {
            v27 = (struct s_14360abc0_35 *)sub_144eb3780(*(uint32_u *)(((char *)(v15)) + 156));
            if (v27 != NULL) {
                v28 = sub_140bd2e20(v27->f0x8_64, v27->f0xf40_32, v16);
                v29 = *(ptr_u *)&local_294[4];
                *(uint32_u *)local_294 = 0xffffffff;
                v30 = (struct s_14360b000_0 *)local_2a0;
                v31 = (struct s_140217870_1 *)local_2a8;
                *(v256_u *)local_268 = *(v256_u *)v29;
                sub_14360b730(((struct class_146479940 *)(v30)), ((struct class_146625900 *)(local_1a0)), v31, ((struct s_1400016d0_33 *)(v15)), v16, (uint32_t)v28, ((uint64_t)(local_294)), ((uint64_t)(local_268)));
                v32 = *(uint32_u *)local_294;
                v1 = (struct s_14360abc0_32 *)local_2a8;
                *(v256_u *)local_288 = *(v256_u *)v29;
                sub_14360b3f0(((struct class_146479940 *)(v30)), ((struct class_146625900 *)(local_1a0)), v1, ((struct s_1400016d0_33 *)(v15)), v32, ((uint64_t)(local_288)));
            }
        }
        *(uint32_u *)v7 = v2->f0x5c_32;
        ((struct class_146484690 *)((struct class_146484690 *)local_98))->dtor();
        v6 = v2->f0x4c_32;
    continue_b21:
        v5 = v5 + 1;
        v33 = v6;
        v4 = v4 + 44;
    } while (v5 < v33);
    return v33;
}

void sub_14360b000(struct s_14360b000_0 *a1, struct class_146625900 *a2, struct s_140217870_1 *a3, struct s_140217870_0 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v4, v9, v10, v16, v19, v23;
    struct s_14360b000_32 *v5, *v8;
    uint64_t v6, v7, v12, v13, v14, v15, v17, v18, v20, v21, v22, v24, v25, v26;
    void *v11;
    uint8_t local_b208[36];
    uint32_t local_b1dc;
    uint64_t local_b1d8;
    uint32_t local_b1d0;
    uint32_t local_b1cc;
    uint8_t local_b1c8[32];
    uint8_t local_b1a8[40];
    uint8_t local_b180[16];
    uint8_t local_b170[48];
    uint8_t local_b140[2472];
    uint8_t local_a798[2520];
    uint8_t local_9dc0[2520];
    uint8_t local_93e8[2520];
    uint8_t local_8a10[2520];
    uint8_t local_8038[2520];
    uint8_t local_7660[2520];
    uint8_t local_6c88[2520];
    uint8_t local_62b0[2520];
    uint8_t local_58d8[2520];
    uint8_t local_4f00[2520];
    uint8_t local_4528[2520];
    uint8_t local_3b50[2520];
    uint8_t local_3178[2520];
    uint8_t local_27a0[2520];
    uint8_t local_1dc8[2520];
    uint8_t local_13f0[2520];
    uint8_t local_a18[2520];

    __chkstk();
    v1 = a7;
    local_b1dc = 0;
    local_b1d8 = 0;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_b1c8))->ctor_28();
    if (v1 > 11) {
        return;
    }
    v2 = a6;
    v3 = a5;
    v4 = v1 & 0x1f;
    if (lshr32(524, v4) & 1) {
        sub_14360b7d0(&local_b1dc, &local_b1d8, a3, a4, v3);
        v5 = (struct s_14360b000_32 *)local_b1d8;
        *(uint32_u *)&local_b208[32] = 0xffffffff;
        v6 = v3;
        v7 = v2;
        v8 = v5;
    } else {
        if (__builtin_expect(!!(lshr32(2066, v4) & 1), 1)) {
            sub_14360b840(&local_b1dc, &local_b1d8, a4, v3);
            v5 = (struct s_14360b000_32 *)local_b1d8;
            *(uint32_u *)&local_b208[32] = 0xffffffff;
        } else {
            if (v1 != 10) {
                return;
            }
            sub_14360b8c0(&local_b1dc, &local_b1d8, a4, v3, v2);
            v5 = (struct s_14360b000_32 *)local_b1d8;
            *(uint32_u *)&local_b208[32] = v2;
        }
        v6 = 0xffffffff;
        v7 = v3;
        v8 = v5;
    }
    ((struct class_146300e48 *)(local_b1c8))->sub_1437424a0(v5, v6, v7, *(uint32_u *)&local_b208[32]);
    if (v8 == NULL) {
        return;
    }
    sub_141844080(((struct s_1404ae1e0_32 *)(v8->f0x10_64)), &local_b1cc, v1);
    v10 = local_b1cc;
    v9 = local_b1dc;
    if (((v10 == 0) | (v9 == 0)) != 0) {
        return;
    }
    v11 = (void *)a8;
    *(uint64_u *)local_b1a8 = 0x800000008;
    *(uint128_u *)&local_b1a8[16] = 0;
    *(uint64_u *)&local_b1a8[32] = 0;
    *(uint32_u *)&local_b1a8[8] = v9;
    *(uint32_u *)&local_b1a8[12] = v10;
    sub_14365da20(((struct class_1464853b0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400763f0_34 *)(a2)), ((struct s_140001550_33 *)(local_b1a8)), 1);
    ((struct class_146625900 *)(a2))->sub_14360b910(((struct class_146300e48 *)(local_b1c8)));
    if (a1->f0x78_32 == 0) {
        v12 = *(uint64_u *)v11;
        v13 = *(uint64_u *)(((char *)(v11)) + 8);
        if (v12 == 0) {
            ((fn_t)v13)(local_b1a8, local_b1c8);
        } else {
            ((fn_t)v13)(v12, local_b1a8);
        }
    } else {
        *(uint32_u *)local_b180 = 0;
        *(uint32_u *)&local_b180[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b170)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a798)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9dc0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93e8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a10)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8038)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7660)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c88)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62b0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4f00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4528)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b50)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3178)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_27a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1dc8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13f0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a18)));
        *(uint32_u *)&local_b180[12] = 18;
        ((struct class_146625900 *)(a2))->sub_14360b930(((uint64_t)(local_b180)), v1, ((char *)((void *)a1)) + 120);
        v14 = (uint64_t)local_b208 + (uint64_t)*(uint32_u *)local_b180 * 2520;
        v15 = v14 + 152;
        v16 = 0;
        for (;;) {
            if (v16 >= *(uint32_u *)(v14 + 164)) break;
            sub_143659c30(((struct s_140006c10_32 *)(v15)), &local_b1d0, v16, local_b1a8);
            *(uint32_u *)&local_b1a8[16] = local_b1d0;
            v17 = *(uint64_u *)v11;
            v18 = *(uint64_u *)(((char *)(v11)) + 8);
            if (v17 == 0) {
                ((fn_t)v18)(local_b1a8);
            } else {
                ((fn_t)v18)(v17, local_b1a8);
            }
            v16 = v16 + 1;
        }
        v19 = *(uint32_u *)&local_b180[12];
        if (v19 == 0) {
            ((struct class_146625900 *)(a2))->vf3();
            return;
        }
        v20 = (uint64_t)local_b208 + (uint64_t)v19 * 2520 + 152;
        v21 = (uint64_t)local_b170;
        v22 = (uint64_t)local_b140;
        do {
            *(uint64_u *)(v21 + 2416) = 8;
            *(uint64_u *)(v21 + 2392) = 2;
            v23 = *(uint32_u *)(v21 + 12);
            if (v23 == 0) goto continue_b22;
            v24 = ((uint64_t)v23 << 7) + ((uint64_t)v23 << 2);
            v25 = 0;
            do {
                v26 = v22 + v25;
                *(uint64_u *)(v26 - 4) = 8;
                *(uint64_u *)(v26 - 28) = 2;
                v25 = v25 + 132;
            } while (v24 != v25);
        continue_b22:
            *(uint64_u *)(v21 + 8) = 18;
            v21 = v21 + 2520;
            v22 = v22 + 2520;
        } while (v21 != v20);
    }
    ((struct class_146625900 *)(a2))->vf3();
    return;
}

void sub_14360b3f0(struct class_146479940 *a1, struct class_146625900 *a2, struct s_140217870_1 *a3, struct s_140217870_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3;
    uint8_t v4;
    uint8_t local_68[32];

    v1 = a5;
    if (v1 == -1) {
        return;
    }
    v2 = sub_145430cf0(a4, 1);
    v3 = sub_145305070(a4, v1);
    if (v3 == 0) {
        v4 = 0;
    } else {
        if ((*(uint8_t *)(v3 + 49) & 1) != 0) {
            return;
        }
        v4 = (*(uint8_t *)(v3 + 53) & 0x40) >> 6;
    }
    if (((uint8_t)v2 | v4) != 0) {
        return;
    }
    v5 = (uint32_t)sub_1450e1770(a4);
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    do {
        if ((uint32_t)sub_1450e1760(((void *)(sub_1450e1790(a4, v6))), 0, 0xffffffff) == v1) {
            *(v256_u *)local_68 = *(v256_u *)a6;
            sub_14360b000(((struct class_146479970 *)(a1)), a2, a3, a4, v6, v1, 2, ((uint64_t)(local_68)));
        }
        v7 = v6 + 1;
        v6 = v7;
    } while (v5 != v6);
    return;
}

void sub_14360b4f0(struct class_146479940 *a1, void *a2, struct s_14360b4f0_2 *a3, struct s_14360b4f0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v4, v12, v13, v14, v23;
    struct s_14360b4f0_32 *v5;
    uint64_t v6, v11, v17, v18, v21;
    struct s_14360b4f0_33 *v7;
    uint8_t v8, v10;
    struct s_14360b4f0_34 *v9;
    struct s_14360b4f0_35 *v15;
    void *v16;
    struct class_146479940 *v19;
    struct class_146625900 *v20;
    struct class_146625900 *v22;
    uint8_t local_c1;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_ac[4];
    uint8_t local_a8[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a5;
    v2 = a4->f0x9c_32;
    local_b8 = (uint64_t)a2;
    local_c0 = (uint64_t)a1;
    if (v1 != -1) {
        v3 = v1;
    } else {
        v4 = (uint32_t)sub_1450e1ce0(v2, a3, 1, 1, 0);
        if (v4 == -1) {
            return;
        }
        v3 = v4;
    }
    v5 = (struct s_14360b4f0_32 *)sub_144eb3780(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x8_64;
    v7 = (struct s_14360b4f0_33 *)sub_14546c4e0(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (v7->f0x48_8 & 2) >> 1;
    }
    v9 = (struct s_14360b4f0_34 *)sub_145305110(v6, v3);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x31_8 & 1;
    }
    if ((v8 | v10) != 0) {
        return;
    }
    v11 = sub_144e238f0(a3->f0x9c_32);
    v12 = v5->f0xf40_32;
    local_c1 = v11;
    v13 = (uint32_t)sub_140bd2f00(v6, v12);
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    for (;;) {
        v15 = (struct s_14360b4f0_35 *)sub_140ea58b0(v5->f0x8_64, v5->f0xf40_32, v14);
        v16 = (void *)sub_1450e1790(a4, v14);
        if (((v16 == NULL) | (v15 == NULL)) != 0) goto continue_b20;
        if ((uint32_t)sub_1450e1760(v16, 0, 0xffffffff) != v3) {
            if ((uint32_t)sub_1450e1760(v16, 1, 0xffffffff) != v3) {
                if ((uint32_t)sub_1450e1760(v16, 2, 0xffffffff) != v3) goto continue_b20;
            }
            if (v15->f0x34_32 == 10) goto continue_b20;
            v17 = sub_1450e1760(v16, 0, 0xffffffff);
            v18 = sub_14147a020(a4, (uint32_t)v17, v3);
            if (((uint8_t)v18 & local_c1) != 1) goto continue_b20;
            v19 = (struct class_146479940 *)local_c0;
            v20 = (struct class_146625900 *)local_b8;
            *(v256_u *)local_a8 = *(v256_u *)a6;
            sub_14360b730(v19, v20, a3, a4, v3, v14, ((uint64_t)(local_ac)), ((uint64_t)(local_a8)));
            v21 = (uint64_t)local_80;
        } else {
            v21 = (uint64_t)local_60;
        }
        v22 = (struct class_146625900 *)local_b8;
        *(v256_u *)v21 = *(v256_u *)a6;
        sub_14360b000(((struct class_146479970 *)(local_c0)), v22, a3, a4, v14, v3, 3, v21);
    continue_b20:
        v23 = v14 + 1;
        if (v13 == v23) {
            return;
        }
        v14 = v23;
    }
}

void sub_14360b730(struct class_146479940 *a1, struct class_146625900 *a2, struct s_140217870_1 *a3, struct s_140217870_0 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5;
    uint8_t local_58[32];

    v1 = (void *)sub_1450e1790(a4, a6);
    if (v1 != NULL) {
        v2 = (void *)a8;
        v3 = (void *)a7;
        v4 = a5;
        v5 = (uint32_t)sub_1450e1760(v1, 0, 0xffffffff);
        *(uint32_u *)v3 = v5;
        *(v256_u *)local_58 = *(v256_u *)v2;
        sub_14360b000(((struct class_146479970 *)(a1)), a2, a3, a4, v4, v5, 10, ((uint64_t)(local_58)));
    }
    return;
}

void sub_14360b7d0(void *a1, void *a2, struct s_140217870_1 *a3, struct s_140217870_0 *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14360b7d0_32 *v4;

    v1 = a5;
    if (v1 != -1) {
        v2 = (void *)sub_1450e1790(a4, v1);
        if (v2 != NULL) {
            v3 = sub_1450e1760(v2, 0, 0xffffffff);
            v4 = (struct s_14360b7d0_32 *)sub_140217870(a4, a3, v1, (uint32_t)v3);
            if (v4 != NULL) {
                *(uint32_u *)a1 = v4->f0x20_32;
                *(ptr_u *)a2 = v4;
            }
        }
    }
    return;
}

void sub_14360b840(void *a1, void *a2, struct s_144db62b0_0 *a3, uint32_t a4)
{
    struct s_14360b840_32 *v1;
    struct s_14360b840_33 *v2;
    uint64_t v3;
    struct s_14360b840_34 *v4;
    struct s_14360b840_35 *v5;

    if (a4 == -1) {
        return;
    }
    v1 = (struct s_14360b840_32 *)sub_144db62b0(a3);
    if (__builtin_expect(!!(v1 == NULL || (int32_t)a4 < 0 || v1->f0x83d_8 <= a4), 0)) {
        return;
    }
    v2 = (struct s_14360b840_33 *)v1->f0x0_64;
    if (v2 != NULL) {
        v3 = sub_1451ede30(v1, a4);
        v4 = (struct s_14360b840_34 *)sub_1451ede60(v2->f0x2c_32, v2->f0x30_64, (uint32_t)v3);
        if (v4 != NULL) {
            v5 = (struct s_14360b840_35 *)v4->f0x28_64;
            if (v5 != NULL) {
                *(uint32_u *)a1 = v5->f0x20_32;
                *(ptr_u *)a2 = v5;
            }
        }
    }
    return;
}

void sub_14360b8c0(void *a1, void *a2, struct s_144db62b0_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14360b8c0_32 *v2;
    struct s_14360b8c0_33 *v3;
    struct s_14360b8c0_34 *v4;

    v1 = a5;
    v2 = (struct s_14360b8c0_32 *)sub_144ed5c20(a3);
    if (v2 != NULL) {
        v3 = (struct s_14360b8c0_33 *)sub_140217b30(v2->f0x2c_32, v2->f0x30_64, a4, v1);
        if (v3 != NULL) {
            v4 = (struct s_14360b8c0_34 *)v3->f0x8_64;
            if (v4 != NULL) {
                *(uint32_u *)a1 = v4->f0x20_32;
                *(ptr_u *)a2 = v4;
            }
        }
    }
    return;
}

void class_146625900::sub_14360b910(struct class_146300e48 *a2)
{
    this->f0xf8_64 = a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 8;
    return;
}

void class_146625900::sub_14360b930(uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v6, v7, v10, v11;
    struct s_14360b930_32 *v2;
    struct s_14360b930_33 *v3;
    struct s_14107ae20_0 *v4;
    struct s_14360b930_34 *v5;
    uint32_t v8;
    void *v9;
    struct s_14360b930_35 *v12;
    struct s_14360b930_36 *v13;
    struct s_14360b930_37 *v14;
    struct class_146600350 *v15;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = this->f0xf8_64;
    *(uint64_u *)&local_54[4] = a2;
    v2 = (struct s_14360b930_32 *)sub_144f96a30(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14360b930_33 *)v2->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14a952388));
    sub_1417330b0(((struct s_1404ae1e0_32 *)(v3->f0x10_64)), &local_48, a3);
    v5 = (struct s_14360b930_34 *)sub_14107ae20(v4, local_48);
    if (v5 == NULL) {
        return;
    }
    v6 = ((uint64_t)(sub_14360baa0(v5->f0x8c_32, ((void *)(v5->f0x90_64)), a4)));
    v7 = VCALL(v5, 5)(v5, 0x4f210523);
    if (v6 == 0) {
        return;
    }
    if ((uint8_t)v7 == 0) {
        return;
    }
    v8 = v5->f0xfc_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v5->f0x100_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    do {
        v12 = ((struct s_142cbe830_33 *)(*(ptr_u *)(((char *)(v9)) + v11)));
        if (v12 == NULL) goto continue_b13;
        v13 = (struct s_14360b930_36 *)sub_14360baa0(v12->f0x8c_32, ((void *)(v12->f0x90_64)), a4);
        *(uint32_u *)local_54 = 0xa97e88aa;
        v14 = (struct s_14360b930_37 *)VCALL(v12, 17)(v12, local_54);
        if (((v14 == NULL) | (v13 == NULL)) != 0 || v14->f0x8_32 != 2) goto continue_b13;
        v15 = (struct class_146600350 *)v13->f0x18_64;
        if (v15 != NULL) {
            if ((uint8_t)sub_14519fae0(v15, ((struct s_1400704c0_1 *)(this))) == 0) goto continue_b13;
        }
        sub_143635a80(((struct s_143635a80_0 *)(v13)), ((struct s_14002dec0_36 *)(this)), a4, ((void *)(*(uint64_u *)&local_54[4])));
    continue_b13:
        v11 = v11 + 8;
    } while (v10 != v11);
    return;
}

void *sub_14360baa0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_14360baa0_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x727d1f46)   != 0 && v3->f0x8_32 == *(uint32_u *)a3) {
            return (void *)v3;
        }
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}

struct class_146479940 *class_146479940::deleting_dtor(uint32_t a2)
{
    ((struct class_1464853d0 *)((struct class_1464853d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

int8_t class_146479940__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc0dd5aa1) | (a2 == 0xd31ddefa);
}

void *class_146479940__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd31ddefa;
    return a2;
}

void sub_14360bb60(uint64_t a1, struct class_1464799d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146479940 *)((struct class_146479940 *)a2))->ctor();
        a2->f0x78_32 = 0;
        a2->vt = ((struct class_1464799d0_vtbl *)((void *)&g_1464799d0));
    }
    return;
}

int8_t class_1464799d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xea23bcda && a2 != 0x1f25d000) {
        v1 = (a2 == 0xc0dd5aa1) | (a2 == 0xd31ddefa);
    }
    return v1;
}

void *class_1464799d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xea23bcda;
    return a2;
}

void class_1464799d0::vf5(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_14360bbd0_32 *v1;
    struct s_14360bbd0_33 *v2;
    struct s_14360bbd0_34 *v3;
    struct s_14360bbd0_35 *v4;
    uint32_t v5, v6;
    uint64_t v7;
    uint8_t local_1c8[32];
    uint8_t local_1a0[88];
    uint8_t local_148[258];

    v1 = (struct s_14360bbd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14360bbd0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14360bbd0_34 *)v2->f0x578_64;
    if (((v3 == NULL) | ((v2->f0x38_8 & 0xa0) == 0)) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145430cf0(v3, 1) != 0), 0)) {
        return;
    }
    v4 = (struct s_14360bbd0_35 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v2->f0x5f0_32;
    v6 = v2->f0x5f8_32;
    v7 = v4->f0x8_64;
    if ((uint8_t)sub_1451edeb0(v7, v6) != 0) {
        if ((uint8_t)sub_14092e5c0(v7, v5) != 0) {
            if ((uint8_t)sub_14092e530(v3, v6, 46) == 0) {
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                ((struct class_146484690 *)((struct class_146484690 *)local_1a0))->ctor();
                sub_14110e4a0(((struct class_146479940 *)(this)), ((struct s_1400763f0_34 *)(local_148)), ((struct class_146484690 *)(local_1a0)), v1, ((uint64_t)(v3)));
                *(v256_u *)local_1c8 = *(v256_u *)a3;
                sub_14360b000(((struct class_146479970 *)(this)), ((struct class_146625900 *)(local_148)), v1, v3, v5, v6, 2, ((uint64_t)(local_1c8)));
                ((struct class_146484690 *)((struct class_146484690 *)local_1a0))->dtor();
            }
        }
    }
    return;
}

void sub_14360bda0(uint64_t a1, struct class_1464799a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146479940 *)((struct class_146479940 *)a2))->ctor();
        a2->f0x78_32 = 0;
        a2->vt = ((struct class_1464799a0_vtbl *)((void *)&g_1464799a0));
    }
    return;
}

struct class_1464799a0 *class_1464799a0::deleting_dtor(uint32_t a2)
{
    ((struct class_1464853d0 *)((struct class_1464853d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

int8_t class_1464799a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xae55875f && a2 != 0x1f25d000) {
        v1 = (a2 == 0xc0dd5aa1) | (a2 == 0xd31ddefa);
    }
    return v1;
}

void *class_1464799a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xae55875f;
    return a2;
}

void class_1464799a0::vf5(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_14360be40_32 *v1;
    uint32_t v2, v9, v15, v18, v19, v27, v28;
    struct s_14360be40_33 *v3;
    struct s_14360be40_34 *v4;
    struct s_14360be40_35 *v5;
    uint16_t v6;
    uint64_t v7, v12, v13, v16, v23;
    float v8;
    uint128_t v10, v11, v22, v24, v25, v26;
    void *v14, *v20, *v21;
    struct s_14360be40_36 *v17;
    uint64_t local_250;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[32];
    uint8_t local_1e8[88];
    uint8_t local_190[258];

    v1 = (struct s_14360be40_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = (struct s_14360be40_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14360be40_34 *)v3->f0x10a0_64;
    v5 = (struct s_14360be40_35 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        return;
    }
    v6 = v5->f0x10_32;
    if ((((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0) || ((v6 >> 11) & 1 && v5->f0x8e8_64 != 0)) {
        return;
    }
    v7 = v5->f0x578_64;
    if ((((v5->f0x38_8 & 0xa0) != 0) & (v7 != 0)) != 0) {
        return;
    }
    local_218 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_218, &local_228);
    v8 = this->f0x80_f32;
    local_250 = 0;
    *(uint16_u *)local_190 = 0;
    *(uint8_t *)&local_190[2] = 1;
    *(v256_u *)&local_190[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_190[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_190[72] = 0;
    *(v256_u *)&local_190[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_190[112] = 0;
    *(v256_u *)&local_190[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_190[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_190[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_190[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_190[226] = v256(0, 0, 0, 0);
    ((struct class_146484690 *)((struct class_146484690 *)local_1e8))->ctor();
    sub_14110e4a0(((struct class_146479940 *)(this)), ((struct s_1400763f0_34 *)(local_190)), ((struct class_146484690 *)(local_1e8)), v1, v7);
    v9 = v4->f0x1b4_32;
    if (v9 == 0) {
        ((struct class_146484690 *)((struct class_146484690 *)local_1e8))->dtor();
        return;
    }
    v10 = local_228;
    v11 = (uint128_t)as_u32(v8 * v8);
    v12 = ((uint64_t)v9 << 6) + ((uint64_t)v9 << 7);
    v13 = 0;
    do {
        v14 = ((char *)((void *)v4)) + v13;
        if (*(uint32_u *)(((char *)(v14)) + 628) != 1) break;
        v15 = *(uint32_u *)(((char *)(v14)) + 624);
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) goto continue_b23;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) goto continue_b23;
        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b23;
        v19 = v17->f0x30_32;
        if ((v18 & v19) != v19) goto continue_b23;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b23;
        v21 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
        local_248 = *(uint128_t *)(((char *)(v21)) + 112);
        sub_144dc3790(&local_248, &local_238);
        v22 = local_238;
        v23 = ((uint64_t)(sub_140341430(v4, 1)));
        if (v23 != (uint64_t)v21) {
            v24 = v_fsub32x4(v22, v10);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) == 0) goto continue_b23;
        }
        sub_144ed0120(local_190, 1, v21);
        *(v256_u *)local_208 = *(v256_u *)a3;
        if (v23 != (uint64_t)v21) {
            v27 = 0xffffffff;
        } else {
            v27 = v4->f0x25c0_32;
        }
        sub_14360c1d0(this, ((uint64_t)(local_190)), v1, ((struct s_1400016d0_33 *)(v21)), v27, ((uint64_t)(local_208)));
        v28 = (uint32_t)local_250 + 1;
        local_250 = v28;
        if (v28 > 2) break;
    continue_b23:
        v13 = v13 + 192;
    } while (v12 != v13);
    ((struct class_146484690 *)((struct class_146484690 *)local_1e8))->dtor();
    return;
}

void sub_14360c1d0(struct class_1464799a0 *a1, uint64_t a2, struct s_14360c1d0_2 *a3, struct s_14360c1d0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v8, v9, v12, v14;
    struct s_14360c1d0_32 *v2;
    struct s_14360c1d0_33 *v4;
    uint64_t v5, v6, v13, v15;
    struct s_14360c1d0_34 *v7;
    uint8_t v10;
    void *v11, *v16;
    struct class_1464799a0 *v17;
    struct class_146625900 *v18;
    struct class_1464799a0 *v19;
    struct class_146625900 *v20;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_98 = (uint64_t)a1;
    v1 = a4->f0x9c_32;
    local_90 = a2;
    v2 = (struct s_14360c1d0_32 *)sub_144eb3780(v1);
    v3 = a3->f0x9c_32;
    v4 = (struct s_14360c1d0_33 *)sub_144dd7540(v3);
    v5 = sub_14096c700(a4);
    if (v2 == NULL) {
        return;
    }
    v6 = v2->f0x8_64;
    v7 = (struct s_14360c1d0_34 *)sub_14546c4e0(v6);
    if ((uint32_t)v5 == -1) {
        return;
    }
    if ((v7->f0x48_32 & 2) != 0) {
        return;
    }
    v8 = a5;
    if (v8 != -1) {
        v9 = v8;
    } else {
        v10 = (uint8_t)sub_1420379d0(v3, a4) ^ 1;
        v9 = (uint32_t)sub_1416a22d0(a3, a4, v10);
        v6 = v2->f0x8_64;
    }
    if ((uint8_t)sub_14092e5c0(v6, v9) == 0) {
        return;
    }
    v11 = (void *)sub_1450e1790(a4, v9);
    if (v11 == NULL) {
        v12 = 0xffffffff;
    } else {
        v12 = (uint32_t)sub_1450e1760(v11, 0, 0xffffffff);
    }
    if (v4 == NULL) {
        v13 = v12;
    } else {
        v14 = v4->f0x5fc_32;
        v13 = v14 == -1 ? v12 : v14;
    }
    if ((uint32_t)v13 != -1) {
        v15 = ((uint64_t)(sub_145305110(v6, v13)));
        if (v15 != 0 && ((*(uint8_t *)(v15 + 49) & 1) != 0 || (*(uint8_t *)(v15 + 53) & 0x40) != 0)) {
            return;
        }
    }
    v16 = (void *)a6;
    v17 = (struct class_1464799a0 *)local_98;
    v18 = (struct class_146625900 *)local_90;
    *(v256_u *)local_68 = *(v256_u *)v16;
    sub_14360b000(((struct class_146479970 *)(v17)), v18, a3, a4, v9, (uint32_t)v5, 2, ((uint64_t)(local_68)));
    if (v12 != (uint32_t)v5) {
        v19 = (struct class_1464799a0 *)local_98;
        v20 = (struct class_146625900 *)local_90;
        *(v256_u *)local_88 = *(v256_u *)v16;
        sub_14360b000(((struct class_146479970 *)(v19)), v20, a3, a4, v12, (uint32_t)v5, 10, ((uint64_t)(local_88)));
    }
    return;
}

void sub_14360c390(uint64_t a1, struct class_146479970 *a2)
{
    if (a2 != NULL) {
        ((struct class_146479940 *)((struct class_146479940 *)a2))->ctor();
        a2->f0x78_32 = 0;
        a2->vt = ((struct class_146479970_vtbl *)((void *)&g_146479970));
    }
    return;
}

int8_t class_146479970__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x1f25d000 && a2 != 0x7f310821) {
        v1 = (a2 == 0xc0dd5aa1) | (a2 == 0xd31ddefa);
    }
    return v1;
}

void *class_146479970__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7f310821;
    return a2;
}

struct class_14659e650 *class_146479970__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b5df98));
}

void class_146479970::vf5(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_14360c410_32 *v1;
    uint32_t v2, v4;
    struct s_14360c410_33 *v3;
    uint8_t local_1c8[32];
    uint8_t local_1a0[88];
    uint8_t local_148[258];

    v1 = (struct s_14360c410_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14360c410_33 *)sub_144e58940(v2);
    if (v3 == NULL) {
        return;
    }
    if (sub_144eb3780(v3->f0x9c_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) == 0), 1)) {
            v4 = 4;
        } else {
            v4 = ((uint64_t)(uint8_t)sub_140b2f3a0(v2) << 1) + 4;
        }
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        ((struct class_146484690 *)((struct class_146484690 *)local_1a0))->ctor();
        sub_14110e4a0(((struct class_146479940 *)(this)), ((struct s_1400763f0_34 *)(local_148)), ((struct class_146484690 *)(local_1a0)), v1, ((uint64_t)(v3)));
        *(v256_u *)local_1c8 = *(v256_u *)a3;
        sub_14360c560(this, ((struct class_146625900 *)(local_148)), v1, v3, v4, ((uint64_t)(local_1c8)));
        ((struct class_146484690 *)((struct class_146484690 *)local_1a0))->dtor();
    }
    return;
}

void sub_14360c560(struct class_146479970 *a1, struct class_146625900 *a2, struct s_140217870_1 *a3, struct s_14360c560_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = sub_144eb3780(a4->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a6;
    v3 = a5;
    v4 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v1 + 64)), a3);
    *(v256_u *)local_58 = *(v256_u *)v2;
    sub_14360b4f0(((struct class_146479940 *)(a1)), a2, a3, a4, v4, ((uint64_t)(local_58)));
    if ((v3 & 2) != 0) {
        *(v256_u *)local_78 = *(v256_u *)v2;
        sub_14360b3f0(((struct class_146479940 *)(a1)), a2, a3, a4, v4, ((uint64_t)(local_78)));
    }
    if ((v3 & 1) != 0) {
        *(v256_u *)local_98 = *(v256_u *)v2;
        sub_14360b000(a1, a2, a3, a4, v4, 0, 1, ((uint64_t)(local_98)));
        *(v256_u *)local_b8 = *(v256_u *)v2;
        sub_14360b000(a1, a2, a3, a4, v4, 0, 4, ((uint64_t)(local_b8)));
        *(v256_u *)local_d8 = *(v256_u *)v2;
        sub_14360b000(a1, a2, a3, a4, v4, 0, 11, ((uint64_t)(local_d8)));
    }
    return;
}
