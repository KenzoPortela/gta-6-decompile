#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cefba0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14031c2f0.h"
#include "unsorted/144fe39f0.h"

void sub_140cefba0(uint32_t a1)
{
    struct s_140cefba0_32 *v1;
    struct s_140cefba0_33 *v2;

    v1 = (struct s_140cefba0_32 *)sub_144fe39f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140cefba0_33 *)sub_14019bd30(v1->f0x88_64);
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 576) {
            v2->f0x273_8 = 1;
        }
    }
    return;
}
