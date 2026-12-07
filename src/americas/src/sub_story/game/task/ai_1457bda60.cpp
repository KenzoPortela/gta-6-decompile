#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457bda60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/task/ai_140f1a0c0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774610.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1457bda60(struct class_14653b170 *a1)
{
    struct s_1457bda60_32 *v1, *v15;
    struct s_141772a00_0 *v2;
    struct s_1457bda60_33 *v3;
    struct s_1408a52a0_0 *v4;
    struct s_1457bda60_34 *v5;
    struct s_144edb730_0 *v6;
    uint64_t v7, v8, v9, v10, v11, v17;
    uint8_t v12, v13, v14, v18, v19, v20, v21;
    uint32_t v16;
    struct class_14653b5d0 *v22;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1457bda60_32 *)a1->f0x10_64;
    v2 = (struct s_141772a00_0 *)sub_14176d9f0(v1);
    if (v2 != NULL) {
        sub_141772a00(v2);
    }
    v3 = (struct s_1457bda60_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v3) == 0) {
        return;
    }
    v4 = (struct s_1408a52a0_0 *)v3->f0x898_64;
    v5 = (struct s_1457bda60_34 *)sub_14130ca10();
    if (v5 != NULL) {
        ((struct class_1466abb60 *)((struct class_1466abb60 *)v5))->ctor(((struct s_14048a690_39 *)(sub_144edcb00(((char *)((void *)a1)) + 320))));
    }
    local_60 = (uint64_t)v5;
    v6 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
    v7 = sub_144edb730(v6, 122);
    a1->f0x218_32 = ((uint32_t)(uint8_t)v7 << 14) | (a1->f0x218_32 & 0xffffbfff);
    v8 = sub_144edb730(v6, 140);
    a1->f0x218_32 = ((uint32_t)(uint8_t)v8 << 16) | (a1->f0x218_32 & 0xfffeffff);
    v9 = sub_144edb730(v6, 120);
    a1->f0x218_32 = ((uint32_t)((uint8_t)v9 ^ 1) << 15) | (a1->f0x218_32 & 0xffff7fff);
    v10 = sub_144edb730(v6, 21);
    a1->f0x218_32 = ((uint32_t)(uint8_t)v10 << 19) | (a1->f0x218_32 & 0xfff7ffff);
    v11 = sub_144edb730(v6, 61);
    v12 = v5->f0x2e8_8;
    if ((uint8_t)v11 != (uint8_t)((v12 & 8) == 0)) {
        v13 = (v12 & 0xf7) | (((uint8_t)v11 ^ 1) << 3);
        v5->f0x2e8_8 = v13;
        v14 = v13;
    } else {
        v14 = v12;
    }
    v15 = (struct s_1457bda60_32 *)a1->f0x10_64;
    if (((uint64_t (*)(FD_ANYARGS))sub_140fa3a60)(v15, 61)   != 0) {
        if ((v14 & 2) == 0) {
            v5->f0x2e8_8 = v14 | 2;
        }
        sub_14176d550(&local_58, v15);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_58)) & 7) != 0) {
            local_48 = local_58;
            sub_1452fe170(v5, &local_48);
        }
        v16 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0x188_32))) + 156);
        v17 = sub_144dd7510(v16);
        v18 = v5->f0x2e8_8;
        v19 = v17 == 0;
        if (v19 == (v18 & 4) >> 2) {
            v20 = v18;
        } else {
            v21 = (v18 & 0xfb) | (v19 << 2);
            v5->f0x2e8_8 = v21;
            v20 = v21;
        }
        v5->f0x2b4_32 = *(uint32_u *)&g_14a020e4c;
        if ((v20 & 1) == 0) {
            v5->f0x2e8_8 = v20 | 1;
        }
    }
    sub_141774610(v4, &local_60);
    v22 = (struct class_14653b5d0 *)sub_14130ca10();
    if (v22 != NULL) {
        ((struct class_14653b5d0 *)(v22))->ctor(((struct s_1401013c0_1 *)(sub_144edcb00(((char *)((void *)a1)) + 320))), 0, 0.34906584f, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
    return;
}

struct class_1466abb60 *class_1466abb60::ctor(struct s_14048a690_39 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    v1 = ((char *)((void *)this)) + 608;
    this->vt = ((struct class_1466abb60_vtbl *)((void *)&g_1466abb60));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x26d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 632)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x290_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = 0;
    this->f0x2b4_64 = 0x42c80000;
    this->f0x2bc_8 = 0;
    this->f0x2d0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2e8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 752)));
    this->f0x428_32 = 0x3f800000;
    v2 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    this->f0x420_64 = 0x3f8000003f800000;
    this->f0x42c_32 = 0x1ffff;
    this->f0x460_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1072) = v256(0, 0, 0, 0);
    this->f0x468_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x470_64 = 0x7f7fffff00000000;
    if (this->f0x2d0_8 != 0) {
        this->f0x2d0_8 = 0;
    }
    if (this->f0x2e8_8 != 0) {
        this->f0x2e8_8 = 0;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x214;
    if ((*(uint8_t *)&g_14a955052 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955050, 0x100000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 0x10) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550d0, 0x100000);
    }
    return this;
}
