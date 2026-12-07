#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f780.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14059cbb0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34a00.h"
#include "americas/src/sub_story/game/renderer/renderer_142307460.h"

void sub_14578f780(struct s_14578f780_0 *a1, uint32_t a2)
{
    struct s_14578f780_32 *v1;
    uint8_t local_38[12];
    uint8_t local_28[32];

    if (a1->f0x790_8 != 1) {
        sub_14578f7f0(a1, a2); return;
    }
    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a2;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142307460;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = (struct s_14578f780_32 *)sub_141a34a00((void *)a1 + 8, local_28);
    if (v1 != NULL) {
        v1->f0x48_32 = a2;
    }
    return;
}

uint64_t sub_14578f7f0(struct s_14578f7f0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = (void *)a1->f0x780_64;
    v2 = sub_1406ca840(a1->f0x778_32, v1, a2);
    if ((uint32_t)v2 != -1) {
        sub_14578f890(*(uint64_u *)(v1 + (uint64_t)((uint32_t)v2 >> 4) * 400 + (uint64_t)((uint32_t)v2 & 0xf) * 24 + 24));
        local_1c = a2;
        sub_14059e020((void *)a1 + 8, &local_1c);
        v2 = sub_1406ca840(a1->f0x778_32, a1->f0x780_64, a2);
        if ((uint32_t)v2 != -1) {
            return sub_14059c7d0((void *)a1 + 1912, (uint32_t)v2);
        }
    }
    return v2;
}

void sub_14578f890(struct s_14059c370_0 *a1)
{
    sub_14059c370(a1); return;
}
