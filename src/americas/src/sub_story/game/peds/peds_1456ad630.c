#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad630.h"

void sub_1456ad630(struct s_1456ad630_0 *a1)
{
    struct s_1456ad630_0 *v1;

    for (;;) {
        v1 = (struct s_1456ad630_0 *)a1->f0x20_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    do {
        a1->f0x10_64 = 0;
        a1 = (struct s_1456ad630_0 *)a1->f0x18_64;
    } while (a1 != NULL);
    return;
}
