#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c375b0.h"
#include "americas/src/sub_story/game/audio/audio_140c37600.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664b3d0__vf4(void)
{
    void *v1;
    struct s_140c375b0_33 *v2;

    v1 = *(ptr_u *)(sub_145073c10() + 568);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            v2 = (struct s_140c375b0_33 *)sub_140c37600(v1 + 408);
            return v2->f0x68c_8 & 1;
        }
    }
    return 0 & 1;
}
