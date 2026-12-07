#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185a590.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145897670.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

void sub_14185a590(struct s_14185a590_0 *a1, uint32_t a2)
{
    struct s_145897670_0 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    if (sub_141b17f90(a1->f0x0_64, a1->f0x8_32, a2) == 0) {
        v1 = (struct s_145897670_0 *)sub_141b17fd0(a1->f0x38_64, a1->f0x40_32, a2);
        if (v1 != NULL) {
            sub_145897670(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
            sub_145a09470((void *)a1 + 56, a2); return;
        }
    } else {
        v2 = a1->f0x30_16;
        v3 = (void *)a1->f0x28_64;
        if (v2 != a1->f0x32_16) {
            v4 = v2;
            v5 = v3;
        } else {
            v5 = (void *)sub_144d9c140(4, ((uint64_t)v2 << 2) + 64);
            if (v2 != 0) {
                memcpy(v5, v3, (uint32_t)v2 << 2);
            }
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
            a1->f0x32_16 = v2 + 16;
            a1->f0x28_64 = (uint64_t)v5;
            v4 = a1->f0x30_16;
        }
        a1->f0x30_16 = v4 + 1;
        *(uint32_u *)(v5 + ((uint64_t)(uint16_t)v4 << 2)) = a2;
    }
    return;
}
