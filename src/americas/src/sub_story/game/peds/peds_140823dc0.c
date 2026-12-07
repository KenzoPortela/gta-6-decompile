#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140823dc0.h"

int8_t sub_140823dc0(struct s_140823dc0_0 *a1, uint64_t a2)
{
    v256_t v1, v2;

    if (a1->f0xf8_8 != 1) {
        return 0;
    }
    v1 = v_shuffle64x4(zext256_64(a2), zext256_64(a2), 0, 0, 0, 0);
    v2 = concat256_128(v_truncsats32to16x8(v_eq64x4(v1, *(v256_u *)((void *)a1 + 200))), v_truncsats32to16x8(v_eq64x4(v1, *(v256_u *)((void *)a1 + 168))));
    return (a1->f0xf0_64 == a2) | (a1->f0xe8_64 == a2) | ne1_256(and256(v_shuffle64x4(v2, v2, 0, 2, 1, 3), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}
