#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9a750.h"
#include "unsorted/140001000.h"
#include "unsorted/140392ef0.h"
#include "unsorted/14062fb00.h"
#include "unsorted/14062fb70.h"
#include "unsorted/140b9a7d0.h"
#include "unsorted/144f66340.h"

void sub_140b9a750(struct s_140b9a750_0 *a1)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_48[52];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140392f60_0 *)sub_144f664d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(v256_u *)((void *)v1 + 36);
        *(v256_u *)&local_48[20] = *(v256_u *)((void *)v1 + 56);
        *(v256_u *)local_48 = v2;
        sub_14062fb70(local_48, a1);
        if ((uint8_t)sub_140b9a7d0(a1->f0x9c_32) != 0) {
            *(uint8_t *)&local_48[45] = 1;
        }
        sub_14062fb00(v1, 0, 1, local_48);
    }
    return;
}
