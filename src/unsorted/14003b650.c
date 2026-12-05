#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003b650.h"
#include "unsorted/14000ee10.h"

int8_t sub_14003b650(void)
{
    struct s_14003b650_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a924088 + 0x3dd70);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x4c8_8;
}
