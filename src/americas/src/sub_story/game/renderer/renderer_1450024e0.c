#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450024e0.h"

uint64_t sub_1450024e0(struct s_1450024e0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_145002520_0 *v3;

    v1 = a5;
    v2 = a1->f0x0_64;
    v3 = (struct s_145002520_0 *)a1->f0x10_64;
    if (v2 != (uint64_t)sub_145002520) {
        return ((fn_t)v2)(v3, a2, a3, a4);
    }
    return sub_145002520(v3, (uint32_t)a2, (uint8_t)a3, a4, v1);
}

int8_t sub_145002520(struct s_145002520_0 *a1, uint32_t a2, uint8_t a3, void *a4, uint8_t a5)
{
    uint128_t v1;
    uint8_t v2, v4;
    struct s_145002520_32 *v3, *v5;
    uint8_t local_48[12];
    uint8_t local_38[23];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    *(ptr_u *)local_48 = local_38;
    *(uint32_u *)&local_48[8] = 0x10010;
    *(uint128_t *)local_38 = v1;
    *(uint32_u *)&local_38[16] = a2;
    *(uint8_t *)&local_38[20] = a3;
    *(uint8_t *)&local_38[21] = v2;
    *(uint8_t *)&local_38[22] = 0;
    v3 = (struct s_145002520_32 *)a1->f0x30_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        do {
            v5 = (struct s_145002520_32 *)v3->f0x10_64;
            VCALL(v3, 2)(v3, local_48);
            v3 = v5;
        } while (v3 != NULL);
        v4 = *(uint8_t *)&local_38[22];
        v1 = *(uint128_t *)local_38;
    }
    *(uint128_t *)a4 = v1;
    return v4 & 1;
}
