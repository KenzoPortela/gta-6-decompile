#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

int8_t sub_1454432a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v6, v7, v11, v15, v16;
    struct s_1454432a0_32 *v2, *v8;
    uint8_t v3;
    uint32_t v4, v14, v19;
    void *v5, *v12, *v13;
    int16_t v9;
    struct s_1454432a0_34 *v10;
    struct s_1454432a0_35 *v17;
    uint16_t v18;
    bool v20, v21;

    v1 = a5;
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2c_8;
    if (v3 > 2 || (v3 == 1 && *(uint64_u *)a3 != 0)) {
        return 0;
    }
    v4 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(int16_t)v2->f0x26_16 << 5) + 4);
    v5 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v4 << 3) + 3120);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v6 = (uint64_t)(v4 >> 16) * 52 + *(uint64_u *)v5;
    }
    v7 = *(uint64_u *)a3;
    *(ptr_u *)a3 = v2;
    v8 = *(ptr_u *)a2;
    v9 = v8->f0x26_16;
    v10 = *(ptr_u *)(a1 + ((uint64_t)v8->f0x14_16 << 3) + 3120);
    if (v6 == v7) {
        v11 = (uint32_t)((int32_t)v9 + 1);
        v12 = (void *)v10->f0x10_64;
    } else {
        v11 = (uint32_t)v9;
        v12 = (void *)v10->f0x10_64;
    }
    v13 = v12 + (v11 << 5);
    *(ptr_u *)a4 = v13;
    v14 = *(uint32_u *)(v13 + 4);
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff || (uint32_t)v15 > 4799) {
        v16 = 0;
        *(uint64_u *)a2 = v16;
        return (v16 != 0) & ((v16 != v1) | (v1 == 0));
    }
    v17 = *(ptr_u *)(a1 + (v15 << 3) + 3120);
    if (v17 != NULL) {
        v18 = v17->f0x8_16;
        v19 = v14 >> 16;
        v20 = v18 != 0;
        v21 = v17->f0x48_16 != 0;
        if (v19 >= v18 || (v20 | v21) == 0) {
            v16 = 0;
            *(uint64_u *)a2 = v16;
            return (v16 != 0) & ((v16 != v1) | (v1 == 0));
        }
        v16 = (uint64_t)v19 * 52 + v17->f0x0_64;
        *(uint64_u *)a2 = v16;
        return (v16 != 0) & ((v16 != v1) | (v1 == 0));
    }
    v16 = 0;
    *(uint64_u *)a2 = v16;
    return (v16 != 0) & ((v16 != v1) | (v1 == 0));
}
