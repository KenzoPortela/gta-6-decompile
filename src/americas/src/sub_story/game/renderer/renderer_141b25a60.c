#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b630.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/scene/scene_144f83050.h"
#include "americas/src/sub_story/game/audio/audio_14558a2a0.h"

void *sub_141b25a60(struct s_140069300_0 *a1, struct s_144f83050_0 *a2, struct s_140069300_1 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_141b25a60_32 *v2;

    v1 = (void *)a5;
    if (a3 == NULL) {
        return sub_1433e4730(a1, a2, (uint8_t)a4, v1);
    }
    v2 = (struct s_141b25a60_32 *)sub_14111b720(a3);
    if (v2 != NULL) {
        v3 = (void *)sub_1433e33f0(a1, a2, a3, 1, (uint8_t)a4, v1);
        if (v3 == NULL) {
            return NULL;
        }
        sub_14558a2a0(v2, v3);
        if (v2->f0x18_64 == 0) {
            sub_14111b7c0(a1, a3, v2);
        } else {
            sub_140069300(a1, a3, v2);
        }
        return v3;
    }
    *(uint32_u *)v1 = 50;
    return NULL;
}
