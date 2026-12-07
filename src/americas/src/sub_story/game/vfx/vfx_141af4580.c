#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4580.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/scene/scene_141081290.h"

int32_t sub_141af4580(void *a1, int32_t a2, struct s_141af4580_2 *a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_141af4580_32 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7, v8;

    v1 = a5;
    v2 = a6;
    if (a3 == NULL) {
        return 0;
    }
    v3 = (struct s_141af4580_32 *)a3->f0x10_64;
    v4 = v3->f0x18_16;
    v5 = (void *)v3->f0x10_64;
    if ((uint8_t)sub_140431c80(v5, v4, 0xba56632) == 0) {
        return 0;
    }
    if (v4 == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        do {
            v8 = v7 + 1;
            v6 = (uint32_t)v6 | *(uint32_u *)(*(uint64_u *)(v5 + (v7 << 3)) + 60);
            v7 = v8;
        } while (v4 != v7);
    }
    sub_141af4630(a1 + (int64_t)a2 * 40, a3, a4, v6, v1, v2);
    return 1;
}

void sub_141af4630(struct s_141af4630_0 *a1, struct s_141af4630_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x1e_64 = 0;
    v3 = a1->f0x26_8;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0xc_32 = 0;
    a1->f0x8_32 = v1;
    a1->f0x20_32 = v2;
    a1->f0x24_8 = a3;
    a1->f0x26_8 = ((uint8_t)((a4 & 2) >> 1) & ((a4 & 0xff00) != 0)) | (v3 & 0xfe);
    if (a2->f0x50_64 != 0) {
        a1->f0x25_8 = 1;
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (a2->f0x58_64 != 0) {
        v5 = v4 | 2;
        a1->f0x25_8 = v5;
        v4 = v5;
    }
    if (a2->f0x60_64 != 0) {
        v6 = v4 | 4;
        a1->f0x25_8 = v6;
        v4 = v6;
    }
    if (a2->f0x68_64 != 0) {
        a1->f0x25_8 = v4 | 8;
    }
    return;
}
