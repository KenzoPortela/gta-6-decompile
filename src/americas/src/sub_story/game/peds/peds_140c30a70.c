#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c30a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

uint64_t sub_140c30a70(struct s_140c30a70_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140c30a70_32 *v2;

    v1 = a5;
    v2 = (struct s_140c30a70_32 *)sub_14549d080(a1->f0x9c_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!(a2 != 0 || a4 != 0), 0)) {
            v2->f0x14_8 = v2->f0x14_8 | 2;
        }
        if (__builtin_expect(!!(a3 != 0 || v1 != 0), 0)) {
            v2->f0x14_8 = v2->f0x14_8 | 0x10;
        }
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v2 = (struct s_140c30a70_32 *)sub_144f12500(a1->f0x9c_32);
        if (v2 != NULL) {
            *(uint8_t *)((void *)v2 + 537) = *(uint8_t *)((void *)v2 + 537) | 0x80;
        }
    }
    return (uint64_t)v2;
}
