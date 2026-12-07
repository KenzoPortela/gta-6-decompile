#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143172320.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/system/system_1431720f0.h"
#include "americas/src/sub_story/game/system/system_1431721a0.h"
#include "americas/src/sub_story/game/system/system_1431722b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"

void class_1463d2ab0::vf8(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143172320_34 *v1;
    void *v2;
    uint32_t v3;
    struct s_143172320_32 *v4;
    struct s_143172320_33 *v5;

    v1 = (struct s_143172320_34 *)a5;
    v2 = (void *)a7;
    if (a2 == NULL) {
        return;
    }
    v3 = this->f0x10_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_143172320_32 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v3, this->f0x8_32, a3, a4);
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   != 0 && v1 != NULL) {
        v5 = (struct s_143172320_33 *)v1->f0x228_64;
        if (v5 != NULL) {
            sub_144f99290(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), *(uint32_u *)v2, v4->f0x28_32); return;
        }
    }
    return;
}
