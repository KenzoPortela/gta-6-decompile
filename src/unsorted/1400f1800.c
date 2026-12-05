#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f1800.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145118ec0.h"

void *sub_1400f1800(uint32_t a1, void *a2)
{
    struct s_1400f1800_32 *v1;
    uint32_t v2;

    v1 = (struct s_1400f1800_32 *)sub_14511b7d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1 = (struct s_1400f1800_32 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 120);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)((void *)v1 + 8);
        }
    }
    *(uint32_u *)a2 = v2;
    return (void *)v1;
}
