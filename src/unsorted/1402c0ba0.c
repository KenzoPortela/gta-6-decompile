#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402c0ba0.h"
#include "unsorted/140004380.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14005aef0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/142b98300.h"
#include "unsorted/1455b4d40.h"

void sub_1402c0ba0(struct s_1402c0ba0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    int32_t v2;
    struct s_142b9c3f0_0 *v3;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[32];

    if ((a1->f0x1f0_8 & 2) != 0) {
        v1 = sub_1455b4d40(a2);
        *(ptr_u *)local_38 = a1;
        local_3c = v1;
        *(ptr_u *)&local_38[8] = &local_3c;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_142b9c3d0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14005aef0(a1->f0x8_64, 255, local_28);
        v2 = a1->f0xc4_32;
        if (v2 != 0) {
            v3 = (struct s_142b9c3f0_0 *)a1->f0xc8_64;
            sub_142b9c3f0(v3, (void *)v3 + (int64_t)v2 * 84, (int64_t)v2);
        }
    }
    return;
}
