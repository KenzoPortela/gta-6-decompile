#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082f260.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/script/script_145ceb960.h"

void sub_14082f260(void *a1)
{
    sub_14082f270(a1 + 40, a1 + 56); return;
}

void sub_14082f270(struct s_14082f270_0 *a1, struct s_14082f270_0 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v17;
    uint64_t v5, v6, v11, v14, v15, v19;
    struct s_14082f270_0 *v7, *v10;
    void *v12, *v13, *v16, *v18;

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
        if (__builtin_expect(!!(v1 >= v3), 1)) {
            v6 = v1;
            goto L_b13;
        }
        if (__builtin_expect(!!(v2 >= v3), 1)) {
            v7 = a1;
            v8 = v1;
            v9 = v3;
            v10 = a2;
        } else {
            sub_145ceb960(a1, v3);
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
        sub_145ceb960(a2, v1);
        v7 = a2;
        v8 = v3;
        v9 = a1->f0x4_32;
        v10 = a1;
    }
    v6 = v8;
    v11 = v6 << 2;
    memcpy(v7->f0x8_64 + v11, v11 + v10->f0x8_64, (v9 - v6) << 2);
L_b13:
    if ((uint32_t)v6 != 0) {
        v13 = (void *)a1->f0x8_64;
        v12 = (void *)a2->f0x8_64;
        v14 = 0;
        do {
            v15 = v14 << 2;
            v16 = v13 + v15;
            v17 = *(uint32_u *)v16;
            v18 = v12 + v15;
            *(uint32_u *)v16 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v17;
            v14 = v14 + 1;
        } while ((uint32_t)v6 != v14);
    }
    v19 = a1->f0x0_64;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = v19;
    return;
}
