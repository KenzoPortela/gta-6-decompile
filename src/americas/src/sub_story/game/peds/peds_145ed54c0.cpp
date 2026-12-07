#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ed54c0.h"
#include "americas/src/sub_story/game/peds/peds_1431b94a0.h"

int32_t class_1463d72c0::vf1(struct s_145ed54c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x8_32;
    if (v1 != 4) {
        if (v1 != 5) {
            if (v1 != 3) {
                if (v1 != 2) {
                    return (uint64_t)v1;
                }
                a2->f0xd4_32 = this->f0x10_32;
                v2 = 144;
            } else {
                a2->f0xe0_32 = this->f0x10_32;
                v2 = 160;
            }
        } else {
            a2->f0xf8_32 = this->f0x10_32;
            v2 = 192;
        }
    } else {
        a2->f0xec_32 = this->f0x10_32;
        v2 = 176;
    }
    *(uint32_u *)(((char *)((void *)a2)) + v2) = this->f0xc_32;
    return v2;
}
