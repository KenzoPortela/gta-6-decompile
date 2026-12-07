#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140810e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11e40.h"
#include "americas/src/sub_story/game/audio/audio_14321dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14321daf0.h"
#include "americas/src/sub_story/game/audio/audio_14321dba0.h"
#include "americas/src/sub_story/game/audio/audio_14321dc10.h"
#include "americas/src/sub_story/game/audio/audio_14321dc40.h"
#include "americas/src/sub_story/game/system/system_145574d10.h"

int32_t class_1463da560__vf1(struct class_1463da560 *self, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 5) {
        v1 = 2;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a4 != 1) {
                v1 = 0;
            } else {
                sub_14321dad0(self);
                v1 = 0;
            }
            break;
        case 1:
            if (a4 == 1) {
                return sub_14321dba0(self);
            }
            if (a4 != 0) {
                v1 = 0;
            } else {
                sub_14321daf0(self);
                v1 = 0;
            }
            break;
        case 2:
            if (a4 == 1) {
                return ((struct class_1463da560 *)(self))->sub_141c11e40();
            }
            v1 = 0;
            break;
        case 3:
            if (a4 == 1) {
                return sub_145574d10(self);
            }
            if (a4 != 0) {
                v1 = 0;
            } else {
                ((struct class_1463da560 *)(self))->sub_14321dc10();
                v1 = 1;
            }
            break;
        case 4:
            if (a4 != 1) {
                v1 = 0;
            } else {
                ((struct class_1463da560 *)(self))->sub_14321dc40();
                v1 = 0;
            }
            break;
        case 5:
            v1 = (uint32_t)(a4 == 1) << 1;
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}
