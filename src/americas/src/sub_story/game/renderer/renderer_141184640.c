#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141184640.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"

void sub_141184640(struct s_141184640_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_141184690(a1->f0x8_64 + (uint64_t)v1 * 40 + 8);
        v2 = v1 + 1;
        if (v2 < a1->f0x10_16) {
            v1 = v2;
        } else {
            v1 = 0;
            a1 = NULL;
        }
    } while (((a1 != NULL) | (v1 != 0)) != 0);
    return;
}

void sub_141184690(struct s_141184690_0 *a1)
{
    uint32_t v1;
    struct s_141184690_0 *v2;
    int32_t v3;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x19_8) == 0) {
        return;
    }
    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = a1;
    do {
        sub_1411846f0(a1, v2->f0x8_64 + (uint64_t)v1 * 104 + 8);
        v3 = v1 + 1;
        if (v3 < v2->f0x10_16) {
            v1 = v3;
        } else {
            v1 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    return;
}

void sub_1411846f0(void *a1, void *a2)
{
    if (*(uint8_t *)(a1 + 25) == 1) {
        *(uint8_t *)(a2 + 71) = 1;
    }
    if (*(uint8_t *)(a1 + 26) == 1) {
        *(uint8_t *)(a2 + 72) = 1;
    }
    sub_141184730(a1, a2);
    sub_141184730(a1, a2 + 16); return;
}

void sub_141184730(void *a1, struct s_141184730_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a2->f0x0_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        for (;;) {
            sub_1411846f0(a1, v2);
            v2 = v2 + 96;
            v4 = v3 - 96;
            if (v3 == 96) break;
            v3 = v4;
        }
    }
    return;
}
