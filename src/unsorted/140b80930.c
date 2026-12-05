#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b80930.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1403e3370.h"
#include "unsorted/145245a70.h"

int8_t sub_140b80930(void)
{
    struct s_140b80930_32 *v1;
    uint64_t v2;

    v1 = (struct s_140b80930_32 *)sub_145245a70(*(uint64_u *)&g_14ab56e38);
    if (v1 != NULL) {
        v2 = sub_1403e33e0(v1->f0x70_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
