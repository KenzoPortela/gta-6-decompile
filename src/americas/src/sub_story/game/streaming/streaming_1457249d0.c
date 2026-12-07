#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457249d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/system/system_1454dbd10.h"

int8_t sub_1457249d0(struct s_1457249d0_0 *a1)
{
    uint16_t v1, v13;
    void *v2, *v6, *v7, *v9;
    v256_t v3, v4, v5, v11;
    uint32_t v8;
    uint64_t v10, v12;
    bool v14;
    uint16_t local_22;

    sub_1454dbd10(&g_1492ab5c0, &local_22);
    v1 = local_22;
    if (v1 == 0xffff) {
        return v1 != 0xffff;
    }
    v2 = *(ptr_u *)&g_1492ab5c8;
    if (v2 != NULL) {
        v3 = *(v256_u *)a1;
        v4 = *(v256_u *)((void *)a1 + 32);
        v5 = *(v256_u *)((void *)a1 + 64);
        v6 = v2 + *(uint32_u *)&g_1492ab5d4 * v1;
        *(v256_u *)(v6 + 84) = *(v256_u *)((void *)a1 + 84);
        *(v256_u *)(v6 + 64) = v5;
        *(v256_u *)(v6 + 32) = v4;
        *(v256_u *)v6 = v3;
        v7 = v6 + 116;
        *(uint64_u *)v7 = 8;
        v8 = a1->f0x78_32;
        if (v8 != 0) {
            v9 = (void *)a1 + 124;
            v10 = (uint64_t)v8 << 3;
            if (v8 >= 9) {
                *(uint32_u *)v7 = v8;
            }
            memcpy(v6 + 124, v9, v10);
            *(uint32_u *)(v6 + 120) = v8;
        }
        *(uint16_u *)(v6 + 256) = a1->f0x100_16;
        v11 = *(v256_u *)((void *)a1 + 192);
        *(v256_u *)(v6 + 224) = *(v256_u *)((void *)a1 + 224);
        *(v256_u *)(v6 + 192) = v11;
    }
    v12 = *(uint16_u *)&g_1492ab5d8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1492ab5e0 + ((uint64_t)v1 << 1)) = v12;
        v13 = atomic_cas16((uint64_t)&g_1492ab5d8, (uint16_t)v12, v1);
        v14 = (uint16_t)v12 == v13;
        if ((uint16_t)v12 != v13) {
            v12 = v14 ? v12 : (v12 & 0xffffffffffff0000) | v13;
        } else {
            break;
        }
    }
    return v1 != 0xffff;
}
