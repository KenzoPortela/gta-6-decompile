#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418c10e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_1418c1630.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c1be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/animation/animation_141ccaa90.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

uint64_t sub_1418c10e0(struct class_146697e90 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v7, *v9, *v10, *v15;
    uint64_t v3, v12;
    struct s_144f992b0_0 *v4;
    struct s_144e4df70_0 *v5;
    struct s_144f62a80_2 *v6;
    struct s_144f62a80_2 *v8;
    uint128_t v11;
    uint8_t v13;
    float v14;
    uint8_t local_76d8[15192];
    uint64_t local_3b78;
    uint8_t local_3b68[15144];

    __chkstk();
    if (a2 == 1) {
        *(uint64_u *)&local_76d8[15184] = 0;
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_76d8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        v3 = sub_1418c1450(a1, ((struct s_1418c1be0_1 *)(local_76d8)));
        if ((uint8_t)v3 == 0) {
            sub_1418c1630(a1, ((struct s_1418c1630_1 *)(local_76d8)));
            sub_1418c2270(a1, ((struct s_1418c1be0_1 *)(local_76d8)), a1->f0x40_32);
            v3 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_76d8[15184])))));
            if ((uint8_t)v3 != 0) {
                sub_1418c1490(a1, ((struct class_146696f80 *)(*(uint64_u *)&local_76d8[15184])));
                v4 = (struct s_144f992b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                v3 = sub_144f99290(v4, 0x16a88aea, (a1->f0x56c_32 >> 19) & 1);
            }
            a1->f0x56d_8 = a1->f0x56d_8 & 0x7f;
        }
    } else {
        if (a2 != 2) {
            if (a2 == 0) {
                v5 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                sub_144ff7ca0(v5, 0xaa4896aa);
                return sub_144e4df00(v5, 0x8f43c03f, a1->f0x548_32);
            }
            return 0x76e0;
        }
        *(uint64_u *)&local_76d8[15184] = 0;
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_76d8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6, 0);
        v8 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v8);
        sub_1418c1be0(a1, ((struct s_1418c1be0_1 *)(local_76d8)), ((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())));
        a1->f0x568_32 = (a1->f0x568_32 & 0xfffffdff) | ((uint32_t)(a1->f0x534_f32 > 0.1f) << 9);
        v10 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b68[15136] + 8))));
        v11 = VCALL(v10, 23)(v10);
        if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b68[15136] + 8)))) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 17))(v10)   == 0) goto L_1418c1339;
            v12 = VCALL(v10, 16)(v10);
            if (!(as_f32((uint32_t)v11) > 0.3f) || (uint8_t)v12 != 0) goto L_1418c1339;
        }
        a1->f0x61_8 = 6;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    L_1418c1339:
        v13 = (uint8_t)a1->f0x568_32 & 0x20;
        v14 = *(float_u *)(g_146181eb0 + ((uint64_t)(v13 == 0) << 2));
        if (*(uint8_t *)(a1->f0x20_64 + 141) != 1 || (a1->f0x56e_8 & 8) == 0 || v13 != 0) {
            if (!(a1->f0x538_f32 > v14)) goto L_b13;
        }
        a1->f0x61_8 = 1;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    L_b13:
        local_3b78 = (uint64_t)&g_146696f80;
        v3 = sub_144e2aa90(local_3b68);
    }
    v15 = *(ptr_u *)&local_76d8[15184];
    if (v15 == NULL) {
        return v3;
    }
    v3 = VCALL(v15, 0)(v15, 0);
    return v3;
}

float sub_1418c1440(struct s_1418c1440_0 *a1)
{
    return as_f32(a1->f0xa4_32);
}

int32_t sub_1418c1450(struct class_146697e90 *a1, struct s_141ccaa90_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x568_32;
    if ((v1 >> 8) & 1) {
        sub_141ccaa90(a1, a2, 0, 1);
        a1->f0x569_8 = a1->f0x569_8 & 0xfe;
    }
    return (v1 >> 8) & 1;
}

void sub_1418c1490(struct class_146697e90 *a1, struct s_1418c1490_1 *a2)
{
    struct s_1418c1490_32 *v1;
    struct s_1418c1490_33 *v2;
    float v3, v9, v10, v11;
    void *v4;
    uint128_t v5, v7;
    struct s_1418c1490_35 *v6;
    struct s_1418c1490_36 *v8;
    struct class_1465e2ae0 *v12;
    uint8_t local_68[40];

    v1 = (struct s_1418c1490_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 4) {
            if (*(uint8_t *)(a1->f0x88_64 + 68) != 0) {
                return;
            }
        }
    }
    v2 = (struct s_1418c1490_33 *)a1->f0x20_64;
    v3 = v2->f0x9c8_f32;
    v4 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v5 = VCALL(v4, 38)(v4);
    v6 = (struct s_1418c1490_35 *)a1->f0x3c8_64;
    if (v6 == NULL) {
        v7 = 0x3f800000;
    } else {
        v7 = sub_14519d310(v6->f0x14_32, ((struct s_14519d310_1 *)(v6->f0x18_64)), v5);
    }
    v8 = (struct s_1418c1490_36 *)a1->f0x3d8_64;
    v9 = f32_min_x86(v3, as_f32((uint32_t)v7));
    if (v8 == NULL) {
        v10 = 1.0f;
    } else {
        v10 = as_f32((uint32_t)sub_14519d310(v8->f0x14_32, ((struct s_14519d310_1 *)(v8->f0x18_64)), a1->f0x52c_32));
    }
    v11 = f32_max_x86(f32_min_x86(v9, v10), v2->f0x9cc_f32);
    v12 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 7, 0);
    if (v12 == NULL) {
        v12 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 7, 0);
        v12->f0x2a4_32 = 2;
        v12->f0x18_32 = 8;
        v12->f0x2c_32 = 0x3c23d70a;
        v12->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v12)));
    }
    *(ptr_u *)local_68 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_68[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_68[24] = 0x3f8000003f800000;
    *(float_u *)&local_68[32] = v11;
    *(float_u *)&local_68[36] = v11;
    sub_141373140(v12, a2, 0x4fffff, 0xe4df46d5, ((uint64_t)(local_68)));
    return;
}
