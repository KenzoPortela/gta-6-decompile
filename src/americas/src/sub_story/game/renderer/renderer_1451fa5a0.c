#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fa5a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_1451fa5a0(struct s_1451fa5a0_0 *a1)
{
    uint64_t rax;
    struct s_1451fa5a0_0 *v1;
    struct s_1451fa5a0_32 *v2;
    struct s_1451fa5a0_33 *v3;

    if (a1 == NULL) {
        v1 = a1;
    } else {
        v1 = (struct s_1451fa5a0_0 *)a1->f0x348_64;
        if (v1 != NULL) {
            v2 = (struct s_1451fa5a0_32 *)VCALL(v1, 11)(v1);
            if (v2 != NULL) {
                rax = sub_144e238f0(v2->f0x9c_32);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
            }
            v1 = (struct s_1451fa5a0_0 *)__clobbered_rcx;
        }
        v3 = (struct s_1451fa5a0_33 *)a1->f0x340_64;
        if (v3 != NULL) {
            v2 = (struct s_1451fa5a0_32 *)sub_144de6230(v3->f0x9c_32);
            if (v2 != NULL) {
                if (v2->f0x30_8 == 3) {
                    rax = sub_144e238f0(v2->f0x9c_32);
                    return (__clobbered_rcx & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
                }
                v1 = (struct s_1451fa5a0_0 *)__clobbered_rcx;
            } else {
                v1 = (struct s_1451fa5a0_0 *)__clobbered_rcx;
            }
        }
        rax = 0;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}
