#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140b171b0.h"

int8_t sub_140b171b0(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint64_t local_38;

    *(uint32_u *)a4 = 0;
    if (a1 != NULL) {
        if ((uint32_t)sub_140b17230(a1) - 1 < a2) {
            local_38 = 0;
            v1 = strlen(a1);
            v2 = sub_140b17270(&local_38, a1, (uint32_t)v1, a2, a3, a4);
            return (uint32_t)v2 == (uint32_t)v1;
        }
    }
    return 0;
}

uint64_t sub_140b17230(void *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = strlen(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = v1 + 1;
        for (;;) {
            v4 = v3 - 1;
            if (*(uint8_t *)(a1 + v3 - 2) == 61) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((v4 << 1) + (v4 << 2)) >> 3;
    }
    return v2;
}

int32_t sub_140b17270(int64_t a1, void *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    int32_t v3;
    uint64_t v4, v5, v7;
    int8_t v6;
    uint32_t v8, v9, v10, v11;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(a3 < 1), 0)) {
        v4 = 0;
    } else {
        v4 = (uint32_t)a3;
        v5 = 0;
        do {
            v6 = *(uint8_t *)(a2 + v5);
            if (__builtin_expect(!!(v3 >= a4), 0)) {
                if (v6 != 61) {
                    v4 = (uint32_t)v5;
                    *(uint32_u *)v2 = v3;
                    return v4;
                }
            } else {
                if (v6 == 61) goto continue_b6;
                v7 = a1 + 4;
                v8 = *(uint32_u *)v7 << 6;
                v9 = (uint32_t)sub_140b17340(v6) | v8;
                *(uint32_u *)v7 = v9;
                v10 = *(uint32_u *)a1;
                v11 = v10 + 6;
                *(uint32_u *)a1 = v11;
                if (v11 >= 8) {
                    *(uint8_t *)(v1 + v3) = v9 >> (((uint8_t)v10 - 2) & 0x1f);
                    *(uint32_u *)a1 = *(uint32_u *)a1 - 8;
                    v3 = v3 + 1;
                }
            }
        continue_b6:
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    *(uint32_u *)v2 = v3;
    return v4;
}

int32_t sub_140b17340(uint64_t a1)
{
    uint32_t v1;

    if ((uint8_t)((uint8_t)a1 - 65) < 26) {
        v1 = (int32_t)(int8_t)a1 - 65;
    } else if ((uint8_t)(a1 - 97) > 25) {
        if ((uint8_t)(a1 - 48) > 9) {
            v1 = (uint8_t)a1 != 43 ? (uint32_t)-(int32_t)((uint8_t)a1 != 47) | 0x3f : 62;
        } else {
            v1 = (int32_t)(int8_t)a1 + 4;
        }
    } else {
        v1 = (int32_t)(int8_t)a1 - 71;
    }
    return v1;
}
