#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140440d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"

uint128_t sub_140440d80(struct s_140440d80_0 *a1)
{
    uint64_t v1;
    struct s_140440d80_32 *v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_18;

    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        return atan2f(a1->f0x44_32, a1->f0x54_32);
    }
    v2 = (struct s_140440d80_32 *)sub_144ecfea0(v1);
    v3 = v2->f0x10_32;
    local_18 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v3, 1,   &v4);
    return v4;
}
