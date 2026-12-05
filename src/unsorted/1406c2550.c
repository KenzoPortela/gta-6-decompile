#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c2550.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cd70.h"

int8_t sub_1406c2550(struct s_1406c2550_0 *a1)
{
    struct s_1406c2550_32 *v1;

    if (a1->f0x155_8 == 3) {
        v1 = (struct s_1406c2550_32 *)a1->f0x170_64;
        if (v1 != NULL) {
            return v1->f0x51b_8 & 1;
        }
    }
    return 0 & 1;
}
