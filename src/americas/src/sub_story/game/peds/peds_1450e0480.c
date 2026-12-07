#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0480.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_145f09a70.h"

void *class_14647c600__vf22(struct class_14647c600 *self, struct s_1450e0480_1 *a2)
{
    struct s_1450e0480_32 *v1;
    uint32_t v2, v16;
    void *v3, *v6, *v17;
    uint64_t v4, v5, v7, v8, v9, v11, v13, v15, v18, v19, v20, v21, v22;
    struct s_1450e0480_33 *v10, *v12, *v14;

    v1 = (struct s_1450e0480_32 *)self->f0x8_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            v7 = a2->f0x0_64;
            v8 = a2->f0x8_64;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v9 = ((fn_t)v8)(v6);
            } else if (v8 == (uint64_t)sub_14020c880) {
                if (v6 == NULL) goto L_b11;
                v10 = *(ptr_u *)v6;
                v11 = 0x17a6e3eb;
                v9 = ((fn_t)v10->f0x8_64)(v6, v11);
            } else if (v8 == (uint64_t)sub_14020fe20) {
                if (v6 == NULL) goto L_b11;
                v12 = *(ptr_u *)v6;
                v13 = 0x9a6f79ed;
                v9 = ((fn_t)v12->f0x8_64)(v6, v13);
            } else if (v8 == (uint64_t)sub_145f09a70) {
                if (v6 == NULL) goto L_b11;
                v14 = *(ptr_u *)v6;
                v15 = 0x49570713;
                v9 = ((fn_t)v14->f0x8_64)(v6, v15);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 != 0) {
                return v6;
            }
        L_b11:
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    v16 = self->f0x3c_32;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        return NULL;
    }
    v17 = (void *)self->f0x40_64;
    v18 = (uint64_t)v16 << 3;
    v19 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v17 + v19);
        v20 = a2->f0x0_64;
        v21 = a2->f0x8_64;
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v22 = ((fn_t)v21)(v6);
        } else {
            v22 = ((fn_t)v21)(v20, v6);
        }
        if ((uint8_t)v22 != 0) {
            return v6;
        }
        v19 = v19 + 8;
        if (__builtin_expect(!!(v18 == v19), 1)) {
            return NULL;
        }
    }
}
