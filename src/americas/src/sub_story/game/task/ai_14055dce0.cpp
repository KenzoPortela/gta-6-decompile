#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_141c8db50.h"
#include "americas/src/sub_story/game/physics/physics_14269a880.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_14055dce0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    v1 = *(uint64_u *)&g_149e1dac0;
    if (v1 <= (uint64_t)a1) {
        if (v1 + *(uint64_u *)&g_149e1dac8 > (uint64_t)a1) goto L_b2;
    }
    v2 = *(uint64_u *)&g_149e1dad0;
    if (__builtin_expect(!!(v2 <= (uint64_t)a1), 0)) {
        if (v2 + *(uint64_u *)&g_149e1dac8 > (uint64_t)a1) goto L_b2;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v3 = ((char *)(a1)) - 16;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        v5 = ((char *)(a1)) - 272;
        v6 = v4 * 272;
        do {
            ((struct class_1462090c0 *)((struct class_1462090c0 *)((uint64_t)v5 + v6)))->dtor();
            v6 = v6 - 272;
        } while (v6 != 0);
    }
    sub_140108890(v3); return;
L_b2:
    if (a2 == 0) {
        return;
    }
    v7 = a2;
    for (;;) {
        VCALL(a1, 0)(a1, 0);
        if (v7 == 1) {
            return;
        }
        a1 = ((char *)(a1)) + 272;
        v7 = v7 - 1;
    }
}

struct class_1462090c0 *class_1462090c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1462090c0::dtor()
{
    uint64_t v1, v3, v8;
    uint16_t v2, v4;
    struct s_14269a880_0 *v5;
    struct class_1462093e0 *v6;
    uint32_t v7;

    this->vt = ((struct class_1462090c0_vtbl *)((void *)&g_1462090c0));
    v1 = this->f0xc0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    v2 = this->f0xf8_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = ((struct s_141c8db50_33 *)(*(ptr_u *)(this->f0xf0_64 + (v3 << 3))));
            if (v5 != NULL) {
                sub_14269a880(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
                v4 = this->f0xf8_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = (struct class_1462093e0 *)this->f0x108_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = atomic_add32((uint64_t)&v6->f0x18_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf0_deleting_dtor(v6, 1);
        }
        this->f0x108_64 = 0;
    }
    if (__builtin_expect(!!(this->f0xfa_16 != 0), 0)) {
        v8 = this->f0xf0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_144fb0750(((void *)(this->f0xe8_64)));
    sub_14055dee0(((struct s_14055dee0_0 *)(((char *)((void *)this)) + 208)));
    sub_14055dec0(((void *)(this->f0xe0_64)));
    ((struct class_1466236a0 *)((struct class_1466236a0 *)this))->dtor(); return;
}

void sub_14055dec0(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        VCALL(a1, 0)(a1, 1); return;
    }
    return;
}

void sub_14055dee0(struct s_14055dee0_0 *a1)
{
    struct s_14269baf0_0 *v1;
    struct s_14055dee0_32 *v2, *v3;
    uint64_t v4;

    v1 = (struct s_14269baf0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14055dee0_32 *)sub_14269baf0(v1);
    for (;;) {
        v3 = (struct s_14055dee0_32 *)sub_14269bb00(((struct s_14269baf0_0 *)(v2)));
        sub_14269bb30(a1, ((struct s_14269baf0_0 *)(v2)));
        v4 = a1->f0x10_64;
        sub_144fb0750(((void *)(v2->f0x30_64)));
        if (v4 == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
        } else {
            sub_144ea5b80(((struct class_14618dfd0 *)(a1->f0x10_64)), v2);
        }
        if (v3 == NULL) break;
        v2 = v3;
    }
    return;
}
