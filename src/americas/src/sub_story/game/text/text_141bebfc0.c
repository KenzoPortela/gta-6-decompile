#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bebfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/text/text_144c92500.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"

void sub_141bebfc0(struct class_1463cd890 *a1, struct s_141bebfc0_1 *a2)
{
    struct s_144ef4040_0 *v1;
    struct s_141bebfc0_32 *v2;
    uint8_t local_50[32];
    uint8_t local_30[24];

    v1 = (struct s_144ef4040_0 *)sub_145228e00((void *)a1 + 152);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef4040(v1) != 0) {
        return;
    }
    if (a2->f0x30_8 == 3) {
        if (sub_144e58980(a2->f0x9c_32) != 0) {
            return;
        }
    }
    *(ptr_u *)local_50 = local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_144c92500;
    *(ptr_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = v1;
    *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_30[16] = a1;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_50);
    sub_145227d00((void *)a1 + 80, local_50);
    v2 = *(ptr_u *)local_50;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 4) {
        if ((uint8_t)sub_145359720(v2->f0x8_64, v2->f0x48_64, 16) != 0) {
            sub_145218c30(a2);
        }
        v2->f0x420_32 = (v2->f0x420_32 & 0xfffffffe) | *(uint8_t *)(a1->f0x8_64 + 112);
    }
    return;
}
