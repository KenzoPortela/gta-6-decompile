#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401da390.h"
#include "unsorted/140008ce0.h"
#include "unsorted/140093420.h"
#include "unsorted/144d9a260.h"

void sub_1401da390(void *a1)
{
    struct class_146187fe0 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14712b5f8;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf25)(v1, a1)   != 0) {
            sub_140093420(*(uint64_u *)&g_14712b5f8, a1); return;
        }
    }
    sub_144d9c130(a1); return;
}
