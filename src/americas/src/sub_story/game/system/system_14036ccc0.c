#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14036ccc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1448e62d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/frontend/frontend_145438400.h"

void sub_14036ccc0(struct class_1463d2470 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14036ccc0_32 *v1;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_14036ccc0_32 *)sub_144e3b8e0(a1, 3);
    *(uint64_u *)local_40 = a2;
    *(ptr_u *)local_30 = local_40;
    *(uint64_u *)&local_40[8] = a3;
    *(ptr_u *)&local_30[8] = (void *)sub_1448e62d0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_145438400(v1->f0x4_32, v1->f0x8_64, local_30);
    return;
}
