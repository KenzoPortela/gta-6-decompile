#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/network/network_145a54d30.h"

void *sub_14526cbc0(void *a1)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    v2 = (v1 == (uint64_t)sub_140493a20) | (v1 == (uint64_t)sub_145a54f10);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = ((fn_t)v1)(a1, v1, v2);
        if ((uint32_t)v3 > 9) {
            v4 = 0;
        } else {
            v4 = (uint32_t)612 >> ((uint8_t)v3 & 0x1f);
        }
    } else {
        v4 = 0x145a54f01;
    }
    return (void *)((v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1));
}
