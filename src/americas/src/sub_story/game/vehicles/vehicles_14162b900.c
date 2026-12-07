#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c90.h"
#include "americas/src/sub_story/game/network/network_141a42d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/script/script_145ced160.h"
#include "americas/src/sub_story/game/script/script_145ced1e0.h"
#include "americas/src/sub_story/game/animation/animation_145ced260.h"

void sub_14162b900(uint32_t a1)
{
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_28[32];

    if (a1 == 8) {
        sub_141bf2af0(&g_14ab64f30, &g_147bd4820);
        sub_141bf2af0(&g_14ab64f70, &g_147bd4848);
        sub_141bf2af0(&g_14ab64e08, &g_147bd4870);
        sub_141bf2af0(&g_14ab64e48, &g_147bd4898);
        sub_141985c90(*(uint64_u *)&g_14ab7f658, 366, &g_14ab7eab0);
        sub_141985c90(*(uint64_u *)&g_14ab7f658, 367, &g_14ab7eab0); return;
    }
    if (a1 == 32) {
        *(ptr_u *)local_28 = local_49;
        *(ptr_u *)&local_28[8] = (void *)sub_142b0b150;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_141bf2cb0(105, local_28, sub_140004380, sub_140004380);
        *(ptr_u *)local_48 = local_49;
        *(ptr_u *)&local_48[8] = (void *)sub_142b0b190;
        *(ptr_u *)&local_48[16] = (void *)sub_140004380;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_141bf2cb0(104, local_48, sub_140004380, sub_140004380);
    } else if (a1 == 4) {
        sub_145ced160();
        sub_145ced1e0();
        sub_141a42d30(*(uint64_u *)&g_14a922f90, &g_14ab7ebe0);
        sub_142b0a880();
        sub_145ced260();
        sub_142b0a9a0(); return;
    }
    return;
}
