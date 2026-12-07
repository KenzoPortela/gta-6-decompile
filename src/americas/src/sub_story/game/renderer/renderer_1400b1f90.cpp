#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d4b0.h"

void class_1461d2350::vf14()
{
    struct s_1400b1f90_32 *v1;
    uint32_t v2;
    struct s_1400b1f90_33 *v3;
    uint16_t v4;
    int32_t v5;

    if (this->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v2 = 0;
    do {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14758fc30));
        v4 = *(uint16_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3) + 4);
        sub_1400b2010(((struct s_1400b2010_0 *)((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64)), ((void *)(this->f0x48_64)));
        v5 = v2 + 1;
        if (v5 < v1->f0x10_16) {
            v2 = v5;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_1400b2010(struct s_1400b2010_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 16)(v1); return;
    }
    if ((uint8_t)sub_144f3d4b0(a1, a2) != 0) {
        sub_1404cc440(((struct class_1461d2350 *)(VCALL(a2, 45)(a2))), a1);
    }
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 16)(v1); return;
}
