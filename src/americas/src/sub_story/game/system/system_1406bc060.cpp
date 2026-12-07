#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

void *sub_1406bc060(struct s_1406bc060_0 *a1)
{
    struct s_1406bc060_32 *v1;
    void *v2;
    struct s_141a1fce0_0 *v3;
    struct s_1406bc060_34 *v4;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_1406bc060_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL || a1->f0x338_32 == -1) {
            return v2;
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_6();
    if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_30))) != 0) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_30[8] + 36), &local_34);
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
        if (v3 != NULL) {
            v4 = (struct s_1406bc060_34 *)sub_141a1fce0(v3, local_34);
            if (v4 != NULL) {
                return v4->f0x19_8 != 0 ? (void *)v4 : NULL;
            }
        }
    }
    return NULL;
}
