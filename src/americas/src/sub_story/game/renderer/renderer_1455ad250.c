#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad250.h"

void *sub_1455ad250(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2, v7, v10;
    void *v6, *v9;
    uint8_t v8, v11;

    if (a1 == 0) {
        return NULL;
    }
    if (a3 == -1) {
        return NULL;
    }
    v1 = a3;
    v2 = a1 - 1;
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v6 = a2 + v5 * 40;
    v7 = *(uint32_u *)v6;
    v8 = v7 != -1;
    if (__builtin_expect(!!(((v7 == (uint32_t)a3) | (v7 == -1)) == 0), 0)) {
        v9 = a2 + 40;
        for (;;) {
            v5 = ((uint32_t)(((uint64_t)v9 + v5 * 40 - (uint64_t)a2) >> 3) * 0xcccccccd) & v2;
            v6 = a2 + v5 * 40;
            v10 = *(uint32_u *)v6;
            v11 = v10 != -1;
            v8 = v11;
            if (__builtin_expect(!!((v11 & (v10 != (uint32_t)a3)) == 0), 1)) {
                if (v8 != 0) {
                    return v6;
                }
                return NULL;
            }
        }
    }
    if (v8 != 0) {
        return v6;
    }
    return NULL;
}
