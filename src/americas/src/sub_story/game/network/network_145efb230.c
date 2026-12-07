#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efb230.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

void sub_145efb230(struct s_145efb230_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v2 = a1->f0x2b0_32;
    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != ((uint8_t)v2 & 1)), 0)) {
        v3 = (v2 & 0xfffffffe) | (v1 & 1);
        a1->f0x2b0_32 = v3;
        v4 = *(uint32_u *)a2;
        v5 = v3;
    } else {
        v4 = v1;
        v5 = v2;
    }
    v6 = v4 & 2;
    if (__builtin_expect(!!((uint8_t)(v6 >> 1) != (uint8_t)((v5 & 2) >> 1)), 0)) {
        v7 = (v5 & 0xfffffffd) | v6;
        a1->f0x2b0_32 = v7;
        v4 = *(uint32_u *)a2;
        v5 = v7;
    }
    v8 = v4 & 4;
    if (__builtin_expect(!!((uint8_t)(v8 >> 2) != (uint8_t)((v5 & 4) >> 2)), 0)) {
        v9 = (v5 & 0xfffffffb) | v8;
        a1->f0x2b0_32 = v9;
        v4 = *(uint32_u *)a2;
        v5 = v9;
    }
    v10 = v4 & 8;
    if (__builtin_expect(!!((uint8_t)(v10 >> 3) != (uint8_t)((v5 & 8) >> 3)), 0)) {
        v11 = (v5 & 0xfffffff7) | v10;
        a1->f0x2b0_32 = v11;
        v4 = *(uint32_u *)a2;
        v5 = v11;
    }
    v12 = v4 & 0x10;
    if (__builtin_expect(!!((uint8_t)(v12 >> 4) != (uint8_t)((v5 & 0x10) >> 4)), 0)) {
        v13 = (v5 & 0xffffffef) | v12;
        a1->f0x2b0_32 = v13;
        v4 = *(uint32_u *)a2;
        v5 = v13;
    }
    v14 = v4 & 0x20;
    if (__builtin_expect(!!((uint8_t)(v14 >> 5) != (uint8_t)((v5 & 0x20) >> 5)), 0)) {
        v15 = (v5 & 0xffffffdf) | v14;
        a1->f0x2b0_32 = v15;
        v5 = v15;
        v4 = *(uint32_u *)a2;
    }
    v16 = v4 & 0x40;
    if (__builtin_expect(!!((uint8_t)(v16 >> 6) != (uint8_t)((v5 & 0x40) >> 6)), 0)) {
        a1->f0x2b0_32 = v16 | (v5 & 0xffffffbf);
    }
    return;
}
