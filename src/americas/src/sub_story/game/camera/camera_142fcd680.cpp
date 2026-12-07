#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcd680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/streaming/streaming_142fcd640.h"
#include "americas/src/sub_story/game/renderer/renderer_14433aa30.h"
#include "americas/src/sub_story/game/task/ai_14433aef0.h"

void class_1463b47c0::vf4(struct s_142fcd680_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_142fcd680_32 *v3;
    struct s_142fcd680_33 *v4;
    struct s_1401d89d0_1 *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_1419cdf40(((void *)(a2->f0x2538_64)), a2->f0x2540_32, v1)));
        if (v2 != 0) {
            v3 = ((struct s_14003d350_38 *)(*(ptr_u *)v2));
            if (v3 != NULL && v3->f0x30_8 == 4) {
                sub_14433b050(((struct s_140001440_32 *)(v3)), this->f0x10_8); return;
            }
        }
    }
    v4 = (struct s_142fcd680_33 *)a2->f0x28_64;
    if (v4 != NULL && v4->f0x30_8 == 3) {
        v5 = ((uint64_t)(sub_14433aa30(((struct s_140001440_32 *)(v4)))));
        if (v5 != 0) {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                v3 = (struct s_142fcd680_32 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v5 + 128)), v6);
                if (v3 != NULL) {
                    sub_14433b050(((struct s_140001440_32 *)(v3)), this->f0x10_8); return;
                }
            }
        }
    }
    return;
}
