#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420628c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_1420628c0(struct s_1420628c0_0 *a1, uint32_t a2)
{
    struct s_1420628c0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_1420628c0_33 *v6;

    if (a2 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14ab7f648;
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a2 ^ v3) <= 0x1ffff) {
            v4 = v1->f0x30_32;
            if ((v3 & v4) == v4) {
                v5 = (void *)v1->f0x0_64;
                if (v5 != NULL && (*(uint8_t *)(v5 + v2 * v1->f0x8_32 + 92) & 4) != 0) {
                    return 0;
                }
            }
        }
    }
    v6 = (struct s_1420628c0_33 *)sub_144e23bb0(a1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    return (v6->f0x12_8 & 0x20) >> 5;
}
