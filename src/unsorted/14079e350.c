#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14079e350.h"
#include "unsorted/140008d40.h"
#include "unsorted/141a666a0.h"

struct s_14079e350_0 *sub_14079e350(struct s_14079e350_0 *a1, void *a2)
{
    if ((int8_t)a1->f0xf_8 < 0) {
        a1->f0xf_8 = 128;
    } else if (a1->f0xa_16 != 0) {
        a1->f0x8_16 = 0;
    }
    if (a2 != NULL) {
        sub_141a66930(a1, a2, (uint32_t)strlen(a2));
    }
    return a1;
}
