#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409749c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1404f17e0.h"

int8_t sub_1409749c0(struct s_1404f17e0_0 *a1, void *a2)
{
    struct s_1409749c0_32 *v1;
    uint64_t v2;
    struct s_1409749c0_33 *v3;
    uint32_t v4, v5;

    v1 = (struct s_1409749c0_32 *)sub_1404f17e0(a1);
    if (v1 == NULL) {
        return *(uint64_u *)a2 != 0;
    }
    v2 = v1->f0x28_64;
    v3 = (struct s_1409749c0_33 *)v1->f0x30_64;
    if (v3 == NULL) {
        *(uint64_u *)a2 = v2;
    } else {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        *(uint64_u *)a2 = v2;
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return *(uint64_u *)a2 != 0;
}
