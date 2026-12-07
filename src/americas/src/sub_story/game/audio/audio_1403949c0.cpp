#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403949c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1464f67d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1403949c0_32 *v1;
    uint64_t v2;
    struct s_1403949c0_33 *v3;
    struct s_140394a80_0 *v4;
    struct s_1403949c0_34 *v5;
    uint32_t v6, v7;

    v1 = (struct s_1403949c0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x1d_8;
    } else if (v1->f0x30_8 != 3) {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x1d_8;
    } else {
        v3 = (struct s_1403949c0_33 *)sub_144e587b0(a2, this->f0x10_32);
        if (v3 == NULL) {
            v2 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x1d_8;
        } else {
            v4 = (struct s_140394a80_0 *)sub_144eb3780(v3->f0x9c_32);
            if (v4 == NULL) {
                v2 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x1d_8;
            } else {
                v5 = (struct s_1403949c0_34 *)sub_140394a60(v4, v1);
                if (v5 == NULL) {
                    v2 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x1d_8;
                } else if (this->f0x1c_8 == 1) {
                    if ((v5->f0x30_32 & this->f0x14_32) != 0) {
                        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    } else {
                        v6 = this->f0x18_32;
                        v2 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((v5->f0x34_32 & v6) != 0);
                    }
                } else {
                    v7 = ~v5->f0x30_32 & this->f0x14_32;
                    if (v7 == 0) {
                        v2 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((~v5->f0x34_32 & this->f0x18_32) == 0);
                    } else {
                        v2 = 0;
                    }
                }
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
