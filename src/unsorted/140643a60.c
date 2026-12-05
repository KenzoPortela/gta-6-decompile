#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140643a60.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1442e7c60.h"
#include "unsorted/144f9fd70.h"

int8_t sub_140643a60(struct s_140643a60_0 *a1, uint8_t a2)
{
    struct s_140643a60_32 *v1;
    uint8_t v2, v3;
    struct s_140643a60_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140643a60_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xe40_64;
    if ((v2 & 4) != 0) {
        v3 = (v2 & 2) == 0;
        if ((a2 & v3) != 1) {
            return v3;
        }
        v4 = (struct s_140643a60_33 *)sub_1442e7c60(a1);
        if (v4 != NULL) {
            return (v4->f0x971_8 & 0x40) >> 6;
        }
    }
    return 0;
}
