#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403157b0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402648b0.h"
#include "unsorted/145126410.h"

int32_t sub_1403157b0(struct s_1402648b0_0 *a1, struct s_1403157b0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x4390_8 == 1) {
        return a2->f0x808_32;
    }
    if ((uint8_t)sub_145126e40(a2) == 0) {
        v1 = 0x8d0239c3;
    } else {
        v1 = 0xc303d231;
    }
    return sub_1402648b0(a1, v1);
}
