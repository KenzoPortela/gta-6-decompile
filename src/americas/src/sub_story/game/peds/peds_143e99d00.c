#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e99d00.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"

void sub_143e99d00(uint32_t a1, uint8_t a2)
{
    sub_143e99d10(a1, a2); return;
}

void sub_143e99d10(uint32_t a1, uint8_t a2)
{
    struct s_143e99d10_32 *v1;
    void *v2, *v3;
    uint8_t v4, v7;
    uint32_t v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143e99d10_32 *)sub_143b2cc50(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x28_8 != 1) {
        return;
    }
    if (sub_140a54d90() != 0) {
        if (a2 == 0) {
            v2 = (void *)sub_140a54d90();
            VCALL(v2, 5)(v2); return;
        }
        v3 = (void *)sub_140a54d90();
        VCALL(v3, 5)(v3);
        v4 = v1->f0x2a_8;
        v5 = v1->f0x24_32;
        v6 = v1->f0x20_32;
        v7 = v1->f0x29_8;
        local_28 = *(uint128_t *)((void *)v1 + 16);
        local_38 = *(uint128_t *)v1;
        sub_143b2ca80(&local_38, &local_28, v7, v6, v5, v4);
    }
    return;
}
