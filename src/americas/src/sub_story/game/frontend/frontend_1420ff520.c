#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff520.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"

uint64_t sub_1420ff520(struct s_1420ff520_0 *a1, void *a2)
{
    int32_t v1, v7;
    uint64_t v2, v6, v8;
    void *v3, *v5, *v9;
    uint8_t v4;

    a1->f0x29_8 = 0;
    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!((int32_t)a1->f0x50_32 <= v1), 0)) {
        sub_1407d5f90(a1);
        v2 = a1->f0x4c_32;
    } else {
        v2 = (uint32_t)v1;
    }
    v3 = (void *)a1->f0x60_64;
    a1->f0x4c_32 = v2 + 1;
    v4 = *(uint8_t *)(v3 + (uint32_t)v2);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (void *)VCALL(a2, 10)(a2, (uint64_t)v4 + 1, 0);
        v6 = 0;
        do {
            a1->f0x29_8 = 0;
            v7 = a1->f0x4c_32;
            if (__builtin_expect(!!((int32_t)a1->f0x50_32 <= v7), 0)) {
                sub_1407d5f90(a1);
                v8 = a1->f0x4c_32;
            } else {
                v8 = (uint32_t)v7;
            }
            v9 = (void *)a1->f0x60_64;
            a1->f0x4c_32 = v8 + 1;
            *(uint8_t *)(v5 + v6) = *(uint8_t *)(v9 + (uint32_t)v8);
            v6 = v6 + 1;
        } while (v4 != v6);
        *(uint8_t *)(v5 + v4) = 0;
    }
    return (uint64_t)v5;
}
