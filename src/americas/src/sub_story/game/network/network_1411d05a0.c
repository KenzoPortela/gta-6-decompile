#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411d05a0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *sub_1411d05a0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v7, v8;
    bool v2;
    void *v4;
    int32_t v5;
    uint64_t local_38;

    local_38 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    v1 = strlen(a2);
    v2 = (uint32_t)v1 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    if (!(v2 | ((v1 >> 31) & 1))) {
        v3 = *(uint64_u *)isspace;
        v4 = a2 + ((uint32_t)v1 - 1) + 1;
        for (;;) {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))((uint32_t)*(int8_t *)a2)   == 0) break;
            if ((uint32_t)v1 == 1) {
                a2 = v4;
                break;
            }
            a2 = a2 + 1;
            v1 = (uint32_t)v1 - 1;
        }
        local_38 = (uint64_t)a2;
    }
    sub_144dac8f0(a1, &local_38, a3);
    v5 = (uint32_t)strlen(a1);
    if (v5 < 1) {
        return a1;
    }
    v6 = *(uint64_u *)isspace;
    v7 = (uint64_t)((uint32_t)v5 & 0x7fffffff) + 1;
    do {
        v8 = (uint64_t)a1 + v7 - 2;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v6))((uint32_t)*(int8_t *)v8)   == 0) {
            return a1;
        }
        *(uint8_t *)v8 = 0;
        v7 = v7 - 1;
    } while (v7 > 1);
    return a1;
}
