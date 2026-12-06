#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a3610.h"
#include "unsorted/140014c60.h"
#include "unsorted/140096e60.h"
#include "unsorted/1402a3650.h"
#include "unsorted/140c5ed00.h"

void sub_1402a3610(struct s_1402a36e0_0 *a1, struct s_1402a3610_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1402a3650(a1, a3, v2, &local_10) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140c5fce0)(v1, local_10);
        }
    }
    return;
}
