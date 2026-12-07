#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14092d8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_144ef6690.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_14092d8b0(struct class_1465b6020 *a1, struct s_14092d8b0_1 *a2)
{
    struct s_14092d8b0_32 *v1, *v3;
    uint32_t v2, v4;

    v1 = (struct s_14092d8b0_32 *)a1->f0x930_64;
    a1->f0x938_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    a1->f0x944_32 = v2;
    v3 = (struct s_14092d8b0_32 *)sub_14092d910(a2->f0x20_64, a2->f0x9c_32);
    a1->f0x930_64 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x20_32;
    }
    a1->f0x940_32 = v4;
    return;
}

void *sub_14092d910(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_14092d910_32 *v1;
    struct s_14092d910_33 *v2;
    void *v3;

    v1 = (struct s_14092d910_32 *)sub_1450e1520(a2);
    if (v1 != NULL) {
        v2 = (struct s_14092d910_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x20_64;
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    return sub_144ef6690(a1);
}
