#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bb1da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_141bb1da0(struct s_141bb1da0_0 *a1, struct s_141bb1da0_1 *a2)
{
    struct s_1400746e0_0 *v1;
    uint32_t v2, v3, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v30, v31, v32, v33, v34, v37, v38, v39, v40;
    uint8_t v4, v5, v8, v24;
    void *v28, *v35;
    struct class_146209118 *v29;
    struct class_146209118 *v36;
    uint8_t local_68[40];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_1400746e0_0 *)a2->f0x40_64;
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x6686685c);
    if (__builtin_expect(!!(*(uint8_t *)local_68 == 0), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&local_68[4];
    }
    *(uint32_u *)&local_68[32] = v2;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x8133de19);
    if (*(uint8_t *)local_68 == 0) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)&local_68[4];
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x7e92b994);
    v4 = *(uint8_t *)local_68;
    *(uint32_u *)&local_68[16] = 0xffffffff;
    if (v4 != 0) {
        *(uint32_u *)&local_68[16] = *(uint32_u *)&local_68[4];
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0xaf6f89c0);
    v5 = *(uint8_t *)local_68;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    if (v5 != 0) {
        *(uint32_u *)&local_68[8] = *(uint32_u *)&local_68[4];
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x3314f242);
    if (__builtin_expect(!!(*(uint8_t *)local_68 == 0), 1)) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)&local_68[4];
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0xc5ae0503);
    if (*(uint8_t *)local_68 == 0) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)&local_68[4];
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0xd1bd2d01);
    v8 = *(uint8_t *)local_68;
    *(uint32_u *)&local_68[12] = 0xffffffff;
    if (v8 != 0) {
        *(uint32_u *)&local_68[12] = *(uint32_u *)&local_68[4];
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x364e7f26);
    if (__builtin_expect(!!(*(uint8_t *)local_68 == 0), 1)) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)&local_68[4];
    }
    *(uint32_u *)&local_68[24] = v9;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0xbad1f873);
    if (*(uint8_t *)local_68 == 0) {
        v10 = 0xffffffff;
    } else {
        v10 = *(uint32_u *)&local_68[4];
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0xb0cf01c3);
    if (__builtin_expect(!!(*(uint8_t *)local_68 == 0), 1)) {
        v11 = 0xffffffff;
    } else {
        v11 = *(uint32_u *)&local_68[4];
    }
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x34ef1e62);
    if (__builtin_expect(!!(*(uint8_t *)local_68 == 0), 1)) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)&local_68[4];
    }
    a1->f0x788_32 = v12;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x234df6f4);
    if (*(uint8_t *)local_68 == 0) {
        v13 = 0xffffffff;
    } else {
        v13 = *(uint32_u *)&local_68[4];
    }
    a1->f0x78c_32 = v13;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x3ec3bb37);
    if (*(uint8_t *)local_68 == 0) {
        v14 = 0xffffffff;
    } else {
        v14 = *(uint32_u *)&local_68[4];
    }
    a1->f0x778_32 = v14;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0xafce3373);
    if (*(uint8_t *)local_68 == 0) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)&local_68[4];
    }
    a1->f0x77c_32 = v15;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x7e92b994);
    if (*(uint8_t *)local_68 == 0) {
        v16 = 0xffffffff;
    } else {
        v16 = *(uint32_u *)&local_68[4];
    }
    a1->f0x780_32 = v16;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0xc5ae0503);
    if (*(uint8_t *)local_68 == 0) {
        v17 = 0xffffffff;
    } else {
        v17 = *(uint32_u *)&local_68[4];
    }
    a1->f0x784_32 = v17;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0x8801c767);
    if (*(uint8_t *)local_68 == 0) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)&local_68[4];
    }
    a1->f0x770_32 = v18;
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_68)), 0xe3e181a);
    if (*(uint8_t *)local_68 == 0) {
        v19 = 0xffffffff;
    } else {
        v19 = *(uint32_u *)&local_68[4];
    }
    v20 = *(uint32_u *)&local_68[24];
    a1->f0x774_32 = v19;
    *(uint32_u *)&local_68[28] = v3;
    if (__builtin_expect(!!(v3 == -1 || *(uint32_u *)&local_68[16] == -1), 1)) {
        return 0;
    }
    if (v7 == -1) {
        return 0;
    }
    if (v6 == -1 || *(uint32_u *)&local_68[8] == -1) {
        return 0;
    }
    v21 = a1->f0x778_32;
    if (__builtin_expect(!!(v21 == -1), 1)) {
        return 0;
    }
    if (v11 == -1) {
        return 0;
    }
    if (v10 == -1 || v20 == -1 || *(uint32_u *)&local_68[12] == -1) {
        return 0;
    }
    v22 = a1->f0x77c_32;
    if (v22 == -1) {
        return 0;
    }
    v23 = a1->f0x788_32;
    if (v23 == -1) {
        v24 = 0;
    } else {
        v25 = a1->f0x78c_32;
        if (v25 == -1 || a1->f0x780_32 == -1 || a1->f0x784_32 == -1) {
            return 0;
        }
        v26 = a1->f0x770_32;
        if (v26 == -1 || v19 == -1) {
            return 0;
        }
        v27 = *(uint32_u *)&local_68[32];
        *(uint32_u *)&local_68[36] = v7;
        sub_141bb23b0(((struct s_1403c49a0_0 *)(((char *)((void *)a1)) + 56)), v27, v6, v20, v21, v22, v10, v11, v23, v25, v26, v19);
        v28 = ((char *)((void *)a1)) + 1952;
        *(uint32_u *)&local_68[20] = a1->f0x770_32;
        v29 = (struct class_146209118 *)sub_144f97130(416);
        if (v29 != NULL) {
            v30 = a1->f0x778_32;
            ((struct class_146209118 *)(v29))->ctor_14();
            v29->f0x10_32 = 1;
            v31 = *(uint32_u *)&local_68[8];
            v32 = *(uint32_u *)&local_68[28];
            v29->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
            v33 = *(uint32_u *)&local_68[16];
            *(uint64_u *)(((char *)((void *)v29)) + 24) = 0x3ec3bb377e92b994;
            *(uint64_u *)(((char *)((void *)v29)) + 32) = 0x3314f242af6f89c0;
            v29->f0x28_64 = 0x6686685c8133de19;
            v29->f0x30_32 = v33;
            v29->f0x34_32 = v30;
            v29->f0x38_32 = v31;
            v29->f0x3c_32 = v6;
            v29->f0x40_32 = v32;
            v29->f0x44_32 = v27;
            v29->f0x190_64 = (uint64_t)v1;
        }
        sub_141bb2360(((struct s_1403c25a0_0 *)(v28)), v29, *(uint32_u *)&local_68[20]);
        v34 = a1->f0x774_32;
        v35 = ((char *)((void *)a1)) + 2064;
        v36 = (struct class_146209118 *)sub_144f97130(416);
        if (v36 != NULL) {
            v37 = a1->f0x77c_32;
            ((struct class_146209118 *)(v36))->ctor_14();
            v38 = *(uint32_u *)&local_68[36];
            v36->f0x10_32 = 1;
            v39 = *(uint32_u *)&local_68[12];
            v36->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
            *(uint64_u *)(((char *)((void *)v36)) + 24) = 0xafce3373c5ae0503;
            *(uint64_u *)(((char *)((void *)v36)) + 32) = 0x364e7f26d1bd2d01;
            v36->f0x28_64 = 0x6686685c8133de19;
            v36->f0x30_32 = v38;
            v36->f0x34_32 = v37;
            v36->f0x38_32 = v39;
            v40 = *(uint32_u *)&local_68[28];
            v36->f0x3c_32 = *(uint32_u *)&local_68[24];
            v36->f0x40_32 = v40;
            v36->f0x44_32 = v27;
            v36->f0x190_64 = (uint64_t)v1;
        }
        sub_141bb2360(((struct s_1403c25a0_0 *)(v35)), v36, v34);
        v24 = 1;
    }
    return v24;
}

void sub_141bb2360(struct s_141bb2360_0 *a1, struct class_146209118 *a2, uint32_t a3)
{
    struct s_141bb2360_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    sub_1400f2130(&local_20, a2);
    v1 = (struct s_141bb2360_32 *)a1->f0x10_64;
    a1->f0x10_64 = local_20;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x18_32 = a3;
    return;
}

void sub_141bb23b0(struct s_141bb23b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a5;
    v2 = a7;
    v3 = a9;
    v4 = a11;
    v5 = a6;
    v6 = a8;
    v7 = a10;
    v8 = a12;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = a3;
    a1->f0x20_32 = v1;
    a1->f0x70_32 = v1;
    a1->f0x24_32 = v2;
    a1->f0x28_32 = v3;
    a1->f0x74_32 = v3;
    a1->f0x2c_32 = v4;
    a1->f0x30_32 = a4;
    a1->f0x34_32 = v5;
    a1->f0x318_32 = v5;
    a1->f0x38_32 = v6;
    a1->f0x3c_32 = v7;
    a1->f0x31c_32 = v7;
    a1->f0x40_32 = v8;
    return;
}
