#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f8530.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14007a980.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/1451f5350.h"

void *sub_1404f8530(struct s_1404f8530_0 *a1, int32_t a2)
{
    struct s_1404f8530_32 *v1;
    void *v2;
    struct s_1404f8530_33 *v3;
    uint32_t v4;

    v1 = (struct s_1404f8530_32 *)sub_144e6ea00(a1, (uint32_t)a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
    } else {
        if (a2 == 0) {
            v3 = (struct s_1404f8530_33 *)sub_1451f5350(a1->f0xc0_64);
            if (v3 != NULL) {
                v4 = v3->f0x54_32;
                if ((~v4 & 0x3fffff) != 0) {
                    return sub_144e929d0(v4);
                }
            }
        }
        v2 = NULL;
    }
    return v2;
}
