#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e92460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_144e92460(uint32_t a1)
{
    struct s_144e92460_32 *v1;
    void *v2, *v4, *v5, *v14, *v22;
    int32_t v3, v7, v16;
    uint64_t v6, v8, v10, v18;
    uint32_t v9, v12, v13, v17, v20, v21;
    struct s_144e92460_33 *v11;
    struct s_144e92460_34 *v15;
    struct s_144e92460_35 *v19;

    v1 = (struct s_144e92460_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1 + 288;
    if ((uint32_t)sub_144e92640(v2, 398) == -1) {
        if ((uint32_t)sub_144e92640(v2, 387) == -1) {
            if ((uint32_t)sub_144e92640(v2, 361) == -1) {
                return 0;
            }
        }
    }
    v3 = v1->f0x1a4_32;
    if (__builtin_expect(!!(v3 < 1), 1)) {
        return 0;
    }
    v4 = (void *)v1 + 424;
    v5 = v4;
    v6 = v3;
    for (;;) {
        v7 = *(uint32_u *)(v5 + 4);
        if (((uint32_t)v7 & 0x7fffffff) != 0x4210d548) goto continue_144e924e9;
        if (v7 < 0) {
            v8 = v3;
        } else {
            v9 = *(uint32_u *)(v5 + 8);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                v8 = v3;
            } else {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    v8 = v3;
                } else {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                        v8 = v3;
                    } else {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) != v13) {
                            v8 = v3;
                        } else {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 != NULL) {
                                v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
                                break;
                            }
                            v8 = v3;
                        }
                    }
                }
            }
        }
        for (;;) {
        L_b21:
            v16 = *(uint32_u *)(v4 + 4);
            if (((uint32_t)v16 & 0x7fffffff) == 0x6f175677) break;
            if (__builtin_expect(!!(v8 == 1), 1)) {
                return 0;
            }
            v4 = v4 + 16;
            v8 = v8 - 1;
        }
        if (v16 < 0) {
            return 0;
        }
        v17 = *(uint32_u *)(v4 + 8);
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) {
            return 0;
        }
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
        if (v19 == NULL) {
            return 0;
        }
        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
        if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
            return 0;
        }
        v21 = v19->f0x30_32;
        if ((v20 & v21) != v21) {
            return 0;
        }
        v22 = (void *)v19->f0x0_64;
        if (__builtin_expect(!!(v22 == NULL), 1)) {
            return 0;
        }
        v15 = v22 + (uint32_t)v18 * v19->f0x8_32;
        break;
    continue_144e924e9:
        if (v6 == 1) {
            v8 = v3;
            goto L_b21;
        }
        v5 = v5 + 16;
        v6 = v6 - 1;
    }
    if (v15->f0x30_8 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v15->f0x9c_32) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
