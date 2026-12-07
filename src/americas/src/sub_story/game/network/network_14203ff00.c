#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14203ff00.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/peds/peds_1414aa210.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14203ff00(struct s_14203ff00_0 *a1)
{
    void *v1, *v5, *v6, *v11;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v13, v14, v15, v16, v17;
    struct s_14369bbf0_0 *v10;

    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_1403c9020(v1 + 88);
        sub_1403c9020(v1 + 32);
        sub_1403c9020(v1 + 8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    v2 = a1->f0x80_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12);
    }
    v3 = a1->f0x88_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 36);
    }
    v4 = a1->f0x90_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
    }
    v5 = (void *)a1->f0xa0_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)a1->f0xa8_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    v7 = a1->f0xc8_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
    }
    v8 = a1->f0xd0_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 8);
    }
    v9 = a1->f0xd8_64;
    if (v9 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 8);
    }
    v10 = (struct s_14369bbf0_0 *)a1->f0xe0_64;
    if (v10 != NULL) {
        sub_14369bbf0(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    v11 = (void *)a1->f0xe8_64;
    if (v11 != NULL) {
        sub_140164010(*(uint64_u *)v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 32);
    }
    v12 = a1->f0xf0_64;
    if (v12 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 4);
    }
    if (a1->f0x132_16 != 0) {
        v13 = a1->f0x128_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    sub_140c99be0((void *)a1 + 272);
    v14 = a1->f0x118_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x118_64 = 0;
    a1->f0x104_32 = 0;
    v15 = a1->f0x108_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    a1->f0xbc_32 = 0;
    v16 = a1->f0xc0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc_32 = 0;
    v17 = a1->f0x10_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
