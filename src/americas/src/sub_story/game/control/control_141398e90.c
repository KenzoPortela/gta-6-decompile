#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141398e90.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

void sub_141398e90(struct class_146703e10 *a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_141398e90_32 *v2;
    int64_t v3;
    uint32_t local_34;

    if (a3 == 0) {
        v1 = NULL;
        *(ptr_u *)a2 = v1;
        return;
    }
    v2 = (struct s_141398e90_32 *)a1->f0x38_64;
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a2 = v1;
        return;
    }
    if ((int32_t)v2->f0x1c_32 < 1) {
        v1 = NULL;
        *(ptr_u *)a2 = v1;
        return;
    }
    v3 = 0;
    do {
        v1 = *(ptr_u *)(v2->f0x20_64 + (v3 << 3));
        if (v1 == NULL) goto continue_b7;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 146) {
            sub_1403805c0(v1 + 80, &local_34);
            if (local_34 == a3) {
                *(ptr_u *)a2 = v1;
                return;
            }
        }
    continue_b7:
        v2 = (struct s_141398e90_32 *)a1->f0x38_64;
        v3 = v3 + 1;
    } while (v3 < (int32_t)v2->f0x1c_32);
    v1 = NULL;
    *(ptr_u *)a2 = v1;
    return;
}
