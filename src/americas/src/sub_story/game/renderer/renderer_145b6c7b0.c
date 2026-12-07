#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_145b6c7b0(struct s_145b6c7b0_0 *a1, uint32_t a2)
{
    struct s_140872980_1 *v1;
    struct s_145b6c800_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_140872980_1 *)sub_1415a98f0(a2);
        if (v1 != NULL) {
            v2 = (struct s_145b6c800_0 *)sub_144dd79f0(a1->f0x9c_32);
            if (v2 != NULL) {
                sub_145b6c800(v2, v1); return;
            }
        }
    }
    return;
}

void sub_145b6c800(struct s_145b6c800_0 *a1, struct s_140872980_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint32_t v9, v10, v11, v12, v13, v14, v15;

    v1 = (void *)a1->f0x18_64;
    if (v1 == a2) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 == a2) {
        return;
    }
    v3 = (void *)a1->f0x28_64;
    if (v3 == a2) {
        return;
    }
    v4 = (void *)a1->f0x30_64;
    if (v4 == a2) {
        return;
    }
    v5 = (void *)a1->f0x38_64;
    if (v5 == a2) {
        return;
    }
    v6 = (void *)a1->f0x40_64;
    if (v6 == a2) {
        return;
    }
    v7 = (void *)a1->f0x48_64;
    if (v7 != a2) {
        v8 = (void *)a1->f0x50_64;
        if (v8 != a2) {
            v9 = v1 != NULL ? (uint32_t)-(int32_t)(v2 != NULL) | 1 : 0;
            v10 = v9 != -1 ? v9 : (uint32_t)-(int32_t)(v3 != NULL) | 2;
            v11 = v10 != -1 ? v10 : (uint32_t)-(int32_t)(v4 != NULL) | 3;
            v12 = v11 != -1 ? v11 : (uint32_t)-(int32_t)(v5 != NULL) | 4;
            v13 = v12 != -1 ? v12 : (uint32_t)-(int32_t)(v6 != NULL) | 5;
            v14 = v13 != -1 ? v13 : (uint32_t)-(int32_t)(v7 != NULL) | 6;
            v15 = v14 != -1 ? v14 : (uint32_t)-(int32_t)(v8 != NULL) | 7;
            if (v15 != -1) {
                sub_140872980((void *)a1 + 24 + ((uint64_t)v15 << 3), a2); return;
            }
        }
    }
    return;
}
