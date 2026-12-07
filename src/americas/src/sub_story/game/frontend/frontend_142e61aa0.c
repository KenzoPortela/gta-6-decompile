#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61aa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_142e61aa0(struct s_142e61aa0_0 *a1)
{
    uint32_t v1;
    struct s_142e61aa0_32 *v2;
    struct s_142e61aa0_33 *v3;
    struct s_142e61aa0_34 *v4;
    struct s_142e61aa0_35 *v5;
    struct s_141466e70_1 *v6;
    void *v7;
    uint64_t v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142e61aa0_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142e61aa0_33 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142e61aa0_34 *)v3->f0x88_64;
    if (v4 != NULL) {
        v5 = (struct s_142e61aa0_35 *)v4->f0x20_64;
        if (v5 != NULL) {
            v6 = (struct s_141466e70_1 *)v5->f0x28_64;
            if (v6 != NULL) {
                return sub_141466e70(a1, v6);
            }
        }
    }
    v7 = (void *)sub_144f3f430(v2->f0x1420_64, v2->f0x14c0_32);
    if (v7 != NULL) {
        v8 = VCALL(v7, 27)(v7);
        return (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 != 0);
    }
    return 0;
}
