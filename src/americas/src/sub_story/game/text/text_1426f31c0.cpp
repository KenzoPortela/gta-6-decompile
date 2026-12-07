#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f31c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d300.h"

int32_t class_146222830::vf7(struct s_14003aff0_32 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_144ef3fe0_0 *v2;
    struct s_144ef3fe0_0 *v3;
    uint8_t local_38[36];

    if (a2 == NULL) {
        v1 = 1;
    } else {
        if (a3 != 36) {
            return 2;
        }
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        v2 = (struct s_144ef3fe0_0 *)sub_1408866d0(this);
        if (v2 != NULL) {
            sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(&local_38[16])), 2);
        }
        v3 = (struct s_144ef3fe0_0 *)sub_145a4d300(((struct class_14620ae90 *)(this)));
        if (v3 != NULL) {
            sub_1402a6520(v3, ((struct s_14007c4d0_32 *)(local_38)), 2);
        }
        v4 = this->f0xc0_32;
        *(uint32_u *)&local_38[32] = v4;
        a2->f0x20_32 = v4;
        *(v256_u *)a2 = *(v256_u *)local_38;
        v1 = 0;
    }
    return v1;
}
