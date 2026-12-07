#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"

int32_t sub_140003c10(struct s_140003c10_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x38_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(v2 - 4);
        }
    }
    *(uint32_u *)a2 = v1;
    return v1;
}
