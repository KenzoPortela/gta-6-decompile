#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400702f0.h"
#include "unsorted/140070340.h"
#include "unsorted/144ed0620.h"

void sub_1400702f0(void *a1, struct class_14647b780 *a2)
{
    uint64_t v1;

    if (a2->f0x20_32 == 2 && a1 != NULL) {
        v1 = sub_140070340(a2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, (uint32_t)v1, 2)   != 0) {
            sub_144ed0620(a2, 1); return;
        }
    }
    return;
}
