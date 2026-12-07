#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145125430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/system/system_145125590.h"

int32_t sub_145125430(struct s_145125490_0 *a1, struct s_145125430_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_145125490(a1, a2, a3);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a2->f0x30_8 == 3) {
        v3 = sub_144dd7510(a2->f0x9c_32);
        if (v3 != 0) {
            if ((uint8_t)sub_145125490(a1, v3, a3) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_145125490(struct s_145125490_0 *a1, void *a2, uint8_t a3)
{
    struct s_145125490_32 *v1;
    struct s_145125490_33 *v2;
    uint32_t local_24;

    if ((uint8_t)sub_140263e20(a1, a2) == 0) {
        return 0;
    }
    sub_1401331f0(&local_24, a1);
    if (local_24 != 0) {
        v1 = (struct s_145125490_32 *)sub_144ef6380(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_145125490_33 *)sub_145125590(v1->f0x88_32, v1->f0x90_64, a2);
            if (((v2 == NULL) | a3) != 0) {
                return v2 != NULL;
            }
            return v2->f0x1e_8;
        }
    }
    return 0;
}
