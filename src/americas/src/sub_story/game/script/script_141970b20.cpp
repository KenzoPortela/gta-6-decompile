#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141970b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/script/script_141970f80.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0d10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/script/script_1457e6290.h"
#include "americas/src/sub_story/game/script/script_1457e63d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2f510.h"

int32_t class_1466503a0::class_1463ca1c0__vf28_off1()
{
    struct s_141970b20_32 *v1;
    uint64_t v2, v7, v9, v10;
    struct s_141970b20_33 *v3;
    void *v4, *v11, *v12;
    uint128_t v5, v15;
    uint32_t v6, v14;
    struct s_141970b20_34 *v8;
    struct s_141970b20_35 *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[25];
    uint8_t local_58[16];

    v1 = (struct s_141970b20_32 *)this->f0x10_64;
    if (this->f0x280_64 != 0) {
        if ((this->f0xb96_8 & 0x40) != 0) {
            v2 = ((uint64_t)(((char *)(sub_144f12500(v1->f0x9c_32))) + 532));
            *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
        }
        sub_141363d90(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
        if ((uint32_t)sub_141970d90(v1) - 1 < 2) {
            sub_14025cea0(((struct class_14633aab0 *)(this->f0x280_64)), 0x89cbaedf, 1);
        }
        v3 = (struct s_141970b20_33 *)this->f0x930_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x418_64;
            if (v4 != NULL) {
                if ((*(uint8_t *)(((char *)(v4)) + 176) & 1) == 0) {
                    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0 || (*(uint8_t *)(((char *)(v4)) + 192) & 8) == 0) {
                        ((__regs_t (*)(FD_ANYARGS))sub_141970f80)(v1, 1,   &v5);
                        v6 = v5;
                    } else {
                        v6 = 0;
                    }
                    *(uint32_u *)local_58 = v6;
                    *(uint32_u *)&local_58[12] = 5;
                    *(uint64_u *)&local_58[4] = 0x23f000000;
                    v7 = sub_1454198e0(((struct s_140341340_1 *)(local_58)), v1);
                    sub_140919f40(((struct s_140341340_1 *)(local_58)), (uint32_t)v7);
                    v8 = (struct s_141970b20_34 *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
                    v9 = *(uint64_u *)local_58;
                    v8->f0x1490_64 = v9;
                    v10 = *(uint64_u *)&local_58[8];
                    v8->f0x1498_64 = v10;
                    v8->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), ((struct s_1400016d0_33 *)(v8->f0x8_64 & 0xfffffffffffffff0)), local_78, 0, 0);
                    v11 = (void *)(sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156)) + 5296);
                    local_98 = v10;
                    local_88 = v9;
                    sub_145419180(((struct s_140030d60_0 *)(v11)), &local_88, &local_98);
                    v12 = (void *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
                    v13 = (struct s_141970b20_35 *)sub_144ecfea0(v12);
                    v14 = v13->f0x10_32;
                    local_a8 = *(uint128_t *)v13;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v14, 1,   &v15);
                    *(uint128_t *)local_78 = 0;
                    *(uint64_u *)&local_78[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_78[24] = 2;
                    sub_144e2d0f0(local_78, v15);
                    sub_144e2c700(v12, ((struct s_144e2c710_1 *)(local_78)));
                }
            }
        }
    }
    sub_141970ea0(this);
    sub_141970e00(this);
    sub_14020cc30(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
    return 0;
}

int32_t sub_141970d90(struct s_14522cfc0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_141970d90_32 *v4;
    struct s_141970d90_33 *v5;
    struct s_141970d90_34 *v6;
    int32_t v7;
    uint8_t local_68[32];
    uint8_t local_48[48];

    v1 = (uint32_t)sub_14522cfb0(a1, local_48, 6);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)(local_68 + (v3 << 3) + 32)));
        if (v4 == NULL) {
            v2 = v2;
        } else {
            v5 = (struct s_141970d90_33 *)sub_14038fb50(v4->f0x9c_32);
            v6 = (struct s_141970d90_34 *)sub_1408fe800(v5->f0x40_32, v5->f0x58_8);
            if (v6 != NULL) {
                v7 = v6->f0x54_32;
                v2 = v7 > (int32_t)v2 ? (uint32_t)v7 : v2;
            } else {
                v2 = v2;
            }
        }
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    return v2;
}

void sub_141970e00(struct class_1466503a0 *a1)
{
    uint8_t v1;
    struct s_141970e00_32 *v2;
    uint64_t v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0xb96_8;
    if ((v1 & 0x10) != 0) {
        a1->f0xb96_8 = v1 & 0xef;
        v2 = (struct s_141970e00_32 *)a1->f0x10_64;
        v3 = ((uint64_t)(sub_14197e4a0(((struct s_141148be0_0 *)(a1->f0x930_64)))));
        if (((v3 == 0) | (v2 == NULL)) == 0) {
            if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_1430c0d10;
                *(ptr_u *)local_40 = v2;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(uint64_u *)&local_40[8] = v3;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}

__regs_t sub_141970ea0(struct class_1466503a0 *a1)
{
    struct s_141970ea0_32 *rax;
    void *v1;
    uint128_t v2, v5;
    bool v3;
    struct s_1457e6290_0 *v4;
    float v6;

    v1 = ((char *)((void *)a1)) + 2488;
    v2 = sub_141970f70(((struct s_140a2e3c0_0 *)(v1)));
    v3 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v3) {
        return __regs(  (uint64_t)rax,   v2);
    }
    v4 = (struct s_1457e6290_0 *)a1->f0x10_64;
    v5 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((void (*)(FD_ANYARGS))sub_1457e63d0)(v4, v5, 0,   &rax);
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v5)) {
        rax = (struct s_141970ea0_32 *)a1->f0x950_64;
        if (rax != NULL && (rax->f0xb4_8 & 4) == 0) {
            ((void (*)(FD_ANYARGS))sub_1457e6290)(v4, *(uint32_u *)&g_149e3f758,   &rax);
        }
    }
    v6 = a1->f0x9bc_f32;
    a1->f0x9c0_f32 = v6;
    if (v6 >= 1.0f) {
        return __tailcall(sub_145a2fa70(((struct s_140a2e3c0_0 *)(v1))));
    }
    return __regs(  (uint64_t)rax,   (uint128_t)as_u32(v6));
}

float sub_141970f70(struct s_141970f70_0 *a1)
{
    return (a1->f0x4_f32 - a1->f0x8_f32) * a1->f0x0_f32;
}
