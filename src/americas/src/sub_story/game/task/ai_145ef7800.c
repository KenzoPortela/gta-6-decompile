#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ef7800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a971c0.h"

void *sub_145ef7800(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v12;
    uint64_t v5, v6, v11;
    void *v7, *v10;
    uint8_t v9, v13;

    v1 = *(uint32_u *)&g_1491ad900;
    if (v1 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_1491ad908;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == a1) | (v8 == 0)) == 0), 1)) {
        v10 = (void *)(v5 + 16);
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v2;
            v11 = v6 << 4;
            v7 = (void *)(v5 + v11);
            v12 = *(uint32_u *)v7;
            v13 = v12 != 0;
            if (__builtin_expect(!!((v13 & (v12 != a1)) == 0), 1)) {
                v9 = v13;
                if (v9 == 0) {
                    v7 = NULL;
                }
                return v7;
            }
        }
    }
    if (v9 != 0) {
        return v7;
    }
    return NULL;
}
