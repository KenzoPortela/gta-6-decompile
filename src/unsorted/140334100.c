#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140334100.h"
#include "unsorted/140049600.h"

int8_t sub_140334100(void *a1)
{
    struct s_140334100_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_140334100_32 *)VCALL(a1, 5)(a1);
    v2 = v1->f0x68_32;
    v3 = 1;
    if (v2 > -617088032) {
        if (v2 == 510083410 || v2 == -617088031 || v2 == 1338611091) {
            return v3;
        }
    } else if (v2 == -1544015400) {
        return v3;
    }
    return 0;
}
