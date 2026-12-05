#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dd6680.h"
#include "unsorted/140001000.h"
#include "unsorted/140096e60.h"
#include "unsorted/144f9fd70.h"

int32_t sub_140dd6680(struct s_140dd6680_0 *a1)
{
    uint32_t v1;
    struct s_140dd6680_32 *v2;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_140dd6680_32 *)sub_144fa0d70(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = v2->f0x80_32;
        }
    }
    return v1;
}
