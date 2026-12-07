#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81e50.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"

void *sub_141f81e50(struct s_141f81e50_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v7, *v11, *v12, *v13, *v18, *v21;
    int64_t v2, v10, v19;
    uint64_t v5, v8, v14, v15, v20, v22;
    uint32_t v6, v23;
    int32_t v9, v17;
    struct s_141f81e50_32 *v16;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!((int32_t)a1->f0xac_32 < 1), 1)) {
        return NULL;
    }
    v1 = (void *)a1 + 64;
    v2 = 0;
    for (;;) {
        v3 = v1 + (v2 << 3);
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)   != 8) goto continue_b4;
        v5 = a1->f0x90_64 + (v2 << 4);
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) goto continue_b4;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = 0;
        do {
            if (*(uint8_t *)(v7 + v8) == a2) {
                return *(ptr_u *)v3;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    continue_b4:
        v9 = a1->f0xac_32;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v2 >= v9), 0)) {
            if (v9 < 1) break;
            v10 = 0;
            for (;;) {
                v11 = v1 + (v10 << 3);
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) goto continue_b9;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12)   != 9) goto continue_b9;
                v13 = (void *)a1->f0x90_64;
                v14 = v10 << 4;
                local_48 = v14;
                if (*(uint32_u *)(v13 + v14 + 4) == 0) goto continue_b9;
                v15 = 0;
                do {
                    if (*(uint8_t *)(*(uint64_u *)(v13 + v14 + 8) + v15) != a2) goto continue_b26;
                    v16 = *(ptr_u *)v11;
                    local_50 = (uint64_t)v16;
                    if (v16 == NULL) goto continue_b26;
                    v17 = v16->f0x78_32;
                    if (v17 < 1) goto continue_b26;
                    v18 = (void *)v16 + 64;
                    v19 = 0;
                    v20 = (uint32_t)v17;
                    do {
                        v3 = v18 + (v19 << 3);
                        v21 = *(ptr_u *)v3;
                        if (v21 == NULL) goto continue_b24;
                        v22 = VCALL(v21, 8)(v21, v20);
                        v23 = v16->f0x78_32;
                        if ((uint32_t)v22 != 8) {
                            v20 = v23;
                            goto continue_b24;
                        }
                        if (v23 <= (uint32_t)v19) {
                            return NULL;
                        }
                        return *(ptr_u *)v3;
                    continue_b24:
                        v19 = v19 + 1;
                    } while (v19 < (int32_t)v20);
                    v13 = (void *)a1->f0x90_64;
                continue_b26:
                    v15 = v15 + 1;
                } while (v15 < *(uint32_u *)(v13 + v14 + 4));
            continue_b9:
                v10 = v10 + 1;
                if (v10 >= (int32_t)a1->f0xac_32) {
                    return NULL;
                }
            }
        }
    }
    return NULL;
}
