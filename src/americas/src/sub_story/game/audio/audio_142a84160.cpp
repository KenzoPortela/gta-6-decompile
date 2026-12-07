#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void *sub_142a84160(struct s_142a84160_0 *a1)
{
    struct s_142a84160_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_144567c20_1 *v4;
    struct class_14663bde0 *v5;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v1 = NULL;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b7;
            v4 = (struct s_144567c20_1 *)VCALL(v3, 1)(v3);
            if (v4 == NULL) goto continue_b7;
            if (v1 == NULL) {
                v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v1 = (struct s_142a84160_32 *)v5->vt->vf10__purecall(v5, 56, 0);
                ((struct class_146631240 *)((struct class_146631240 *)v1))->ctor(0);
                v1->f0x2a_8 = a1->f0x10_8;
            }
            sub_144567c20(v1, v4);
            sub_14503e5c0(((struct class_146568df0 *)(v4)));
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return (void *)v1;
}
