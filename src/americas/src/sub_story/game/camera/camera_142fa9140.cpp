#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fa9140.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"

int8_t class_1463b4f30::sub_142fa9140(uint64_t a2)
{
    struct s_142fa9140_32 *v1;
    struct s_142fa9140_33 *v2;
    uint64_t local_18;
    uint64_t local_10;

    if ((a2 >> 40) & 1) {
        return 0;
    }
    sub_1412ea550(((struct class_1463b5c60 *)(this)), &local_10, &local_18);
    v1 = (struct s_142fa9140_32 *)local_10;
    if (v1 == NULL || (v1->f0x105_8 & 0x10) == 0) {
        v2 = (struct s_142fa9140_33 *)local_18;
        if (v2 == NULL || (v2->f0x14e_8 & 0x20) == 0) {
            return 1;
        }
    }
    return 0;
}
