#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e75cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void *sub_145e75cf0(struct s_145e75cf0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_145e75cf0_32 *v1;
    uint32_t v2, v3;
    struct s_145e75cf0_34 *v4;
    uint64_t local_20;

    v1 = (struct s_145e75cf0_32 *)sub_140383930(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    if (((a1 != NULL) & (uint8_t)sub_144e3cd10(v2)) != 1) {
        return NULL;
    }
    v3 = a1->f0x60_32;
    v4 = (struct s_145e75cf0_34 *)sub_14019bd30(*(uint64_u *)(sub_144fe39f0(v2) + 128));
    sub_1454f86a0(&local_20, v3, 0);
    for (; v4 != NULL; v4 = v4->f0x20_64) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 81))(v4, local_20, a3)   != 0) {
            return (void *)v4;
        }
        if (v4->f0x68_32 == 0) break;
    }
    return NULL;
}
