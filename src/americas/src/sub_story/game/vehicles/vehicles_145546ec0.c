#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546ec0.h"

int32_t sub_145546ec0(struct s_145546ec0_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x6e_8 & 1) != 0), 0)) {
        return 3;
    }
    if (__builtin_expect(!!((a1->f0x66_8 & 1) != 0), 0)) {
        return 1;
    }
    return (a1->f0x68_32 >> 15) & 2;
}
