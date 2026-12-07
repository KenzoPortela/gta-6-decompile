#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0a790.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0a6d0.h"

int8_t class_1463ac5c0::vf4(struct s_142f0a790_1 *a2)
{
    struct s_142f0a790_32 *v1;

    v1 = (struct s_142f0a790_32 *)a2->f0xd8_64;
    if (v1 != NULL) {
        v1 = (struct s_142f0a790_32 *)v1->f0x0_64;
        if (v1 != NULL) {
            v1 = (struct s_142f0a790_32 *)v1->f0x128_64;
            if (v1 != NULL) {
                v1 = (struct s_142f0a790_32 *)sub_142f0a7e0(v1, this->f0x10_32, this->f0x1c_32, ((void *)(this->f0x20_64)));
                return (uint8_t)(uint64_t)v1 & 1;
            }
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}

int8_t sub_142f0a7e0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_142f0a7e0_32 *v1;
    struct s_142f0a7e0_33 *v2;
    int32_t v3, v5, v7, v10, v11, v12, v18, v20, v21;
    uint64_t v4, v6, v15, v19;
    uint8_t v8;
    void *v9, *v13, *v16, *v17;
    struct s_142f0a7e0_34 *v14;

    v1 = ((struct s_142f0a7e0_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142f0a7e0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x0_32;
    if (((a2 == 0) | (v3 == 0)) != 0) {
        return 0;
    }
    v4 = v2->f0x8_64;
    v5 = v3 - 1;
    v6 = v5 & a2;
    v7 = *(uint32_u *)(v4 + (v6 << 3));
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 == a2) | (v7 == 0)) == 0), 1)) {
        v9 = (void *)(v4 + 8);
        do {
            v6 = (uint32_t)(((uint64_t)v9 + (v6 << 3) - v4) >> 3) & v5;
            v10 = *(uint32_u *)(v4 + (v6 << 3));
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != a2);
    }
    if (v8 == 0) {
        return 0;
    }
    v11 = *(uint32_u *)&g_149e250a4;
    if (v11 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v12 = *(uint32_u *)(v4 + (v6 << 3) + 4);
    v13 = ((char *)(a4)) + ((uint64_t)a3 << 2);
    v14 = ((struct s_142f0a7e0_34 *)(*(ptr_u *)&g_149e250a8));
    v15 = (uint64_t)v11 * 112;
    while (v14->f0x30_32 != v12) {
        if (v15 == 112) {
            return 0;
        }
        v14 = ((struct s_142f0a7e0_34 *)(((char *)((void *)v14)) + 112));
        v15 = v15 - 112;
    }
    v16 = (void *)v14->f0x60_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = (void *)(v4 + 8);
    do {
        v18 = *(uint32_u *)a4;
        if (v18 == 0) {
            return 0;
        }
        v19 = v18 & v5;
        v20 = *(uint32_u *)(v4 + (v19 << 3));
        v8 = v20 != 0;
        if (((v20 == v18) | (v20 == 0)) == 0) {
            do {
                v19 = (uint32_t)(((uint64_t)v17 + (v19 << 3) - v4) >> 3) & v5;
                v21 = *(uint32_u *)(v4 + (v19 << 3));
                v8 = v21 != 0;
            } while (v21 != 0 && v21 != v18);
        }
        if (v8 == 0) {
            return 0;
        }
        if (*(uint32_u *)v16 == *(uint32_u *)(v4 + (v19 << 3) + 4)) {
            return 1;
        }
        a4 = ((char *)(a4)) + 4;
    } while (a4 != v13);
    return 0;
}
