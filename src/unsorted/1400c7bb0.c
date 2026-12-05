#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c7bb0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400c7b40.h"
#include "unsorted/144f62fb0.h"

int32_t sub_1400c7bb0(struct class_146401e50 *a1, struct s_144f62fb0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144f62fb0_1 *v3;
    uint8_t local_10[12];

    if ((a1->f0x90_8 & 4) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x178_32;
        if (v2 == -1) {
            v3 = NULL;
        } else {
            v3 = a2;
        }
        *(ptr_u *)local_10 = v3;
        *(uint32_u *)&local_10[8] = v2;
        v1 = sub_144f62fb0(a1->f0x2f8_64, a2, local_10);
    }
    return v1;
}
