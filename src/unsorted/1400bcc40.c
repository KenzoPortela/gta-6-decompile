#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bcc40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140090d20.h"
#include "unsorted/140093d90.h"
#include "unsorted/140272b90.h"
#include "unsorted/140c13960.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/14537fb60.h"

uint64_t sub_1400bcc40(struct s_1400bcc40_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x8_8 == 1) {
        v1 = sub_144e3f120(a1);
        if (a1->f0x8_8 != 0) {
            return v1;
        }
    }
    v2 = (void *)a1 + 224;
    sub_140004b40(v2);
    if (a1->f0x8_8 == 0) {
        sub_140c13960(a1);
        sub_140093d90(a1);
        sub_140272b90(a1);
        sub_14537fb60(a1, __noarg);
        a1->f0x8_8 = 1;
    }
    return sub_144d9dab0(v2);
}
