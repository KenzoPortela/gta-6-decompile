#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420495c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t class_1464f1f10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420495c0_32 *v1;
    struct s_1420495c0_33 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_1420495c0_34 *v5;
    uint32_t v6, v7;
    struct s_1420495c0_35 *v8;

    v1 = (struct s_1420495c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420495c0_33 *)sub_144ef6310(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            v4 = __clobbered_rcx;
            return (uint8_t)v3 & v4;
        }
        v5 = (struct s_1420495c0_34 *)sub_144fce000(v2->f0x14_32);
        if (v5 == NULL) {
            v3 = 0;
            v4 = __clobbered_rcx;
            return (uint8_t)v3 & v4;
        }
        v6 = this->f0x14_32;
        if (v6 == 0 || v5->f0x84_32 == v6) {
            if (this->f0x1c_32 != 0) {
                v3 = VCALL(v5, 1)(v5);
                if ((uint32_t)v3 != this->f0x1c_32) {
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    v4 = 0;
                    return (uint8_t)v3 & v4;
                }
            } else {
                v3 = v6;
            }
            v7 = this->f0x18_32;
            if (v7 != 0) {
                v8 = (struct s_1420495c0_35 *)sub_144fcdfb0(v5->f0x88_32);
                v3 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                if (v8 == NULL) {
                    v4 = 0;
                    return (uint8_t)v3 & v4;
                }
                if (v8->f0x2b58_32 != v7) {
                    v4 = 0;
                    return (uint8_t)v3 & v4;
                }
            } else {
                v8 = (struct s_1420495c0_35 *)__clobbered_rcx;
            }
            if (this->f0x20_8 == 1) {
                v3 = VCALL(v5, 3)(v5);
                if ((uint8_t)v3 == 0) {
                    v8 = (struct s_1420495c0_35 *)__clobbered_rcx;
                } else {
                    v3 = VCALL(v5, 4)(v5);
                    if ((uint8_t)v3 == 0) {
                        v3 = (v3 & 0xffffffffffffff00) | 1;
                        v4 = 0;
                        return (uint8_t)v3 & v4;
                    }
                    v8 = (struct s_1420495c0_35 *)__clobbered_rcx;
                }
            }
            v3 = (v3 & 0xffffffffffffff00) | 1;
            v4 = 1;
            return (uint8_t)v3 & v4;
        }
        v3 = v6;
        v3 = (v3 & 0xffffffffffffff00) | 1;
        v4 = 0;
        return (uint8_t)v3 & v4;
    }
    return 0;
}
