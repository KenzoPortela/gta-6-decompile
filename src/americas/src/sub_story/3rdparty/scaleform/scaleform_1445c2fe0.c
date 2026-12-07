#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2fe0.h"

int8_t sub_1445c2fe0(void *a1, struct s_1445c2fe0_1 *a2)
{
    do {
        a2 = (struct s_1445c2fe0_1 *)a2->f0x38_64;
    } while (a2 != a1 && a2 != NULL);
    return a2 != NULL;
}
