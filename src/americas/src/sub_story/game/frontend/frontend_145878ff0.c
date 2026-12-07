#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145878ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"

void sub_145878ff0(struct s_145878ff0_0 *a1)
{
    uint16_t v1, v4, v7, v10, v13;
    uint64_t v2, v5, v8, v11, v14;
    void *v3, *v6, *v9, *v12, *v15;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_1411da310(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 2)) = 0x13a3efdc;
    v4 = a1->f0x8_16;
    if (v4 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v4 + 16, v4);
        v5 = a1->f0x8_16;
    } else {
        v5 = v4;
    }
    v6 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v5 << 2)) = 0x873d940;
    v7 = a1->f0x8_16;
    if (v7 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v7 + 16, v7);
        v8 = a1->f0x8_16;
    } else {
        v8 = v7;
    }
    v9 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint16_t)v8 << 2)) = 0x2bc6be07;
    v10 = a1->f0x8_16;
    if (v10 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v10 + 16, v10);
        v11 = a1->f0x8_16;
    } else {
        v11 = v10;
    }
    v12 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v11 + 1;
    *(uint32_u *)(v12 + ((uint64_t)(uint16_t)v11 << 2)) = 0x170b14e4;
    v13 = a1->f0x8_16;
    if (v13 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v13 + 16, v13);
        v14 = a1->f0x8_16;
    } else {
        v14 = v13;
    }
    v15 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v14 + 1;
    *(uint32_u *)(v15 + ((uint64_t)(uint16_t)v14 << 2)) = 0xcdd95bc1;
    return;
}
