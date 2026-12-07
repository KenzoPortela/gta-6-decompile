#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142538f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"

void class_1461fb980::vf16(struct s_140001550_33 *a2)
{
    uint32_t v1, v3, v7;
    void *v2, *v4, *v6, *v8, *v9;
    uint64_t v5;

    if (__builtin_expect(!!(this->f0x34_8 != 0 || this->f0x2a_8 == 1), 1)) {
        v1 = a2->f0x4_32;
        v2 = ((char *)((void *)a2)) + 8;
        v3 = v1 + 1;
        a2->f0x4_32 = v3;
        v4 = ((char *)((void *)a2)) + (uint64_t)v1 * 12;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x424268562deefadd;
        *(uint16_u *)(((char *)(v4)) + 16) = 7940;
        if (this->f0x34_8 != 1) {
            v5 = v3;
        } else {
            v6 = ((char *)(v2)) + (uint64_t)v3 * 12;
            *(uint64_u *)v6 = 0x59f73d2d2deefadd;
            *(uint16_u *)(((char *)(v6)) + 8) = 7940;
            v7 = v1 + 3;
            a2->f0x4_32 = v7;
            v8 = ((char *)(v2)) + (uint64_t)(v1 + 2) * 12;
            *(uint64_u *)v8 = 0x625f4c092deefadd;
            *(uint16_u *)(((char *)(v8)) + 8) = 7940;
            v5 = v7;
        }
        if (__builtin_expect(!!(this->f0x2a_8 == 1), 0)) {
            a2->f0x4_32 = v5 + 1;
            v9 = ((char *)(v2)) + (uint64_t)(uint32_t)v5 * 12;
            *(uint64_u *)v9 = 0x924858102deefadd;
            *(uint16_u *)(((char *)(v9)) + 8) = 7940;
        }
    }
    return;
}
