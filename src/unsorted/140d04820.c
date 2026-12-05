#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d04820.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140d04910.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_140d04820(void *a1, struct s_140d04910_0 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v3;
    uint32_t local_88;
    uint8_t local_68[17];
    uint8_t local_48[17];

    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_88, a3);
    *(uint32_u *)local_68 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[16] = a4;
    *(uint32_u *)local_48 = 1;
    *(uint64_u *)&local_48[8] = 0;
    *(uint8_t *)&local_48[16] = 0;
    sub_140d04910(a2, a1, *(uint64_u *)sub_140d04fb0(a2), 3, &local_88);
    v1 = *(uint32_u *)local_48;
    if ((v1 & 0x1e) > 9) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v2 = *(uint32_u *)local_68;
    if ((v2 & 0x1e) > 9) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v3 = local_88;
    if ((v3 & 0x1e) > 9) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(&local_88);
        } else {
            sub_145282af0(&local_88);
        }
    }
    return;
}
