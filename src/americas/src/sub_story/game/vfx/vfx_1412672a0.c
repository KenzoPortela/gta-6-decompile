#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1412672a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

void *sub_1412672a0(uint16_t a1, uint32_t a2)
{
    struct s_1412672a0_32 *v1;
    uint32_t v2;
    struct s_1412672a0_33 *v3;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a2;
    v3 = (struct s_1412672a0_33 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, a1);
    if (v3 == NULL) {
        return NULL;
    }
    if (v3->f0x78_16 <= a2) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d)   != 0) {
            v2 = v3->f0x122_8;
        }
    }
    if (v2 < v3->f0x78_16) {
        return *(ptr_u *)(v3->f0x70_64 + ((uint64_t)v2 << 3));
    }
    return NULL;
}
