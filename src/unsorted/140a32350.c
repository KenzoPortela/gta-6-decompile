#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a32350.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/1402a1950.h"
#include "unsorted/1450a9db0.h"

int32_t sub_140a32350(struct s_140a32350_0 *a1)
{
    struct s_140a32350_32 *v1;
    uint64_t v2;
    uint8_t local_1[1];

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 0;
    }
    if (a1->f0x68_32 == 0) {
        return 0;
    }
    v1 = (struct s_140a32350_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 338) {
        v2 = sub_1450aae90(v1, local_1);
        return v2;
    }
    return 0;
}
