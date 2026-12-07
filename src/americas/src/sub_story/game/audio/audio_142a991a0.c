#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a991a0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"

void sub_142a991a0(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    struct s_142a991a0_32 *v1;

    *(uint32_u *)a3 = 0;
    if (a2 > a4) {
        v1 = *(ptr_u *)(a1 + (uint64_t)a4 * 224 + 168);
        if (v1 != NULL) {
            *(uint32_u *)a3 = v1->f0x6c_32;
        }
    }
    return;
}
