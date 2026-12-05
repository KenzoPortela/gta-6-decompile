#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140111a30.h"

uint128_t sub_140111a30(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)a4, v1);
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        v4 = v_fmuladd32x4(v3, v2, v1);
        *(uint128_t *)a1 = v4;
        return v4;
    }
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        v5 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
    } else {
        v5 = u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb);
    }
    v3 = v_fadd32x4(v3, v5);
    v4 = v_fmuladd32x4(v3, v2, v1);
    *(uint128_t *)a1 = v4;
    return v4;
}
