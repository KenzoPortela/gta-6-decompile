#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e0ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1451ad2b0.h"

int8_t sub_1405e0ef0(uint32_t a1, uint32_t a2)
{
    struct s_1405e0ef0_32 *v1;
    uint64_t v2;

    if (a2 == 0) {
        v1 = (struct s_1405e0ef0_32 *)sub_1451ad2b0(a1);
        if (v1 != NULL) {
            v2 = sub_144da28f0(v1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
