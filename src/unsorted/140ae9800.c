#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ae9800.h"
#include "unsorted/140001000.h"
#include "unsorted/140626740.h"
#include "unsorted/140ae9890.h"
#include "unsorted/140ae9bb0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"

void sub_140ae9800(struct s_140ae9800_0 *a1)
{
    struct s_140ae9800_32 *v1;
    struct s_140ae9800_33 *v2;
    struct s_140ae9890_2 *v3;
    uint64_t v4;

    v1 = (struct s_140ae9800_32 *)sub_144ecff10(a1->f0x8_64);
    v2 = (struct s_140ae9800_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140ae9890_2 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            sub_140ae9890(a1, v1, v3);
            ((float (*)(FD_ANYARGS))sub_140ae9bb0)(a1, v3, 1,   &v4);
            if ((uint8_t)v4 != 0) {
                sub_140ae9890(a1, v1, v3);
                sub_140ae9bb0(a1, v3, 2); return;
            }
        }
    }
    return;
}
