#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a82520.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/control/control_142a82590.h"
#include "americas/src/sub_story/game/frontend/frontend_145359cc0.h"

int32_t sub_142a82520(void *a1, void *a2)
{
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];
    uint8_t local_28[32];

    *(ptr_u *)local_40 = &local_44;
    *(ptr_u *)&local_40[8] = &local_48;
    *(ptr_u *)&local_40[16] = a2;
    local_44 = 0xffffffff;
    local_48 = 0;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_142a82590;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_145359cc0(a1, local_28);
    return local_44;
}
