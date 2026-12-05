#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401e8490.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140264ac0.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_1401e8490(uint32_t a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
        local_1 = 1;
        v1 = sub_140264ac0(v2, 0xb132d23f, &local_1, 1);
    }
    return v1;
}
