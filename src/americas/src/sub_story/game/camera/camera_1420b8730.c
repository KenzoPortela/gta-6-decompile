#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420b8730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int8_t sub_1420b8730(void)
{
    uint64_t v1, v2, v6;
    struct s_1420b8730_32 *v3;
    struct s_1420b8730_33 *v4;
    struct s_1420b8730_34 *v5;

    v1 = sub_140512ae0();
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (v1 == (uint64_t)&g_14ab7b190) {
        return 0;
    }
    if ((uint8_t)sub_144f7b6a0() != 0) {
        return 0;
    }
    v2 = sub_144f862d0();
    if (*(uint8_t *)&g_14abbe2e0 != 0 || (uint8_t)v2 != 0) {
        return 0;
    }
    if ((*(uint8_t *)&g_14abbe2e1 & 1) != 0) {
        return 0;
    }
    v3 = (struct s_1420b8730_32 *)sub_144ee7630();
    if (v3->f0x25e_8 == 0 && v3->f0x258_32 != 3) {
        return 0;
    }
    v4 = (struct s_1420b8730_33 *)sub_144e74840();
    if (v4->f0x25e_8 != 0 || v4->f0x258_32 == 3) {
        v5 = (struct s_1420b8730_34 *)sub_144e74850();
        if (v5->f0x25e_8 != 0 || v5->f0x258_32 == 3) {
            v6 = sub_1451ed070();
            return (uint8_t)v6 ^ 1;
        }
    }
    return 0;
}
