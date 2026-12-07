#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034bb50.h"

void sub_14034bb50(uint64_t a1, void *a2)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v1,   &v2);
    *(uint128_t *)a2 = v_fmax_x86_32x4(v_fmin_x86_32x4(v2, insert128(v1, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v1, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
    return;
}
