#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b2d20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"

void *class_146637640__vf1(uint64_t a1, void *a2, struct s_1445b2d20_2 *a3)
{
    void *v1;
    struct class_146632a80 *v2;
    struct s_1445b2d20_32 *v3;
    uint64_t v4;

    v1 = (void *)a3->f0x28_64;
    v2 = (struct class_146632a80 *)VCALL(v1, 10)(v1, 176, 0);
    if (v2 != NULL) {
        ((struct class_146632a80 *)(v2))->ctor();
    }
    v3 = (struct s_1445b2d20_32 *)sub_140284bd0(((struct s_140180f00_0 *)(a3)), ((struct class_14663fbb0 *)(v2)));
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        v4 = v3->f0x18_64;
        *(ptr_u *)a2 = v3;
        if (v4 == 0) {
            sub_1402bd1e0(v3);
        }
    }
    return a2;
}
