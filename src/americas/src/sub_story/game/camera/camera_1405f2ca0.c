#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f2ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2c20.h"

void *sub_1405f2ca0(struct s_1405f2ca0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v5;
    uint16_t v3;
    void *v4;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(((v1 != 0) & (v1 == a2)) != 0), 1)) {
        return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    }
    v3 = a1->f0x20_16;
    v2 = a1->f0x18_64;
    v4 = (void *)(v2 + ((uint64_t)v3 << 2));
    if (v3 == 0) {
        return (void *)((v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4));
    }
    v5 = (uint32_t)v3 << 2;
    do {
        if (*(uint32_u *)v2 == a2) {
            return (void *)((v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4));
        }
        v2 = v2 + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    v2 = (uint64_t)v4;
    return (void *)((v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4));
}
