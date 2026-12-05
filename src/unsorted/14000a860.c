#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14000a860.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a790.h"
#include "unsorted/142cfac00.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f013e0.h"

void sub_14000a860(struct class_1466cd530 *a1, struct s_14000a860_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_14000a860_33 *v3;
    void *v4;
    struct s_14000a860_34 *v5;
    int32_t v7;

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_14000a860_33 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
        v4 = (void *)a1 + v2;
        v5 = (struct s_14000a860_34 *)sub_144dd0bd0(*(uint32_u *)(v4 + 256));
        if (v3 == NULL || v5 == NULL) goto continue_b7;
        if (*(uint8_t *)(v4 + 382) != 1 || *(uint8_t *)(v4 + 385) != 1) goto continue_b7;
        if (sub_144f013e0(v3->f0x9c_32) == 0) goto continue_b7;
        if (v5->f0x30_8 != 2) {
            if (*(uint8_t *)(v4 + 386) != 1) goto continue_b7;
        } else {
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_144eb36c0(v6, 0) == 0) goto continue_b7;
            v5 = (struct s_14000a860_34 *)sub_144eb3750(v6);
            if (v5 == NULL) goto continue_b7;
            if ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(v5->f0x9c_32) + 4256) + 0x3b59) & 0xa) != 0) break;
        }
        v7 = a2->f0x15f4_32;
        if (*(int32_u *)(v4 + 372) <= v7 && *(int32_u *)(v4 + 376) >= v7) {
            sub_142cfac00(v5, v3);
        }
    continue_b7:
        v2 = v2 + 144;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v2);
    return;
}
