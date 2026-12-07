#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14435b440.h"
#include "americas/src/sub_story/game/stats/stats_14435b3d0.h"

int8_t class_1465eadb0::vf2(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v6;
    uint32_t v4;
    v256_t v7, v8, v9;

    v1 = (void *)a5;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2 >> 5;
    v4 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v5 = (void *)this->f0x8_64;
    v6 = (uint32_t)v2 << 7;
    while ((*(uint32_u *)(((char *)(v5)) + (v3 << 2)) & v4) == 0) {
        if (v6 == 128) {
            return 0;
        }
        v5 = ((char *)(v5)) + 128;
        v6 = v6 - 128;
    }
    v7 = *(v256_u *)(((char *)(v5)) + 16);
    v8 = *(v256_u *)(((char *)(v5)) + 48);
    v9 = *(v256_u *)(((char *)(v5)) + 80);
    *(v256_u *)(((char *)(v1)) + 80) = *(v256_u *)(((char *)(v5)) + 96);
    *(v256_u *)(((char *)(v1)) + 64) = v9;
    *(v256_u *)(((char *)(v1)) + 32) = v8;
    *(v256_u *)v1 = v7;
    return 1;
}
