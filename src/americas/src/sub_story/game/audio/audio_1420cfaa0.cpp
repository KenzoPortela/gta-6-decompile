#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cfaa0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003b770.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14161cbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1420cfaa0(struct class_1465f70e0 *a1, struct s_14003b770_1 *a2, uint128_t a3)
{
    struct class_1465fa3f0 *v1;

    if (a1->f0x20_64 != 0) {
        return;
    }
    v1 = (struct class_1465fa3f0 *)sub_144f97130(184);
    if (v1 == NULL) {
        a1->f0x20_64 = 0;
    } else {
        v1->vt = ((struct class_1465fa3f0_vtbl *)((void *)&g_1465fa460));
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0x3f800000;
        v1->f0x18_32 = 0xffffffff;
        v1->f0x1c_64 = 0;
        v1->f0x28_64 = 127;
        v1->f0x30_64 = 127;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 127;
        v1->f0x48_64 = 127;
        v1->f0x50_8 = 0;
        v1->vt = ((struct class_1465fa3f0_vtbl *)((void *)&g_1465fa3f0));
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->f0x78_64 = 0;
        v1->f0x60_32 = 0xffffffff;
        v1->f0x80_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 136) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 145) = v256(0, 0, 0, 0);
        a1->f0x20_64 = (uint64_t)v1;
        if ((uint8_t)((struct class_1465fa3f0 *)(v1))->vf1(a2, a1->f0x11_8, a3) == 0) {
            a1->vt->vf2__purecall(a1); return;
        }
    }
    return;
}
