#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c2fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c3040.h"

int32_t sub_1411c2fe0(struct class_1463c0050 *a1, void *a2, struct s_1411c3040_2 *a3, uint64_t a4)
{
    struct class_1463c0040 *v1;
    uint64_t v2, v3;
    uint8_t local_1c[20];

    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        *(uint32_u *)&local_1c[12] = 0xffffffff;
        v3 = a1->f0x248_64;
        *(uint32_u *)local_1c = (uint32_t)(v3 >> 32);
        *(uint64_u *)&local_1c[4] = v3;
        *(uint32_u *)&local_1c[16] = a1->f0xb0c_32;
        v2 = sub_1411c3040(v1, a2, a3, a4, local_1c);
    }
    return v2;
}
