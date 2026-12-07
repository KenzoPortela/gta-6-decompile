#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d29b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14208b540.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t class_1466503a0::class_1463ca1c0__vf12_off1(struct s_1400554e0_0 *a2)
{
    uint8_t v1, v9;
    struct s_145d29b60_32 *v2;
    void *v3;
    uint128_t v4;
    struct s_14208b540_0 *v5;
    uint64_t v6;
    uint32_t v7, v8;

    v1 = this->f0xb96_8;
    v2 = (struct s_145d29b60_32 *)this->f0x10_64;
    if ((((v1 >> 1) | ~v1) & 1) == 0) {
        v3 = (void *)this->f0x950_64;
        if ((*(uint8_t *)(((char *)(v3)) + 123) & 1) != 0) {
            v4 = 0x3f000000;
        } else if ((*(uint8_t *)(((char *)(v3)) + 178) & 0x20) == 0) {
            v4 = 0;
        } else {
            v4 = 0x3f000000;
        }
        v5 = (struct s_14208b540_0 *)sub_144e63d10(v2->f0x9c_32);
        v6 = sub_14208b540(v5, a2->f0x0_32, 8.0f, v4);
    } else {
        v7 = v2->f0x9c_32;
        v6 = ((uint64_t)(sub_144d9f7c0(v7)));
        if (v6 != 0) {
            v8 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v6 + 4656)));
            v9 = ~(uint8_t)v8;
            if ((v9 & 7) != 0) {
                v6 = sub_141728a50(((struct class_14653e240 *)(sub_144e63d10(v7))));
            } else {
                v6 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            }
        }
    }
    a2->f0x4_8 = 1;
    return v6;
}
