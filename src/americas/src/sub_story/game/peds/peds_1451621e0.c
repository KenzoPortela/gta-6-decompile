#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451621e0.h"
#include "americas/src/sub_story/game/camera/camera_14089c380.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

int8_t class_14664cf90__vf4(void)
{
    void *v1;
    struct s_1451621e0_33 *v2;

    v1 = *(ptr_u *)(sub_145073c10() + 568);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa2e92989)   == 0) {
                return 0;
            }
        }
        v2 = (struct s_1451621e0_33 *)sub_145162240(v1 + 408);
        return v2->f0xb04_8;
    }
    return 0;
}
