#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400060f0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1402a3650.h"
#include "unsorted/140b240f0.h"

void sub_1400060f0(struct s_1402a36e0_0 *a1, struct s_1400060f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140b259a0_0 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_140b259a0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1402a3650(a1, a3, v2, &local_10) != 0) {
            sub_140b259a0(v1, local_10);
        }
    }
    return;
}
