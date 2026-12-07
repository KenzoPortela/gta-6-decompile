#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cfb60.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_145cc04e0.h"

void class_14667d810::vf10()
{
    sub_1409cfb70(((struct s_140058f30_0 *)(((char *)((void *)this)) + 40)), ((struct s_140058f30_0 *)(((char *)((void *)this)) + 56))); return;
}

void sub_1409cfb70(struct s_1409cfb70_0 *a1, struct s_1409cfb70_0 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9;
    uint64_t v5, v6, v11, v12, v13, v14, v18, v21;
    struct s_1409cfb70_0 *v7, *v10;
    v256_t v15, v17, v19;
    void *v16, *v20;

    if (__builtin_expect(!!(a2 == a1), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = a2->f0x4_32;
    if (__builtin_expect(!!(((v1 != 0) & (v2 == 0)) == 0), 0)) {
        v4 = a2->f0x0_32;
        if (__builtin_expect(!!(((v3 != 0) & (v4 == 0)) == 0), 0)) {
            a1->f0x0_32 = v4;
            a2->f0x0_32 = v2;
            a1->f0x4_32 = v3;
            a2->f0x4_32 = v1;
            v5 = a1->f0x8_64;
            a1->f0x8_64 = a2->f0x8_64;
            a1->f0x8_64 = 0;
            a2->f0x8_64 = v5;
            return;
        }
    }
    if (v1 <= v3) {
        if (v1 >= v3) {
            v6 = v1;
            goto L_b13;
        }
        if (v2 >= v3) {
            v7 = a1;
            v8 = v1;
            v9 = v3;
            v10 = a2;
        } else {
            sub_145cc04e0(a1, v3);
            v7 = a1;
            v8 = v1;
            v9 = a2->f0x4_32;
            v10 = a2;
        }
    } else if (a2->f0x0_32 >= v1) {
        v7 = a2;
        v8 = v3;
        v9 = v1;
        v10 = a1;
    } else {
        sub_145cc04e0(a2, v1);
        v7 = a2;
        v8 = v3;
        v9 = a1->f0x4_32;
        v10 = a1;
    }
    v6 = v8;
    v11 = v6 << 6;
    memcpy(((void *)(v7->f0x8_64 + v11)), ((void *)(v11 + v10->f0x8_64)), (v9 - v6) << 6);
L_b13:
    if ((uint32_t)v6 != 0) {
        v12 = (uint64_t)(uint32_t)v6 << 6;
        v13 = 0;
        do {
            v14 = a1->f0x8_64 + v13;
            v15 = *(v256_u *)v14;
            v16 = (void *)(v14 + 32);
            v17 = *(v256_u *)v16;
            v18 = a2->f0x8_64 + v13;
            v19 = *(v256_u *)v18;
            v20 = (void *)(v18 + 32);
            *(v256_u *)v16 = *(v256_u *)v20;
            *(v256_u *)v14 = v19;
            *(v256_u *)v20 = v17;
            *(v256_u *)v18 = v15;
            v13 = v13 + 64;
        } while (v12 != v13);
    }
    a1->f0x0_64 = a2->f0x0_64;
    v21 = a1->f0x0_64;
    a2->f0x0_64 = v21;
    return;
}
