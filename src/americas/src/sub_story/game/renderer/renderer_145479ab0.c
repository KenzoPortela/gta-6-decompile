#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145479ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ef9a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"

int8_t sub_145479ab0(struct s_145479ab0_0 *a1, struct s_145479ab0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_145479ab0_32 *v2;
    uint32_t v3, v4;
    struct s_145479ab0_33 *v5;
    uint64_t v6;

    v1 = (void *)a5;
    *(uint8_t *)a3 = 0;
    v2 = (struct s_145479ab0_32 *)sub_144e24640(a2->f0x9c_32);
    if (v2 == NULL || (v2->f0x645_8 & 0x40) == 0) {
        return 0;
    }
    v3 = v2->f0x1d0_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (void *)v2 + 468;
    v6 = v3;
    while (v5->f0x0_32 != v4) {
        if (v6 == 1) {
            return 0;
        }
        v5 = (void *)v5 + 28;
        v6 = v6 - 1;
    }
    *(uint8_t *)a3 = v5->f0x1a_8;
    *(uint8_t *)a4 = v5->f0x18_8;
    *(uint8_t *)v1 = v5->f0x19_8;
    return 1;
}
