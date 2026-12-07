#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdf2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4bf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b210.h"

void class_146384d40::sub_141fdf2d0(uint32_t a2)
{
    struct s_141fdf2d0_32 *v1;
    int32_t v2;
    struct s_141fdf2d0_33 *v3;
    void *v4, *v5, *v12;
    uint64_t v6, v8;
    uint32_t v7, v9, v10, v11;
    v256_t v13;

    v1 = (struct s_141fdf2d0_32 *)sub_144dd7510(a2);
    if (v1 == NULL || v1->f0xfa_8 != 1 || *(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    if ((uint8_t)sub_14517b680(v1) == 0) {
        return;
    }
    sub_141dd4bf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 3624)), v1);
    v2 = this->f0xb30_32;
    if (v2 < 1) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = ((char *)((void *)this)) + 48;
    v5 = v4;
    v6 = v2;
    do {
        v7 = *(uint32_u *)v5;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v3->f0x30_32) != 0) {
                v8 = 0;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v8 = 0;
            } else {
                v8 = v9 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
        if (v8 == (uint64_t)v1) {
            v11 = v2 - 1;
            this->f0xb30_32 = v11;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 44;
            v13 = *(v256_u *)v12;
            *(v256_u *)(((char *)(v5)) + 12) = *(v256_u *)(((char *)(v12)) + 12);
            *(v256_u *)v5 = v13;
            return;
        }
        v5 = ((char *)(v5)) + 44;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
