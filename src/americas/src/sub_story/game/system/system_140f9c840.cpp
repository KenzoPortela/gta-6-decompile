#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9c840.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void sub_140f9c840(struct class_14668baa0 *a1)
{
    ((struct class_14668baa0 *)(a1))->vf1(); return;
}

void class_14668baa0::vf1()
{
    sub_140f9c890(this, 0);
    sub_140f9c880(this, 0);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1((uint64_t)(0)); return;
}

void sub_140f9c880(struct class_14668baa0 *a1, uint8_t a2)
{
    a1->f0x108_8 = a2;
    return;
}

uint64_t sub_140f9c890(struct s_140f9c890_0 *a1, struct s_140f9c890_1 *a2)
{
    struct s_140f9c890_1 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_140f9c890_1 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return (uint64_t)a1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
        v1 = (struct s_140f9c890_1 *)a1->f0x100_64;
    }
    if (v1 == NULL) {
        v3 = (uint64_t)a1;
    } else {
        v4 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v4 != 1) {
            v3 = (uint64_t)a1;
        } else {
            v3 = VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x100_64 = (uint64_t)a2;
    a1 = (struct s_140f9c890_0 *)v3;
    return (uint64_t)a1;
}

void class_14668baa0::ctor()
{
    struct s_140f9c8e0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18;
    struct s_140f9c8e0_33 *v3;
    struct s_140f9c8e0_34 *v5;
    struct s_140f9c8e0_35 *v7;
    struct s_140f9c8e0_36 *v9;
    struct s_140f9c8e0_37 *v11;
    struct s_140f9c8e0_38 *v13;
    struct s_140f9c8e0_39 *v15;
    struct s_140f9c8e0_40 *v17;

    this->vt = ((struct class_14668baa0_vtbl *)((void *)&g_14668baa0));
    this->vf1();
    v1 = (struct s_140f9c8e0_32 *)this->f0x100_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_140f9c8e0_33 *)this->f0xf0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_140f9c8e0_34 *)this->f0xd8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_140f9c8e0_35 *)this->f0xc0_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_140f9c8e0_36 *)this->f0xa8_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_140f9c8e0_37 *)this->f0x90_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = (struct s_140f9c8e0_38 *)this->f0x78_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v15 = (struct s_140f9c8e0_39 *)this->f0x60_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = (struct s_140f9c8e0_40 *)this->f0x48_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}
