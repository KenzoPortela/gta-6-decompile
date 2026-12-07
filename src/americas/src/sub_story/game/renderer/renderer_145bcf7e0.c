#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf7e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bcf7e0(uint32_t a1)
{
    struct s_145bcf7e0_32 *v1;

    if (a1 != 8) {
        return;
    }
    v1 = (struct s_145bcf7e0_32 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
    }
    *(ptr_u *)&g_14926ab90 = v1;
    sub_141dcd8a0(); return;
}
