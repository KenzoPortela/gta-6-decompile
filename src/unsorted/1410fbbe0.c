#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410fbbe0.h"
#include "unsorted/1402956d0.h"
#include "unsorted/14507cd50.h"

void *sub_1410fbbe0(uint32_t a1)
{
    struct s_1410fbbe0_32 *v1;
    void *v2;

    v1 = (struct s_1410fbbe0_32 *)sub_14507deb0(a1);
    if (v1 == NULL || (v1->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x48_64;
    }
    return v2;
}
