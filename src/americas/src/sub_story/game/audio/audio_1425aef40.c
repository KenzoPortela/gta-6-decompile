#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aef40.h"

int32_t sub_1425aef40(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3;
    int32_t v2, v4;

    if (__builtin_expect(!!((int32_t)a1 < 65), 1)) {
        v1 = *(uint32_u *)a3;
        v2 = (int32_t)((uint32_t)sub_1425aefa0(a1, v1) + a2) % (int32_t)a1;
        if (v2 != 0) {
            v3 = v2;
        } else {
            v4 = v1 + 1;
            *(uint32_u *)a3 = v4 % (int32_t)sub_1425aeff0(a1);
            v3 = 0;
        }
    } else {
        v3 = (a2 + 1) % a1;
    }
    return v3;
}

int32_t sub_1425aefa0(int32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1425af030((uint32_t)a1) == 0) {
        if (a2 == 0) {
            v1 = 1;
        } else {
            v2 = *(uint8_t *)(g_1461fefc0 + (int32_t)(a2 + (uint64_t)(uint32_t)*(int16_u *)(g_1461fef3c + ((int64_t)a1 << 1)) - 1));
            v1 = v2;
        }
    } else {
        v1 = a2 + 1;
    }
    return v1;
}

int32_t sub_1425aeff0(int32_t a1)
{
    uint32_t v1;

    if (a1 < 2) {
        v1 = 1;
    } else if ((uint8_t)sub_1425af030((uint32_t)a1) == 0) {
        v1 = *(uint8_t *)(g_1461fef00 + (uint32_t)(a1 - 2));
    } else {
        v1 = a1 - 1;
    }
    return v1;
}

uint64_t sub_1425af030(int32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0xa08228828228a2b >> (((uint8_t)a1 - 2) & 0x3f);
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 < 2)) & 1);
}
