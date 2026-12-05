#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410f2070.h"
#include "unsorted/140080df0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

uint64_t sub_1410f2070(uint32_t a1)
{
    struct s_1410f2070_32 *v1;

    v1 = (struct s_1410f2070_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f3ea40(v1->f0x650_64, 123);
}
