#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

int32_t sub_1412932f0(uint64_t a1, uint32_t a2, int32_t a3)
{
    void *v1;
    struct s_1412932f0_32 *v2;

    if (a2 != 11) {
        return a2;
    }
    if (a3 >= 0) {
        v1 = (void *)(a1 & 0xfffffffffffffff0);
        if (*(uint8_t *)(v1 + 48) == 2) {
            v2 = (struct s_1412932f0_32 *)sub_14096f9f0(v1, (uint32_t)a3);
            if (v2 == NULL) {
                return 0;
            }
            return v2->f0x40_32;
        }
    }
    return 0;
}
