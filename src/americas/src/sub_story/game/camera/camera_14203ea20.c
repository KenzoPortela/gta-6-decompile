#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ea20.h"

void *sub_14203ea20(struct s_14203ea20_0 *a1, void *a2)
{
    void *v1;
    uint8_t local_38[32];

    while (a1 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        v1 = (void *)VCALL(a1, 22)(a1, local_38);
        if (v1 != NULL) {
            return v1;
        }
        a1 = (struct s_14203ea20_0 *)a1->f0x18_64;
    }
    return NULL;
}
