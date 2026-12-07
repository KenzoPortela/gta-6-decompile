#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a2c0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_141a2c1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

uint64_t sub_141a2c0e0(struct s_141a2c0e0_0 *a1, struct s_141a2c0e0_1 *a2)
{
    struct s_141a2c0e0_32 *v1;
    uint32_t v2, v6, v8, v9;
    void *v3;
    float v4;
    uint8_t v5;
    struct s_141a2c0e0_33 *v7;
    uint8_t local_44[9];

    a2->f0x10_32 = a1->f0x0_32;
    a2->f0x14_8 = 1;
    a2->f0x8_64 = a1->f0x4_64;
    a2->f0x18_32 = a1->f0xc_32;
    v1 = (struct s_141a2c0e0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (v1->f0x8_32 != 0) {
            v2 = 0;
            do {
                v3 = (void *)v1 + v1->f0x10_32 * v2;
                v4 = *(float_u *)(v3 + 44);
                v5 = !f32_lessgreater(0.0f, v4) & !f32_unordered(0.0f, v4) & *(uint8_t *)(v3 + 48);
                *(uint32_u *)local_44 = *(uint32_u *)(v3 + 40);
                *(float_u *)&local_44[4] = v4;
                *(uint8_t *)&local_44[8] = v5;
                ((void (*)(FD_ANYARGS))sub_141a2c1c0)(a2, local_44, __noarg);
                v1 = (struct s_141a2c0e0_32 *)a1->f0x10_64;
                v6 = v2 + 1;
                v2 = v6;
            } while (v2 < v1->f0x8_32);
        }
    }
    v7 = (struct s_141a2c0e0_33 *)a1->f0x18_64;
    if (v7 != NULL && v7->f0x8_32 != 0) {
        v8 = 0;
        do {
            *(uint32_u *)local_44 = *(uint32_u *)((void *)v7 + v7->f0x10_32 * v8 + 40);
            sub_142eda4b0(a2, local_44);
            v7 = (struct s_141a2c0e0_33 *)a1->f0x18_64;
            v9 = v8 + 1;
            v8 = v9;
        } while (v8 < v7->f0x8_32);
    }
    return (uint64_t)v7;
}
