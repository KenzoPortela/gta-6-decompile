#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"

void *sub_14154f340(uint32_t a1, uint8_t a2)
{
    struct s_14154f340_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    struct s_14154f340_33 *v5;

    v1 = *(ptr_u *)&g_149dc62b8;
    v2 = v1->f0x50_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x48_64;
        v5 = *(ptr_u *)(v4 + ((uint64_t)(a1 % v2) << 3));
        if (v5 == NULL) {
            return NULL;
        }
        while (v5->f0x0_32 != a1) {
            v5 = (struct s_14154f340_33 *)v5->f0x10_64;
            if (v5 == NULL) {
                return NULL;
            }
        }
        v3 = sub_140504440(v4, v2, a1);
        if (((v3 == 0) | a2) == 0) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0)   != 0 ? 0 : v3;
        }
    }
    return (void *)v3;
}
