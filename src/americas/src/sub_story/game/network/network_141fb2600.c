#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fb2600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_141fb2600(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rax;
    void *v1, *v4;
    uint64_t v2, v3, v6, v11, v12;
    uint32_t v5, v7, v8, v9, v10;
    uint8_t local_a8[48];
    uint8_t local_78[16];

    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v1 = (void *)a8;
        v2 = a7;
        v3 = a6;
        v4 = (void *)a5;
        if (v1 != NULL) {
            *(uint128_t *)local_78 = *(uint128_u *)v1;
        } else {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 12))(v4, v3, v2, local_78, 16)   != 16) {
                return 0;
            }
            a3 = (uint32_t)a3;
        }
        if (*(uint32_u *)local_78 != 0x52504639) {
            return 0;
        }
        v5 = *(uint32_u *)(local_a8 + ((uint64_t)((uint32_t)a3 != 0) << 2) + 52);
        v6 = sub_144f97130(v5);
        *(uint64_u *)a1 = v6;
        v7 = v5 - 16;
        *(uint128_u *)v6 = *(uint128_t *)local_78;
        rax = VCALL(v4, 12)(v4, v3, v2 + 16, v6 + 16, v7);
        if ((uint32_t)rax != v7) {
            return 0;
        }
        if ((uint32_t)a3 != 1) {
            return 1;
        }
        v8 = *(uint32_u *)&local_78[4];
        v9 = *(uint32_u *)&local_78[8];
        if (v8 == v9) {
            return 1;
        }
        v10 = v8 - v9;
        v11 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(v10, 1);
        v12 = *(uint64_u *)a2;
        if (v12 == v11) {
            if (v11 != 0) {
                sub_144d9c130(v11);
                v11 = *(uint64_u *)a2;
            } else {
                v11 = v12;
            }
        } else {
            *(uint64_u *)a2 = v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
                v11 = *(uint64_u *)a2;
            }
        }
        rax = VCALL(v4, 12)(v4, v3, v9 + v2, v11, v10);
        if ((uint32_t)rax != v10) {
            return 0;
        }
    } else {
        *(ptr_u *)a1 = a4;
        if (*(uint32_u *)a4 != 0x52504639) {
            return 0;
        }
    }
    return 1;
}
