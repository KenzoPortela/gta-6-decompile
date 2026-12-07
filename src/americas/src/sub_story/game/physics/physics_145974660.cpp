#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145974660.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

struct class_146698380 *class_146698380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 5712);
    }
    return this;
}

struct class_146698670 *class_146698670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 432);
    }
    return this;
}

void class_146698670::dtor()
{
    struct s_1459746c0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v11, v12;
    struct s_1459746c0_33 *v4;
    struct s_1459746c0_34 *v7;
    struct s_1459746c0_35 *v10;

    this->vt = ((struct class_146698670_vtbl *)((void *)&g_146698670));
    v1 = (struct s_1459746c0_32 *)this->f0x130_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_1459746c0_33 *)this->f0x120_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_1459746c0_34 *)this->f0x110_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = (struct s_1459746c0_35 *)this->f0x100_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146698380::dtor()
{
    struct s_1459747d0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v11, v13, v14, v16, v17, v19, v20;
    struct s_1459747d0_33 *v3;
    struct s_1459747d0_34 *v5;
    struct s_1459747d0_35 *v7;
    struct s_1459747d0_36 *v9;
    struct s_1459747d0_37 *v12;
    struct s_1459747d0_38 *v15;
    struct s_1459747d0_39 *v18;

    this->vt = ((struct class_146698380_vtbl *)((void *)&g_146698380));
    v1 = (struct s_1459747d0_32 *)this->f0x1438_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_1459747d0_33 *)this->f0x1430_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    v5 = (struct s_1459747d0_34 *)this->f0x1428_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
        if (v6 == 1) {
            sub_144e3f350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        }
    }
    v7 = (struct s_1459747d0_35 *)this->f0x1420_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x30_32, 0xffffffff);
        if (v8 == 1) {
            sub_144e3f350(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
        }
    }
    v9 = (struct s_1459747d0_36 *)this->f0x1410_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = (struct s_1459747d0_37 *)this->f0xfb0_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    v15 = (struct s_1459747d0_38 *)this->f0xb50_64;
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
    v18 = (struct s_1459747d0_39 *)this->f0x6f0_64;
    if (v18 != NULL) {
        v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        }
    }
    this->f0x200_64 = 8;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
