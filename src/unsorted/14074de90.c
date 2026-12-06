#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074de90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c0460.h"
#include "unsorted/144db5e10.h"

int8_t sub_14074de90(struct s_14074de90_0 *a1)
{
    return sub_14074dea0(a1->f0x9c_32);
}

int8_t sub_14074dea0(uint32_t a1)
{
    struct s_14074dea0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14074dea0_32 *)sub_144db6340(a1);
    if (v1 == NULL || v1->f0x288_32 == 0) {
        v2 = 1;
    } else {
        v2 = 3;
    }
    return v2;
}
