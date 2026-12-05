#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d05a0.h"
#include "unsorted/144dac8f0.h"

void *sub_1411d05a0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v7, v8, v9;
    bool v2;
    void *v4;
    uint32_t v5;
    int32_t v6;
    uint64_t local_38;

    local_38 = (uint64_t)a2;
    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    v1 = strlen(a2);
    v2 = (uint32_t)v1 == 0;
    if (v2) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    if (!(v2 | ((v1 >> 31) & 1))) {
        v3 = *(uint64_u *)isspace;
        v4 = a2;
        v5 = v1;
        for (;;) {
            if ((uint32_t)((fn_t)v3)((uint32_t)*(int8_t *)v4)   == 0) break;
            if (v5 == 1) {
                v4 = a2 + ((uint32_t)v1 - 1) + 1;
                break;
            }
            v4 = v4 + 1;
            v5 = v5 - 1;
        }
        local_38 = (uint64_t)v4;
    }
    sub_144dac8f0(a1, &local_38, a3);
    v6 = (uint32_t)strlen(a1);
    if (v6 < 1) {
        return a1;
    }
    v7 = *(uint64_u *)isspace;
    v8 = (uint64_t)((uint32_t)v6 & 0x7fffffff) + 1;
    do {
        v9 = (uint64_t)a1 + v8 - 2;
        if ((uint32_t)((fn_t)v7)((uint32_t)*(int8_t *)v9)   == 0) {
            return a1;
        }
        *(uint8_t *)v9 = 0;
        v8 = v8 - 1;
    } while (v8 > 1);
    return a1;
}
