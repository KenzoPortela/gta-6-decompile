#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140007d80.h"
#include "unsorted/14043b710.h"
#include "unsorted/144ff6880.h"
#include "unsorted/145044160.h"

int8_t sub_140007d80(struct s_140007d80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0xb0_8 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145044930(a1->f0x30_8, v1) == 0) {
        v2 = sub_14043b710(v1);
        if ((uint8_t)v2 == 0) {
            v2 = sub_144ff6880(v1);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
        }
        return a1->f0x28_64 != 0;
    }
    return 0;
}
