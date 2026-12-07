#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d72820.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_140e80b60.h"
#include "americas/src/sub_story/game/audio/audio_1436abec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"

int32_t class_1464c1510__vf49(uint64_t a1, void *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1451ac320(*(uint32_u *)(*(uint64_u *)a2 + 156)) != 0) {
        v1 = 883;
    } else if ((uint8_t)sub_140e80b60(*(uint64_u *)a2) != 0) {
        if ((uint8_t)sub_1436abec0(*(uint64_u *)a2) != 0) {
            v1 = 578;
        } else {
            v1 = (uint8_t)sub_140b79480(0) != 0 ? (uint32_t)408 : 1;
        }
    } else {
        v1 = 56;
    }
    return v1;
}
