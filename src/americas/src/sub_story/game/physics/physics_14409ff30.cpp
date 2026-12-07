#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409ff30.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/physics/physics_14409fb50.h"

int8_t class_1465a3350::vf4(struct s_140014650_34 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9, v11, v12, v13, v14, v16, v17, v19, v22, v23, v24;
    void *v6, *v7, *v10, *v15, *v18, *v20, *v21;
    uint8_t v25;
    uint8_t local_60[32];

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = this->f0x1c_32;
    v2 = a2->f0x1c_32 ^ v1;
    if (__builtin_expect(!!((v2 & 0x7fffffff) != 0), 1)) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 1;
    }
    v4 = a2->f0x20_64;
    v5 = this->f0x20_64;
    v6 = (void *)(v4 == 1 ? 0 : v4 + (uint64_t)a2 + 32);
    v7 = (void *)(v5 == 1 ? 0 : v5 + (uint64_t)this + 32);
    v8 = v3 - 1;
    *(ptr_u *)&local_60[24] = v6;
    *(uint64_u *)&local_60[8] = -(uint64_t)local_60;
    *(ptr_u *)&local_60[16] = v7;
    v9 = *(uint64_u *)&local_60[8];
    v10 = *(ptr_u *)&local_60[16];
    v11 = 0;
    for (;;) {
        v12 = v11 << 3;
        v13 = *(uint64_u *)&local_60[24] + v12;
        v14 = *(uint64_u *)v13;
        v15 = (void *)(v14 == 1 ? v14 : v9 + (uint64_t)v6 + v14);
        *(ptr_u *)local_60 = v15;
        v16 = sub_1402a6b60(v15);
        v17 = *(uint64_u *)v13;
        v18 = ((char *)(v10)) + v12;
        v19 = *(uint64_u *)v18;
        v20 = (void *)((uint8_t)v16 == 0 ? (uint64_t)&g_14678d1ba : (v17 == 1 ? 0 : (uint64_t)v6 + v17));
        v21 = (void *)(v19 == 1 ? v19 : v9 + (uint64_t)v7 + v19);
        *(ptr_u *)local_60 = v21;
        v22 = sub_1402a6b60(v21);
        v23 = *(uint64_u *)v18;
        v24 = strcmp(((void *)((uint8_t)v22 == 0 ? (uint64_t)&g_14678d1ba : (v23 == 1 ? 0 : (uint64_t)v7 + v23))), v20);
        v25 = (uint32_t)v24 == 0;
        if ((uint32_t)v24 != 0) {
            return v25;
        }
        if (v8 != v11) {
            v6 = ((char *)(v6)) + 8;
            v11 = v11 + 1;
            v7 = ((char *)(v7)) + 8;
        } else {
            break;
        }
    }
    return v25;
}
