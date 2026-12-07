#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14183f7c0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/animation/animation_145756120.h"

void sub_14183f7c0(uint64_t a1, struct s_14183f7c0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v7;
    v256_t v3, v4, v5;
    void *v8;

    v1 = a2->f0xd0_32;
    if ((v1 & 0x7ff) != 100) {
        if ((int32_t)(v1 << 21) >> 21 != 45) {
            return;
        }
        v2 = sub_145756120(a2->f0x168_64, a2->f0x170_32);
        v3 = *(v256_u *)(v2 + 8);
        v4 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(v2 + 40), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v3, v256(0, 0, 0, 0))));
        v5 = v_shuffle64x4(v4, v4, 0, 2, 1, 3);
        v6 = movemask64x4(v_eq64x4(*(v256_u *)(v2 + 104), v256(0, 0, 0, 0))) ^ 0xf;
        if ((((uint8_t)v6 >> 3) | ((((uint8_t)v6 & 4) >> 2) + (uint32_t)(((uint8_t)v6 & 2) >> 1) + ((v6 & 1) + popcnt32(movemask64x4(v_eq64x4(*(v256_u *)(v2 + 72), v256(0, 0, 0, 0))) ^ 0xf)) + popcnt32(movemask32x8(v_shuffle64x4(v5, v5, 0, 2, 1, 3)) ^ 0xff))) == 0) {
            return;
        }
        if ((*(uint32_u *)(trunc64_256(v3) + 208) & 0x7ff) != 100) {
            return;
        }
        a1 = (uint32_t)a1;
    }
    v7 = sub_144d9f7c0(a1);
    if (v7 == 0) {
        return;
    }
    v8 = (void *)(v7 + 8144);
    sub_140a00d80(v8, 0); return;
}
