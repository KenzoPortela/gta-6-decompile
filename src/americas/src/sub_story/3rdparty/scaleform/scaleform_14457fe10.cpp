#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146631240 *sub_14457fe10(struct s_14457fe10_0 *a1, uint8_t a2)
{
    struct class_14663bde0 *v1;
    void *v2, *v6;
    struct class_146631240 *v3;
    uint64_t v4, v5;
    struct s_144567c20_1 *v7;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (void *)v1->vt->vf15__purecall(v1, a1);
    v3 = (struct class_146631240 *)VCALL(v2, 10)(v2, 56, 0);
    if (v3 == NULL) {
        return v3;
    }
    ((struct class_146631240 *)(v3))->ctor(0);
    v3->f0x29_8 = a1->f0x29_8;
    v3->f0x2a_8 = a1->f0x2a_8;
    if (a1->f0x18_64 == 0) {
        return v3;
    }
    if (a2 == 0) {
        v4 = 0;
        for (;;) {
            sub_144567c20(v3, ((struct class_14674ac10 *)(*(uint64_u *)(a1->f0x10_64 + (v4 << 3)))));
            v4 = v4 + 1;
            if (v4 >= a1->f0x18_64) {
                return v3;
            }
        }
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a1->f0x10_64 + (v5 << 3));
        v7 = (struct s_144567c20_1 *)VCALL(v6, 1)(v6, v2);
        sub_144567c20(v3, v7);
        if (v7 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v7)));
        }
        v5 = v5 + 1;
    } while (v5 < a1->f0x18_64);
    return v3;
}
