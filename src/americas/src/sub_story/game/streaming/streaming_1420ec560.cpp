#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8290.h"

int32_t class_1466033b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec560_32 *v1;
    uint32_t v2;
    struct s_1420ec560_33 *v3;
    struct s_1420ec560_35 *v4;
    struct s_1420ec560_34 *v5;
    struct s_1420ec560_37 *v6;
    struct s_1420ec560_36 *v7;

    v1 = (struct s_1420ec560_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420ec560_33 *)sub_14025e1d0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1420ec560_35 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
        if ((v3->f0x10_8 & 1) != 0) {
            return (uint64_t)v4;
        }
    }
    v5 = (struct s_1420ec560_34 *)sub_144dd7540(v2);
    if (v5 == NULL) {
        return 0;
    }
    v4 = (struct s_1420ec560_35 *)v5->f0x8e8_64;
    if (((v4 == NULL) | ((v5->f0x11_8 & 8) == 0)) == 0) {
        v6 = (struct s_1420ec560_37 *)sub_1453d8290(v4->f0x9c_32);
        if (v6 == NULL) {
            v4 = (struct s_1420ec560_35 *)__clobbered_rcx;
        } else {
            v4 = (struct s_1420ec560_35 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
            if ((v6->f0x10_8 & 1) != 0) {
                return (uint64_t)v4;
            }
        }
    }
    v7 = (struct s_1420ec560_36 *)v5->f0x898_64;
    if (((v7 == NULL) | ((v5->f0x10_8 & 0x20) == 0)) == 0) {
        v4 = (struct s_1420ec560_35 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
        if ((v7->f0xe8_32 & 0x380000) != 0x180000) {
            return (uint64_t)v4;
        }
    }
    return 0;
}
