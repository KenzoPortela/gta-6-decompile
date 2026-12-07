#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048ba0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/audio/audio_1420cde40.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void sub_140048ba0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    struct s_14128ba10_0 *v3;
    uint8_t local_128[256];

    v1 = sub_1420cde40(a3);
    v2 = *(ptr_u *)(v1 != 0 ? v1 : (uint64_t)&g_14a9240c0);
    v3 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v3, local_128, 256, v2, &g_14678d1bb, 0);
    sub_144fcb2d0(a1, a2, "%s%s.awc", local_128, a3);
    return;
}
