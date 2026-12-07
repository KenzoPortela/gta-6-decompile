#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e90390.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cb5.h"
#include "americas/src/sub_story/game/script/script_144c11250.h"
#include "americas/src/sub_story/game/script/script_144c116c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145e90390(void *a1, uint8_t a2)
{
    struct s_145e90390_32 *v1;
    uint64_t v2;

    if (a2 != 2) {
        if (a2 != 1) {
            v1 = (struct s_145e90390_32 *)sub_144f97130(64);
            if (v1 == NULL) {
                *(ptr_u *)a1 = v1;
                return;
            }
            *(uint128_t *)v1 = 0;
            v1->f0x0_64 = (uint64_t)&g_1466fdbb0;
            *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
            *(ptr_u *)a1 = v1;
            return;
        }
        v1 = (struct s_145e90390_32 *)sub_144f97130(416);
        if (v1 == NULL) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v1->f0x8_8 = 1;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        v1->f0x0_64 = (uint64_t)&g_1466fdc30;
        ((int32_t (*)(FD_ANYARGS))sub_141b43cb5)((void *)v1 + 64, 0, 254);
        v2 = (uint64_t)&g_1466fdc70;
    } else {
        v1 = (struct s_145e90390_32 *)sub_144f97130(416);
        if (v1 == NULL) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v1->f0x8_8 = 2;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        v1->f0x0_64 = (uint64_t)&g_1466fdc30;
        ((int32_t (*)(FD_ANYARGS))sub_141b43cb5)((void *)v1 + 64, 0, 254);
        v2 = (uint64_t)&g_1466fdbf0;
    }
    v1->f0x0_64 = v2;
    *(ptr_u *)a1 = v1;
    return;
}
