#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/system/system_1408b3060.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14160a6d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1418bd9d0(struct class_146409f00 *a1, struct s_14529f360_0 *a2, void *a3)
{
    uint16_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[144];
    uint64_t local_868;
    uint64_t local_4b8;
    uint8_t local_4b0[265];
    uint8_t local_388[864];

    local_908 = *(uint128_t *)&g_14a954e40;
    sub_1418bdc90(a1, ((struct s_140007b80_0 *)(&local_908)));
    local_918 = *(uint128_t *)a3;
    ((struct class_1466e0190 *)((struct class_1466e0190 *)&local_868))->ctor(((struct s_140007b80_0 *)(&local_908)), &local_918);
    sub_1418bdb40(((struct class_1466e0190 *)(&local_868)));
    *(uint8_t *)&local_4b0[264] = *(uint8_t *)&local_4b0[264] | 4;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    sub_1418bdee0(((struct class_14641c458 *)(local_388)), 7, ((struct s_1418bdee0_2 *)(&local_868)));
    sub_140f20540(a2, ((struct class_1461bf888 *)(local_8f8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1328)), ((struct class_1461bf888 *)(local_8f8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    local_868 = (uint64_t)&g_1466e1680;
    v1 = *(uint16_u *)&local_4b0[18];
    if (v1 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_4b0[8])), v1);
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4b0));
    if (v2 != NULL) {
        sub_1450cb0e0(v2, local_4b0);
    }
    *(uint64_u *)local_4b0 = 0;
    v3 = (struct s_1450cb0e0_0 *)local_4b8;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_4b8);
    }
    return;
}

struct class_1466e0190 *class_1466e0190::ctor(struct s_140007b80_0 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)this))->ctor(a2, &local_18);
    this->vt = ((struct class_1466e0190_vtbl *)((void *)&g_1466e0190));
    sub_1418bdb80(this);
    return this;
}

void sub_1418bdb40(struct class_1466e0190 *a1)
{
    sub_1405c23b0(((struct s_1405c23b0_0 *)(a1)), 0xfb69c7f4);
    a1->f0x2fd_8 = 0;
    a1->f0x3d9_8 = a1->f0x3d9_8 | 0x20;
    a1->f0x465_8 = 76;
    a1->f0x3d5_8 = a1->f0x3d5_8 | 4;
    return;
}

void sub_1418bdb80(struct class_1466e0190 *a1)
{
    uint8_t v1;
    struct s_1418bdb80_32 *v2;

    a1->f0x4b0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = 0;
    v1 = a1->f0x4c0_8;
    a1->f0x4d0_8 = 0;
    a1->f0x4c0_8 = (v1 & 0x80) | 0x60;
    a1->f0x4c1_8 = a1->f0x4c1_8 & 0xfe;
    a1->f0x4c4_64 = 0xa7c6b67707b1a20c;
    v2 = (struct s_1418bdb80_32 *)sub_141322050(0xc0345284);
    if (v2 != NULL) {
        memcpy(((char *)((void *)a1)) + 120, ((char *)((void *)v2)) + 8, 136);
        a1->f0x100_32 = v2->f0x90_32;
        a1->f0x104_64 = v2->f0x94_64;
        a1->f0x10c_64 = v2->f0x9c_64;
        a1->f0x114_8 = v2->f0xa4_8;
    }
    a1->f0x300_8 = 1;
    a1->f0x4cc_32 = 0;
    a1->f0x4b8_32 = 0xbf800000;
    a1->f0x4bc_32 = *(uint32_u *)&g_1487670d0;
    a1->f0x3a0_64 = (uint64_t)sub_1411edb20;
    a1->f0x398_64 = (uint64_t)sub_1414c7a10;
    a1->f0x490_64 = (uint64_t)sub_14160a6d0;
    return;
}

void sub_1418bdc90(struct class_146409f00 *a1, struct s_1418bdc90_1 *a2)
{
    struct s_1418bdc90_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    float v7, v8;
    void *v9;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_1418bdc90_32 *)a1->f0x10_64;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_78);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    if ((void *)a2 != &g_14a954e40) {
        a2->f0x0_64 = *(uint64_u *)&g_14a954e40;
        a2->f0x8_64 = *(uint64_u *)&g_14a954e48;
    }
    if (a1->f0x760_64 == 0) {
        v3 = v_fsub32x4(v2, local_78);
        v4 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0x63f437bd);
        if ((void *)a2 != &g_14a954e50) {
            if (as_f32((uint32_t)v4) > 0.5f) {
                v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
                v8 = as_f32(rsqrtss(as_u32(v7)));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))) > *(float_u *)&g_149e449b0) {
                    a2->f0x0_64 = *(uint64_u *)&g_14a954e50;
                    a2->f0x8_64 = *(uint64_u *)&g_14a954e58;
                }
            }
        }
    } else {
        sub_1408b3060(((struct s_1408b3060_0 *)(local_58)), v1, 0, 0);
        v9 = (void *)a1->f0x760_64;
        VCALL(v9, 1)(v9, a2, local_58);
    }
    return;
}
