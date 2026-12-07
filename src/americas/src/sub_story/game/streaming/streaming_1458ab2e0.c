#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab2e0.h"
#include "americas/src/sub_story/game/network/network_141bc1be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab4b0.h"

struct s_1458ab2e0_0 *sub_1458ab2e0(struct s_1458ab2e0_0 *a1)
{
    uint128_t v1, v2;
    v256_t v3;

    sub_141bc1be0(a1);
    sub_141bc1be0((void *)a1 + 272);
    sub_141bc1be0((void *)a1 + 544);
    sub_141bc1be0((void *)a1 + 816);
    sub_141bc1be0((void *)a1 + 1088);
    sub_141bc1be0((void *)a1 + 1360);
    sub_141bc1be0((void *)a1 + 1632);
    sub_141bc1be0((void *)a1 + 1904);
    sub_141bc1be0((void *)a1 + 2176);
    sub_141bc1be0((void *)a1 + 2448);
    sub_141bc1be0((void *)a1 + 2720);
    sub_141bc1be0((void *)a1 + 2992);
    sub_141bc1be0((void *)a1 + 3264);
    sub_141bc1be0((void *)a1 + 3536);
    sub_141bc1be0((void *)a1 + 3808);
    sub_141bc1be0((void *)a1 + 4080);
    sub_141bc1be0((void *)a1 + 4352);
    sub_141bc1be0((void *)a1 + 4624);
    sub_141bc1be0((void *)a1 + 4896);
    sub_141bc1be0((void *)a1 + 5168);
    sub_141bc1be0((void *)a1 + 5440);
    sub_141bc1be0((void *)a1 + 5712);
    sub_141bc1be0((void *)a1 + 5984);
    sub_141bc1be0((void *)a1 + 6256);
    sub_141bc1be0((void *)a1 + 6528);
    sub_141bc1be0((void *)a1 + 6800);
    sub_141bc1be0((void *)a1 + 7072);
    sub_141bc1be0((void *)a1 + 7344);
    sub_141bc1be0((void *)a1 + 7616);
    sub_141bc1be0((void *)a1 + 7888);
    sub_141bc1be0((void *)a1 + 8160);
    sub_141bc1be0((void *)a1 + 8432);
    sub_141bc1be0((void *)a1 + 8704);
    ((struct s_141bc1be0_0 * (*)(FD_ANYARGS))sub_141bc1be0)((void *)a1 + 8976,   &v1,   &v2);
    v3 = concat256_128(v1, v2);
    *(v256_u *)((void *)a1 + 9248) = v_eq32x8(v3, v3);
    a1->f0x2450_64 = 0;
    *(uint128_t *)((void *)a1 + 9280) = 0;
    sub_1458ab4b0(a1);
    return a1;
}
