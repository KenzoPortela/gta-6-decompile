#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e80ae0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_140e80b60.h"
#include "americas/src/sub_story/game/audio/audio_1436abec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"

int32_t class_1464c1510__vf48(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2;

    if (a3 != 56) {
        if (a3 == 408) {
            v1 = (uint8_t)sub_140b79480(0);
            v2 = 408;
        } else if (a3 == 578) {
            v1 = (uint8_t)sub_1436abec0(*(uint64_u *)a2);
            v2 = 578;
        } else {
            if (a3 != 883) {
                return 1;
            }
            v1 = (uint8_t)sub_1451ac320(*(uint32_u *)(*(uint64_u *)a2 + 156));
            v2 = 883;
        }
        if (v1 != 0) {
            return v2;
        }
    } else if ((uint8_t)sub_140e80b60(*(uint64_u *)a2) == 0) {
        return 56;
    }
    return 1;
}
