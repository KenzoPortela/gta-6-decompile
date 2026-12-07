#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14588f150.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"

void sub_14588f150(struct s_14588f150_0 *a1)
{
    uint16_t v1, v4, v7, v10, v13, v16;
    uint64_t v2, v5, v8, v11, v14, v17;
    void *v3, *v6, *v9, *v12, *v15, *v18;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_1411da310(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 2)) = 0xea9b5c86;
    v4 = a1->f0x8_16;
    if (v4 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v4 + 16, v4);
        v5 = a1->f0x8_16;
    } else {
        v5 = v4;
    }
    v6 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v5 << 2)) = 0x9cb77638;
    v7 = a1->f0x8_16;
    if (v7 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v7 + 16, v7);
        v8 = a1->f0x8_16;
    } else {
        v8 = v7;
    }
    v9 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint16_t)v8 << 2)) = 0xf0e48468;
    v10 = a1->f0x8_16;
    if (v10 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v10 + 16, v10);
        v11 = a1->f0x8_16;
    } else {
        v11 = v10;
    }
    v12 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v11 + 1;
    *(uint32_u *)(v12 + ((uint64_t)(uint16_t)v11 << 2)) = 0xc9b954ea;
    v13 = a1->f0x8_16;
    if (v13 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v13 + 16, v13);
        v14 = a1->f0x8_16;
    } else {
        v14 = v13;
    }
    v15 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v14 + 1;
    *(uint32_u *)(v15 + ((uint64_t)(uint16_t)v14 << 2)) = 0x39a98e90;
    v16 = a1->f0x8_16;
    if (v16 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v16 + 16, v16);
        v17 = a1->f0x8_16;
    } else {
        v17 = v16;
    }
    v18 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v17 + 1;
    *(uint32_u *)(v18 + ((uint64_t)(uint16_t)v17 << 2)) = 0xcdd95bc1;
    return;
}
