#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436177b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd6680.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

void *sub_1436177b0(struct s_1436177b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_1436177b0_32 *v2;
    struct s_142cd68b0_0 *v3;
    void *v4;
    uint8_t local_3a[2];
    uint128_t local_38;

    v1 = sub_144f01400(a1->f0x9c_32);
    if (v1 != 0) {
        sub_140133280(local_3a, 1, 1);
        v2 = (struct s_1436177b0_32 *)sub_144f01450(v1 + 16);
        if (v2 != NULL) {
            v3 = (struct s_142cd68b0_0 *)v2->f0x1020_64;
            if (v3 != NULL) {
                local_38 = *(uint128_t *)a3;
                v4 = (void *)sub_142cd7030(v3, &local_38, a2, a1, 0);
                sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
                return v4;
            }
        }
        v4 = NULL;
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
        return v4;
    }
    return NULL;
}
