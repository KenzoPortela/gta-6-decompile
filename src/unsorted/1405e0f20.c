#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e0f20.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/1401331f0.h"
#include "unsorted/144e58ce0.h"

int8_t sub_1405e0f20(struct s_1405e0f20_0 *a1, struct s_1405e0f20_1 *a2)
{
    struct s_1405e0f20_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint32_t local_14;

    if (a2 == NULL || a2->f0xb238_32 == 0) {
        v1 = (struct s_1405e0f20_32 *)sub_144e59150(a1->f0x9c_32);
        if ((v1->f0x3c_8 & 1) != 0) {
            return 1;
        }
    } else {
        v2 = a2->f0x2b50_32;
        sub_1401331f0(&local_14, a1);
        v3 = 1;
        if (v2 == local_14) {
            return v3;
        }
    }
    return 0;
}
