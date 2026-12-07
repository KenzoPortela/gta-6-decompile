#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8cde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/network_14597d360.h"

void class_146685d60::vf42(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141c8cde0_32 *v3;
    void *v6;
    struct s_14597d370_0 *v7;
    uint64_t local_30;
    uint64_t local_28;

    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_14597d370_0 *)sub_1406663a0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), a3, 0);
                sub_1454f86a0(((struct s_140005030_32 *)(&local_30)), a2, 0);
                sub_14597d370(v7, local_30, local_28);
            }
        }
    }
    return;
}
