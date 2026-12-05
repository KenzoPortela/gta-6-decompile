#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f3690.h"
#include "unsorted/140003340.h"
#include "unsorted/1404f36e0.h"
#include "unsorted/1404f36f0.h"

uint64_t sub_1404f3690(struct s_1404f3690_0 *a1, uint32_t a2)
{
    struct s_1404f3690_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_1404f36f0(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_148f02dd8;
    if (v1 != NULL) {
        if (a2 != 0) {
            v2 = a2;
        } else {
            v2 = a1->f0x10_32;
        }
        return sub_1404f36e0(v1->f0xc_32, v1->f0x10_64, v2);
    }
    return 0;
}
