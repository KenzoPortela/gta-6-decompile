#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414f1d20.h"

void *sub_1414f1d20(struct s_1414f1d20_0 *a1, uint64_t a2)
{
    struct s_1414f1d20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = (struct s_1414f1d20_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        if (v2 <= (uint32_t)a2) {
            v3 = v1->f0x8_32;
            if (v2 + v3 > (uint32_t)a2) {
                v4 = v1->f0x4_32;
                if (__builtin_expect(!!(v4 <= (uint32_t)(a2 >> 32) && v4 + v3 > (uint32_t)(a2 >> 32)), 1)) {
                    if (v1->f0xc_32 != 0) {
                        if (v1->f0x14_8 != 8 && v1->f0x15_8 != 8) {
                            return (void *)v1;
                        }
                    }
                    v1 = (struct s_1414f1d20_32 *)sub_1414f1d20(v1, a2);
                    if (v1 != NULL) {
                        return (void *)v1;
                    }
                }
            }
        }
    }
    v1 = (struct s_1414f1d20_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v5 = v1->f0x0_32;
        if (v5 <= (uint32_t)a2) {
            v6 = v1->f0x8_32;
            if (v5 + v6 > (uint32_t)a2) {
                v7 = v1->f0x4_32;
                if (__builtin_expect(!!(v7 <= (uint32_t)(a2 >> 32) && v7 + v6 > (uint32_t)(a2 >> 32)), 1)) {
                    if (v1->f0xc_32 != 0) {
                        if (v1->f0x14_8 != 8 && v1->f0x15_8 != 8) {
                            return (void *)v1;
                        }
                    }
                    v1 = (struct s_1414f1d20_32 *)sub_1414f1d20(v1, a2);
                    if (v1 != NULL) {
                        return (void *)v1;
                    }
                }
            }
        }
    }
    v1 = (struct s_1414f1d20_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v8 = v1->f0x0_32;
        if (v8 <= (uint32_t)a2) {
            v9 = v1->f0x8_32;
            if (v8 + v9 > (uint32_t)a2) {
                v10 = v1->f0x4_32;
                if (__builtin_expect(!!(v10 <= (uint32_t)(a2 >> 32) && v10 + v9 > (uint32_t)(a2 >> 32)), 1)) {
                    if (v1->f0xc_32 != 0) {
                        if (v1->f0x14_8 != 8 && v1->f0x15_8 != 8) {
                            return (void *)v1;
                        }
                    }
                    v1 = (struct s_1414f1d20_32 *)sub_1414f1d20(v1, a2);
                    if (v1 != NULL) {
                        return (void *)v1;
                    }
                }
            }
        }
    }
    v1 = (struct s_1414f1d20_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return NULL;
    }
    v11 = v1->f0x0_32;
    if (v11 > (uint32_t)a2) {
        return NULL;
    }
    v12 = v1->f0x8_32;
    if (v11 + v12 <= (uint32_t)a2) {
        return NULL;
    }
    v13 = v1->f0x4_32;
    if (v13 > (uint32_t)(a2 >> 32) || v13 + v12 <= (uint32_t)(a2 >> 32)) {
        return NULL;
    }
    if (v1->f0xc_32 != 0) {
        if (v1->f0x14_8 != 8 && v1->f0x15_8 != 8) {
            return (void *)v1;
        }
    }
    v1 = (struct s_1414f1d20_32 *)sub_1414f1d20(v1, a2);
    if (v1 != NULL) {
        return (void *)v1;
    }
    return NULL;
}
