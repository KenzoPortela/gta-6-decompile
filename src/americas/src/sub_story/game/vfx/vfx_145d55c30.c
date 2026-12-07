#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55c30.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

int8_t sub_145d55c30(struct class_1463fc300 *a1)
{
    struct s_145d55c30_32 *v1;
    struct s_145d55c30_33 *v2;
    uint64_t v3;

    v1 = (struct s_145d55c30_32 *)a1->f0x740_64;
    if (v1 == NULL || (int32_t)v1->f0xa0_32 < 3) {
        return 0;
    }
    v2 = (struct s_145d55c30_33 *)v1->f0x4a0_64;
    if (v2 != NULL && v2->f0x24_32 != 0) {
        v3 = sub_1454c57f0(v1->f0x90_32, v1->f0x284_8);
        if ((uint8_t)v3 == 0) {
            return sub_140e21360(a1);
        }
        return 1;
    }
    return 0;
}
