#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143600460.h"
#include "americas/src/sub_story/game/audio/audio_1422de110.h"

void sub_143600460(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_143600460_32 *v3;
    uint32_t local_4;

    local_4 = a2;
    if (a3 > 6) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = a1 + (uint64_t)a3 * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)(a2 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x8_64) {
            if (v3->f0x0_32 == a2) {
                v3->f0x4_8 = 1;
                return;
            }
        }
    }
    *(uint32_u *)sub_1422de110(v1, &local_4) = 1;
    return;
}
