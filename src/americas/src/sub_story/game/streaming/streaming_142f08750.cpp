#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f08750.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f08700.h"

int8_t class_1463acb00::vf4(struct s_142f08750_1 *a2)
{
    struct s_142f08750_32 *v1;
    uint32_t v2, v3, v4, v6, v9;
    uint64_t v5;
    uint8_t v7;
    void *v8;

    v1 = (struct s_142f08750_32 *)a2->f0xd8_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_142f08750_32 *)v1->f0x0_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_142f08750_32 *)v1->f0x128_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_142f08750_32 *)v1->f0x0_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_142f08750_32 *)v1->f0x20_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v3 = this->f0x10_32;
    if (v3 == 0) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_142f08750_32 *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = v3 & v4;
    v6 = *(uint32_u *)(((char *)((void *)v1)) + (v5 << 3));
    v7 = v6 != 0;
    if (((v6 == v3) | (v6 == 0)) == 0) {
        v8 = ((char *)((void *)v1)) + 8;
        do {
            v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - (uint64_t)v1) >> 3) & v4;
            v9 = *(uint32_u *)(((char *)((void *)v1)) + (v5 << 3));
            v7 = v9 != 0;
        } while (v9 != 0 && v9 != v3);
    }
    if (v7 != 0) {
        v1 = (struct s_142f08750_32 *)sub_14040f010(*(uint32_u *)(((char *)((void *)v1)) + (v5 << 3) + 4));
        return (uint8_t)(uint64_t)v1 & 1;
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
