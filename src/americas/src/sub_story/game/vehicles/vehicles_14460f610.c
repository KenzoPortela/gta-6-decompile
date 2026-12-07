#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f610.h"
#include "americas/src/sub_story/game/audio/audio_140c37600.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664b430__vf4(void)
{
    void *v1;
    struct s_14460f610_34 *v2;

    v1 = *(ptr_u *)(sub_145073c10() + 568);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            v2 = *(ptr_u *)(sub_140c37600(v1 + 408) + 104);
            return (v2->f0x12e1_8 & 0x20) >> 5;
        }
    }
    return 0;
}
