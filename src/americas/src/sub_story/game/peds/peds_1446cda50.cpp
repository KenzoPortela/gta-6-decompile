#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cda50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

uint64_t class_14666a240::vf95()
{
    uint32_t v1, v4, v5, v9, v13, v14, v18, v20;
    uint64_t v2, v10, v11, v21;
    struct s_1446cda50_32 *v3;
    void *v6, *v7, *v8, *v16;
    struct s_1446cda50_33 *v12;
    uint128_t v15;
    struct s_1446cda50_34 *v17;
    uint8_t v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)((void *)this)) + 304;
                        v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v7))) != 0) {
                            v9 = this->f0x158_32;
                            v10 = (uint64_t)v9 & 0x1ffff;
                            if (__builtin_expect(!!(v10 == 0x1ffff), 0)) {
                                v11 = 0;
                            } else {
                                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                                if (v12 == NULL) {
                                    v11 = 0;
                                } else {
                                    v13 = v12->f0x30_32;
                                    v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                                    v11 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0;
                                }
                            }
                            if (v11 == (uint64_t)v8) goto L_b14;
                        }
                        sub_145224ba0(((struct s_1401013c0_1 *)(v7)), ((struct s_1400016d0_33 *)(v8)), 0);
                        goto L_b14;
                    }
                }
            }
        }
    }
    v15 = *(uint128_t *)(((char *)((void *)this)) + 576);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
        v16 = ((char *)((void *)this)) + 304;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v16))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v16)), &local_48);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, local_48)) & 7) == 0) goto L_b14;
        }
        local_58 = v15;
        sub_145338810(((struct s_1401013c0_1 *)(v16)), &local_58);
    }
L_b14:
    v17 = (struct s_1446cda50_34 *)this->f0x10_64;
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        return (uint64_t)v17;
    }
    v17 = (struct s_1446cda50_34 *)sub_144dd7540(v17->f0x9c_32);
    if (v17 != NULL) {
        v18 = *(uint32_u *)(((char *)((void *)v17)) + 20);
        v19 = this->f0x1b0_8;
        v20 = v18 & 0x20;
        v21 = v20 >> 5;
        if ((uint8_t)(v20 >> 5) != v19) {
            *(uint32_u *)(((char *)((void *)v17)) + 20) = (v18 & 0xffffffdf) | ((uint32_t)v19 << 5);
            if ((*(uint64_u *)(((char *)((void *)v17)) + 40) | *(uint64_u *)(((char *)((void *)v17)) + 24)) != 0) {
                return ((fn_t)*(uint64_u *)(((char *)((void *)v17)) + 48))(((char *)((void *)v17)) + 24, 37, v21);
            }
        }
    }
    return (uint64_t)v17;
}
