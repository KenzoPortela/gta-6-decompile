#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fd3f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d21690.h"
#include "americas/src/sub_story/game/network/network_14571dd40.h"

void sub_1419fd3f0(uint64_t a1, struct s_1419fd3f0_1 *a2, struct s_1419fd3f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1419fd3f0_32 *v1;

    v1 = (struct s_1419fd3f0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1419fd410(a3->f0x10_64, v1->f0x10_8); return;
}

uint64_t sub_1419fd410(struct s_1419fd410_0 *a1, uint8_t a2)
{
    struct s_1419fd410_32 *v1;
    struct s_1419fd410_33 *v2;

    v1 = (struct s_1419fd410_32 *)a1->f0x88_64;
    v2 = (struct s_1419fd410_33 *)v1->f0xe0_64;
    if (__builtin_expect(!!((v2->f0x14e_8 & 8) >> 3 == a2), 1)) {
        return sub_140eb5080(v1);
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_14571dd40(v2);
    } else {
        sub_140eb64b0(v2);
    }
    sub_144d218e0(a1->f0x88_64);
    return sub_140eb5080(v1);
}
