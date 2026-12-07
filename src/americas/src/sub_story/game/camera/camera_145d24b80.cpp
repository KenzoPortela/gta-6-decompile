#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d24b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1463b4f30::sub_145d24b80(struct s_14063a740_0 *a2)
{
    int32_t v1;
    uint32_t v2, v6, v7, v8, v9, v10, v12, v15, v18, v19, v21, v22;
    struct s_145d24b80_32 *v3;
    struct s_145d24b80_33 *v4;
    uint8_t v5;
    void *v11, *v20;
    int64_t v13;
    uint64_t v14, v16;
    struct s_145d24b80_34 *v17;
    struct s_145d24b80_35 *v23;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a2->f0x16c_32;
    v2 = v1 - 1;
    v3 = (struct s_145d24b80_32 *)sub_14134d000(this);
    if (v3 == NULL) {
        v4 = (struct s_145d24b80_33 *)v3;
    } else {
        v4 = (struct s_145d24b80_33 *)sub_144fa4e80(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0x320_8;
            if (v5 != 0) {
                v6 = (uint32_t)v5 - 1;
                v7 = this->f0x230c_32;
                v8 = v1 < 1 ? v6 : (v2 >= v6 ? v6 : v2);
                if (v8 >= v7) {
                    return v6;
                }
                *(uint32_u *)&local_78[4] = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                v9 = v7;
                v10 = v8;
                v11 = ((char *)((void *)this)) + 8972;
                goto L_b10;
            }
            v4 = (struct s_145d24b80_33 *)(uint64_t)v5;
        }
    }
    if (v1 <= 0) {
        return (uint64_t)v4;
    }
    v12 = this->f0x230c_32;
    if (v2 >= v12) {
        return (uint64_t)v4;
    }
    *(uint32_u *)&local_78[4] = 0;
    if (v3 == NULL) {
        v10 = v2;
        v11 = ((char *)((void *)this)) + 8972;
        goto L_b11;
    }
    v9 = v12;
    v10 = v2;
    v11 = ((char *)((void *)this)) + 8972;
L_b10:
    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_68, local_58);
    v13 = v9;
    v4 = (struct s_145d24b80_33 *)sub_142fb1130(((char *)((void *)this)) + 8976, ((char *)((void *)this)) + (v13 << 2) + 8976, v13, ((uint64_t)(local_58)));
    if (this->f0x230c_32 == 0) {
        return (uint64_t)v4;
    }
L_b11:
    *(ptr_u *)&local_78[8] = ((char *)((void *)this)) + 9232;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)((void *)this)) + (v14 << 2) + 8976);
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) goto continue_b13;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) goto continue_b13;
        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) goto continue_b13;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b13;
        v21 = this->f0x2418_32;
        if (v21 == 0) goto continue_b13;
        v22 = *(uint32_u *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32 + 156);
        v23 = ((struct s_145d24b80_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_78[8] + ((uint64_t)(v22 % v21) << 3))));
        for (; v23 != NULL; v23 = ((struct s_145d24b80_35 *)(v23->f0x8_64))) {
            if (v22 != v23->f0x0_32) continue;
            if (v14 >= v10) {
                *(uint32_u *)local_78 = v22;
                *(uint8_t *)sub_142fb4410(((struct s_1400fb5b0_0 *)(*(uint64_u *)&local_78[8])), local_78) = 1;
                break;
            }
            if (*(uint8_t *)&local_78[4] == 0) break;
            *(uint32_u *)local_78 = v22;
            *(uint8_t *)sub_142fb4410(((struct s_1400fb5b0_0 *)(*(uint64_u *)&local_78[8])), local_78) = 0;
            break;
        }
    continue_b13:
        v4 = (struct s_145d24b80_33 *)(uint64_t)*(uint32_u *)v11;
        v14 = v14 + 1;
    } while (v14 < (uint64_t)v4);
    return (uint64_t)v4;
}
