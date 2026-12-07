#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140315800.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t sub_140315800(struct s_140315800_0 *a1, struct s_140315800_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2;

    if (a2->f0x16f0_32 == 0xec17e58 || (a2->f0x16fc_8 & 4) == 0) {
        if ((uint8_t)sub_144f87230(a1) == 0) {
            v1 = sub_14048d420(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x25dc_32);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v1 == 0) {
                return rbx;
            }
        }
        if ((a2->f0x176_8 & 0x10) != 0) {
            if ((uint8_t)sub_145126e40(a1) != 0) {
                if (a2->f0x16f0_32 != 0xec17e58) {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(a2->f0x6dec_32 != 0);
                    return rbx;
                }
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return rbx;
            }
        }
        if (a2->f0x1f40_32 != 18) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if (a2->f0x1f6c_8 == 1) {
                if (a2->f0x16f0_32 != 0xec17e58) {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(a2->f0x6dec_32 != 0);
                } else {
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            v2 = sub_144f8be40(*(uint32_u *)(a1->f0x0_64 + 156), 1, 1);
            if (((uint8_t)v2 & (a2->f0x1f6c_8 ^ 1)) == 0 && a2->f0x16f0_32 != 0xec17e58) {
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(a2->f0x6dec_32 != 0);
            }
        }
    } else {
        rbx = 0;
    }
    return rbx;
}
