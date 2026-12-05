#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140876210.h"
#include "unsorted/140051b60.h"
#include "unsorted/140302490.h"

int32_t sub_140876210(uint32_t a1)
{
    struct s_140876210_32 *v1;

    v1 = (struct s_140876210_32 *)sub_140051b60(a1);
    if (v1 != NULL) {
        return sub_140876240(v1->f0x8_64);
    }
    return 0;
}

int8_t sub_140876240(struct s_140876240_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x201_8;
}
