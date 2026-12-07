#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140821200.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"

void sub_140821200(struct s_140821200_0 *a1)
{
    void *v1, *v2;
    v256_t v3, v4;
    uint8_t local_48[48];

    v1 = (void *)a1->f0x3a0_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 30))(v1)   != 0) {
        v2 = (void *)a1 + 976;
        a1->f0x434_8 = 1;
        sub_140811460(a1, local_48, (void *)a1 + 384);
        if ((a1->f0x484_8 & 8) != 0) {
            v3 = *(v256_u *)local_48;
            *(v256_u *)((void *)a1 + 1040) = *(v256_u *)&local_48[16];
            *(v256_u *)((void *)a1 + 1024) = v3;
        }
        v4 = *(v256_u *)local_48;
        *(v256_u *)((void *)a1 + 992) = *(v256_u *)&local_48[16];
        *(v256_u *)v2 = v4;
    }
    return;
}
