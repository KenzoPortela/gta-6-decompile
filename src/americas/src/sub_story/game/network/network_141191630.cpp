#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141191630.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"

int8_t class_1465308d0::vf4(struct s_141191630_1 *a2)
{
    struct s_141191630_32 *v1;
    int16_t v2, v9;
    void *v3, *v5, *v10, *v11;
    uint32_t v4;
    uint64_t v6, v8, v12;
    struct s_141191630_34 *v7;

    v1 = (struct s_141191630_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        v2 = this->f0x10_16;
        if (v2 != 0) {
            v3 = (void *)this->f0x8_64;
            v4 = *(uint32_u *)(v1->f0x10_64 + 44);
            v5 = v3;
            v6 = (uint32_t)v2 << 2;
            do {
                if (*(uint32_u *)v5 != v4) goto continue_141191660;
                if (__builtin_expect(!!((uint32_t)(~((uint64_t)v5 - (uint64_t)v3) >> 2) != 0), 1)) {
                    return 1;
                }
                break;
            continue_141191660:
                v5 = ((char *)(v5)) + 4;
                v6 = v6 - 4;
            } while (v6 != 0);
        }
    }
    v7 = (struct s_141191630_34 *)a2->f0x8_64;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return 0;
    }
    v8 = sub_1411916d0(*(uint32_u *)(v7->f0x10_64 + 36));
    v9 = this->f0x10_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)this->f0x8_64;
    v11 = v10;
    v12 = (uint32_t)v9 << 2;
    while (*(uint32_u *)v11 != (uint32_t)v8) {
        if (__builtin_expect(!!(v12 == 4), 1)) {
            return 0;
        }
        v11 = ((char *)(v11)) + 4;
        v12 = v12 - 4;
    }
    if ((uint32_t)(~((uint64_t)v11 - (uint64_t)v10) >> 2) != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_1411916d0(uint32_t a1)
{
    struct s_1411916d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1411916d0_32 *)sub_1401a1810(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x10_64 + 44);
    }
    return v2;
}
