#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1d10.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

uint64_t sub_1400b1d10(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1400b1d10_32 *v3;
    void *v4, *v6;
    uint32_t v5;

    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_144db7870(v1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 == 255) {
        return v1;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return v1;
    }
    v1 = v3->f0xb0_64;
    if (v1 != 0) {
        v4 = *(ptr_u *)v1;
        v5 = *(uint32_u *)(v1 + 48);
        v1 = sub_1401cfe60(v4, v5, 0x2deefadd, a2);
        if (v1 != 0) {
            v6 = (void *)v3->f0xa8_64;
            v1 = *(uint16_u *)(v4 + (uint64_t)((uint32_t)((v1 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10);
            if (*(uint32_u *)(v6 + (v1 << 2)) != -1) {
                v1 = sub_140005d30(v6, v4, v5, 0x2deefadd, a2, a3);
            }
        }
    }
    return v1;
}
