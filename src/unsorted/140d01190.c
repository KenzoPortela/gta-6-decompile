#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d01190.h"
#include "unsorted/140007b80.h"
#include "unsorted/140035f60.h"
#include "unsorted/1401a5220.h"
#include "unsorted/14326ef00.h"
#include "unsorted/144e3ab00.h"

void sub_140d01190(struct s_140d01190_0 *a1, uint64_t a2)
{
    struct s_140d01190_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_18[16];

    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = a2;
    sub_144e3ab00(a1, local_18, sub_143278f30);
    v1 = *(ptr_u *)&g_14849b890;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        if (v3 == 0) {
            *(uint16_u *)&local_18[4] = v1->f0x16_16;
            *(uint32_u *)local_18 = v1->f0x12_32;
            ((fn_t)v4)(v2, local_18, 1, 0);
        } else {
            *(uint16_u *)&local_18[4] = v1->f0x16_16;
            *(uint32_u *)local_18 = v1->f0x12_32;
            ((fn_t)v4)(v3, v2, local_18, 1, 0);
        }
    }
    return;
}
