#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aee4f0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_142107af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145834510.h"

int32_t class_146657060::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            sub_141aee540(this);
            return 0;
        }
        if (a3 != 2) {
            if (a3 != 0) {
                return 0;
            }
            sub_145834510(this);
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141aee540(struct class_146657060 *a1)
{
    struct class_14633aab0 *v1;
    uint32_t v2;
    struct s_141aee540_32 *v3;
    struct s_141aee540_33 *v4;
    uint32_t local_14;

    v1 = (struct class_14633aab0 *)a1->f0x378_64;
    if (v1 == NULL) {
        sub_142107af0(a1); return;
    }
    if ((v1->f0x22c_8 & 2) != 0) {
        sub_14112fc80(v1, &local_14, 0x77a848c7);
        v2 = local_14;
        if (v2 == 0xa0dd802f || v2 == 0xf312ea27) {
            sub_142107af0(a1); return;
        }
        if (v2 == 0xb248cdfd) {
            sub_142107af0(a1); return;
        }
    } else {
        v3 = (struct s_141aee540_32 *)a1->f0x370_64;
        if (v3 != NULL) {
            v4 = (struct s_141aee540_33 *)v3->f0x50_64;
            if (v4 != NULL) {
                if ((v4->f0x22c_8 & 8) != 0) {
                    sub_142107af0(a1); return;
                }
            }
        }
    }
    return;
}
