#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144892950.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"

void sub_144892950(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144892950_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2 == NULL) goto continue_144892967;
        if (v2->f0x2c_32 == a3) {
            v2->f0x2c_32 = 0xffffffff;
            return;
        }
    continue_144892967:
        v1 = v1 + 1;
    } while (a1 != v1);
    return;
}
