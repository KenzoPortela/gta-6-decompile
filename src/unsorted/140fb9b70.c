#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb9b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140acae90.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e52850.h"

void *sub_140fb9b70(void *a1, struct s_140fb9b70_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)VCALL(a1, 62)(a1);
    if (((a2 == NULL) | (v1 != NULL)) == 0) {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            return sub_140acaf90(*(uint64_u *)(sub_144da6540(v2) + 1008));
        }
        v1 = NULL;
    }
    return v1;
}
