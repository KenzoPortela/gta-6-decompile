#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140547b20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140547b70.h"
#include "unsorted/1450563d0.h"

int8_t sub_140547b20(uint64_t a1, void *a2)
{
    struct s_140547b20_32 *v1;
    struct s_140547b20_33 *v2;

    v1 = (struct s_140547b20_32 *)sub_1450572a0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_140547b20_33 *)sub_140547b70(v1->f0xec_32, v1->f0xf0_64, *(uint32_u *)a2);
        if (v2 != NULL) {
            if (v2->f0xec_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
