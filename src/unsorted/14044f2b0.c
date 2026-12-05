#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/14044f270.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/145073c10.h"

int8_t sub_14044f2b0(struct s_14044f2b0_0 *a1)
{
    void *v1;
    struct s_14044f2b0_33 *v2;

    if (*(uint8_t *)(a1->f0x280_64 + 52) == 1) {
        v1 = (void *)sub_144e76200();
        if ((uint8_t)VCALL(v1, 5)(v1)   != 0) {
            v2 = (struct s_14044f2b0_33 *)sub_145073c10();
            if (*(uint32_u *)&g_14a958358 - v2->f0xa74_32 >= *(uint32_u *)(a1->f0x280_64 + 56)) {
                return 1;
            }
        }
    }
    return 0;
}
