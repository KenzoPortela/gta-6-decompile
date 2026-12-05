#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cefbe0.h"
#include "unsorted/140001000.h"
#include "unsorted/14059e840.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14570de40.h"

void sub_140cefbe0(struct s_140cefbe0_0 *a1, uint8_t a2, struct s_145302dc0_1 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;

    if ((uint8_t)sub_14059eec0(a1, a5) != 0) {
        sub_14570de40(a1, a4, a4 == -1, a2);
        v1 = sub_144ec34b0(a1->f0x9c_32);
        if (v1 != 0) {
            sub_145302dc0(v1 + 312, a3); return;
        }
    }
    return;
}
