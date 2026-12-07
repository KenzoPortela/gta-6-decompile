#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184b420.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_140810c60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/physics/physics_14184b4b0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"

void sub_14184b420(void *a1, struct class_1463cf220 *a2, uint32_t a3, struct s_14184b420_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (__builtin_expect(!!((uint8_t)sub_140810c60(a2->f0x38_32, 14) == 0), 1)) {
        return;
    }
    sub_14184b4b0(a2, 14);
    v1 = a2->f0x40_32;
    v2 = a4->f0x60_64;
    v3 = (void *)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((fn_t)v2)(v3, 14);
    }
    if (v3 != NULL) {
        *(ptr_u *)v3 = a1;
        *(uint32_u *)(v3 + 8) = v1;
        *(uint32_u *)(v3 + 12) = a3;
    }
    a4->f0x50_64 = (uint64_t)sub_1429f0a70;
    a4->f0x58_64 = (uint64_t)sub_1408d04c0;
    a4->f0x60_64 = (uint64_t)sub_140004380;
    return;
}
