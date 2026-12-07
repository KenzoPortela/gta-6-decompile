#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9b50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_141fa9b50(struct s_141fa9b50_0 *a1, struct s_141fa9b50_1 *a2)
{
    void *v1, *v8;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v2 * 576 + (uint64_t)v1;
    if (__builtin_expect(!!(v3 != (uint64_t)a2), 0)) {
        v4 = a2->f0x110_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, v2);
        }
        v5 = *(uint64_u *)(v3 + 264);
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, (v3 + 15) & 0xfffffffffffffff0);
        }
        a2->f0x100_64 = *(uint64_u *)(v3 + 256);
        a2->f0x108_64 = v5;
        a2->f0x110_64 = *(uint64_u *)(v3 + 272);
        v6 = a2->f0x228_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)a2 + 295) & 0xfffffffffffffff0);
        }
        v7 = *(uint64_u *)(v3 + 544);
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)a2 + 295) & 0xfffffffffffffff0, (v3 + 295) & 0xfffffffffffffff0);
        }
        a2->f0x218_64 = *(uint64_u *)(v3 + 536);
        a2->f0x220_64 = v7;
        a2->f0x228_64 = *(uint64_u *)(v3 + 552);
        a2->f0x238_8 = *(uint8_t *)(v3 + 568);
        a2->f0x230_64 = *(uint64_u *)(v3 + 560);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    v8 = v1 + v2 * 576;
    a1->f0x4_32 = v2;
    v9 = *(uint64_u *)(v8 + 552);
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)v8 + 295) & 0xfffffffffffffff0, v2);
    }
    v10 = *(uint64_u *)(v8 + 272);
    if (v10 != 0) {
        ((fn_t)v10)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
    }
    return;
}
