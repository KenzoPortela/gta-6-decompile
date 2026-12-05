#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14086fd20.h"
#include "unsorted/140001000.h"
#include "unsorted/140263e20.h"
#include "unsorted/1410d9b40.h"

int8_t sub_14086fd20(struct s_140263e20_0 *a1, struct s_14086fd20_1 *a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_140263e20(a1, a2);
    if ((uint8_t)v1 == 0) {
        if (a2->f0x30_8 == 3) {
            v1 = sub_1410dabd0(a1, a2);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
