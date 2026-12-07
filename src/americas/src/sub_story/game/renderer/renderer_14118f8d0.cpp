#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa910.h"
#include "americas/src/sub_story/game/stats/stats_140646b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/task/ai_140fe9720.h"
#include "americas/src/sub_story/game/renderer/renderer_1411901e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141190230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14633db90::vf1()
{
    sub_14118f8f0(((struct s_140fe97c0_0 *)(((char *)((void *)this)) + 16))); return;
}

void class_14633dbb0::vf1()
{
    sub_14118fd90(((struct s_14118fd90_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_14118f8f0(struct s_14118f8f0_0 *a1)
{
    uint32_t v1, v2, v4, v9, v11, v16, v17, v19, v23, v24;
    void *v3, *v7, *v10, *v14, *v18;
    uint64_t v5, v6, v12, v13, v20, v21;
    struct s_14118f8f0_32 *v8;
    struct s_14118f8f0_33 *v15;
    struct s_14118f8f0_34 *v22;

    v1 = a1->f0x40_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1403aa9a0(v1);
    }
    v2 = a1->f0x58_32;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        sub_1403aaa60(v2);
    }
    v3 = (void *)a1->f0x50_64;
    v4 = a1->f0x4c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v3)) + v6 + 16);
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v3 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v8 = (struct s_14118f8f0_32 *)a1->f0x38_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    v10 = (void *)a1->f0x30_64;
    v11 = a1->f0x2c_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v10)) + v13 + 16);
            if (v14 != NULL) {
                VCALL(v14, 2)(v14);
            }
            v13 = v13 + 24;
        } while (v12 != v13);
        v10 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v15 = (struct s_14118f8f0_33 *)a1->f0x20_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 1)(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        }
    }
    v18 = (void *)a1->f0x10_64;
    v19 = a1->f0xc_32;
    if (v19 != 0) {
        v20 = (uint64_t)v19 << 4;
        v21 = 0;
        do {
            v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v18)) + v21 + 8)));
            if (v22 == NULL) goto continue_b20;
            v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
            if (v23 != 1) goto continue_b20;
            VCALL(v22, 1)(v22);
            v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v22, 2)(v22);
            }
        continue_b20:
            v21 = v21 + 16;
        } while (v20 != v21);
        v18 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void class_146560800::vf1()
{
    sub_14118fbc0(((struct s_14118fbc0_0 *)(((char *)((void *)this)) + 16))); return;
}

struct class_1465605e8 *class_1465605e8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1465605e8_vtbl *)((void *)&g_1465605e8));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->vt = ((struct class_1465605e8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_14118fbc0(struct s_14118fbc0_0 *a1)
{
    void *v1, *v11;
    uint32_t v2, v5, v9, v10, v12, v16, v17;
    uint64_t v3, v4, v6, v7, v13, v14;
    struct s_14118fbc0_32 *v8;
    struct s_14118fbc0_33 *v15;

    v1 = (void *)a1->f0x98_64;
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v1)) + v4);
            if (v5 != -1) {
                sub_14118fd30(v5);
            }
            v4 = v4 + 4;
        } while (v3 != v4);
        v1 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x7c_32 = 0;
    v6 = a1->f0x80_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v7 = a1->f0x70_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v8 = (struct s_14118fbc0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v11 = (void *)a1->f0x8_64;
    v12 = a1->f0x4_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 4;
        v14 = 0;
        do {
            v15 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v11)) + v14 + 8)));
            if (v15 == NULL) goto continue_b18;
            v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
            if (v16 != 1) goto continue_b18;
            VCALL(v15, 1)(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        continue_b18:
            v14 = v14 + 16;
        } while (v13 != v14);
        v11 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14118fd30(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498fc300)));
    v1 = (uint64_t)a1 * 48;
    v2 = ((char *)((void *)&g_1498fb700)) + v1;
    if (__builtin_expect(!!((uint8_t)sub_1406eb540(((struct s_1406eb480_32 *)(v2))) != 0), 0)) {
        v3 = v1 + (uint64_t)g_1498fb708;
        v4 = atomic_add32(v3, 0xffffffff);
        if (v4 == 1) {
            sub_141190000(((struct s_141190000_0 *)(v2)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fc300))); return;
}

void sub_14118fd90(struct s_14118fd90_0 *a1)
{
    struct s_14118fd90_32 *v1;
    uint32_t v2, v4, v9, v11, v16, v23, v24, v26, v30, v31;
    void *v3, *v7, *v10, *v14, *v15, *v19, *v20, *v25;
    uint64_t v5, v6, v12, v13, v17, v18, v21, v27, v28;
    struct s_14118fd90_33 *v8;
    struct s_14118fd90_34 *v22;
    struct s_14118fd90_35 *v29;

    v1 = (struct s_14118fd90_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (void *)a1->f0xa8_64;
    v4 = a1->f0xa4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v3)) + v6 + 16);
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v3 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v8 = (struct s_14118fd90_33 *)a1->f0x98_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    v10 = (void *)a1->f0x90_64;
    v11 = a1->f0x8c_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v10)) + v13 + 16);
            if (v14 != NULL) {
                VCALL(v14, 2)(v14);
            }
            v13 = v13 + 24;
        } while (v12 != v13);
        v10 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v15 = (void *)a1->f0x80_64;
    v16 = a1->f0x7c_32;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (uint64_t)v16 << 4;
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            *(uint32_u *)(((char *)(v19)) + 4) = 0;
            v20 = ((char *)(v19)) + 8;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)v19 = 0;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 16;
        } while (v17 != v18);
        v15 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v22 = (struct s_14118fd90_34 *)a1->f0x48_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
        if (v23 == 1) {
            VCALL(v22, 1)(v22);
            v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v22, 2)(v22);
            }
        }
    }
    v25 = (void *)a1->f0x18_64;
    v26 = a1->f0x14_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 4;
        v28 = 0;
        do {
            v29 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v25)) + v28 + 8)));
            if (v29 == NULL) goto continue_b20;
            v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
            if (v30 != 1) goto continue_b20;
            VCALL(v29, 1)(v29);
            v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v29, 2)(v29);
            }
        continue_b20:
            v28 = v28 + 16;
        } while (v27 != v28);
        v25 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_141190000(struct s_141190000_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v12;
    uint32_t v2, v6, v10;
    struct s_1411901e0_0 *v3;
    struct s_1411901e0_0 *v7;
    struct s_1411901e0_0 *v11;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(*(int32_u *)&g_149930788 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149930788);
        if (*(uint32_u *)&g_149930788 == -1) {
            v2 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_14993078c = v2 + 1;
            *(uint32_u *)&g_149930784 = v2;
            sub_1455db934(&g_149930788);
        }
    }
    if (v1 != 0) {
        v3 = ((struct s_140004b40_0 *)(*(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930784 << 3))));
        v4 = sub_140646cf0();
        sub_1411901e0(v3, (uint32_t)v4, v1);
    }
    v5 = a1->f0x20_64;
    if (__builtin_expect(!!(*(int32_u *)&g_149930788 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149930788);
        if (*(uint32_u *)&g_149930788 == -1) {
            v6 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_14993078c = v6 + 1;
            *(uint32_u *)&g_149930784 = v6;
            sub_1455db934(&g_149930788);
        }
    }
    if (v5 != 0) {
        v7 = ((struct s_140004b40_0 *)(*(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930784 << 3))));
        v8 = sub_140646cf0();
        sub_1411901e0(v7, (uint32_t)v8, v5);
    }
    a1->f0x2c_8 = a1->f0x2c_8 & 0xfc;
    sub_141190230(((struct s_1406eaa90_0 *)(((char *)((void *)a1)) + 24)));
    v9 = a1->f0x10_64;
    if (__builtin_expect(!!(*(int32_u *)&g_149930794 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149930794);
        if (*(uint32_u *)&g_149930794 == -1) {
            v10 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_14993078c = v10 + 1;
            *(uint32_u *)&g_149930790 = v10;
            sub_1455db934(&g_149930794);
        }
    }
    if (v9 != 0) {
        v11 = ((struct s_140004b40_0 *)(*(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930790 << 3))));
        v12 = sub_140646cf0();
        sub_1411901e0(v11, (uint32_t)v12, v9);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
