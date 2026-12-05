#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a88d10.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/1430c7f30.h"

int32_t sub_140a88d10(struct s_1401ef860_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t local_1c;

    local_1c = a2;
    if (a1 != NULL) {
        if (sub_1401ef860(a1, &local_1c) == 0) {
            return sub_1430c7f30(a1, 0, a2, a3);
        }
    }
    return 0;
}
