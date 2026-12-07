#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a59d70.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

int32_t class_146192730::sub_141a59d70(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = this->f0xa0_16;
    if (v1 == 0) {
        return this->sub_141a59dc0(0xffffffff);
    }
    v2 = (void *)this->f0x98_64;
    v3 = v2;
    v4 = (uint32_t)v1 << 2;
    for (;;) {
        if (__builtin_expect(!!(*(uint32_u *)v3 == a2), 1)) {
            v5 = (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 2);
            break;
        }
        if (v4 == 4) {
            v5 = 0xffffffff;
            break;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    }
    return this->sub_141a59dc0(v5);
}

int32_t class_146192730::sub_141a59dc0(uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v6;
    void *v3, *v5;
    struct class_146188630 *v7;
    uint32_t local_1c;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    v1 = this->f0xa0_16;
    if (v1 <= (uint32_t)a2) {
        return 0;
    }
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 > (uint32_t)a2), 0)) {
        v3 = (void *)this->f0x98_64;
        for (;;) {
            v4 = (uint32_t)a2 + 1;
            v5 = ((char *)(v3)) + ((uint64_t)(uint16_t)a2 << 2);
            *(uint32_u *)v5 = *(uint32_u *)(((char *)(v5)) + 4);
            if (v2 <= (uint16_t)v4) break;
            a2 = v4;
        }
    }
    this->f0xa0_16 = v2;
    v6 = (rsi & 0xffffffffffffff00) | 1;
    v7 = (struct class_146188630 *)this->f0x88_64;
    if (v7 == NULL) {
        return v6;
    }
    sub_144f61e80(&local_1c);
    v7->vt->vf4(v7, local_1c);
    return v6;
}
