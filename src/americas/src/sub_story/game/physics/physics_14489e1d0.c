#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489e1d0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"

void sub_14489e1d0(struct s_14489e1d0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;
    struct s_14489e1d0_32 *v3;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x10_64 + ((uint32_t)*(uint16_u *)(a1->f0x20_64 + (v2 << 1)) << 4));
        if ((v3->f0x14_8 & 0x1f) == 17) {
            sub_140614980(v3, a2);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
