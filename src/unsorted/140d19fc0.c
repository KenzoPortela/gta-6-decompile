#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d19fc0.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1454b9f30.h"

int32_t sub_140d19fc0(uint64_t a1)
{
    struct s_140d19fc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d19fc0_32 *)sub_1454b9f30(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_148764ee8;
        if (v2 != 0) {
            return sub_1401e8110(v1->f0x20_32, v1->f0x30_64, v2);
        }
    }
    return 0;
}
