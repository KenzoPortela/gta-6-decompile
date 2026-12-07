#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140951cc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6e9c0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"

void sub_140951cc0(struct s_140951cc0_0 *a1, void *a2, struct s_145171d80_0 *a3)
{
    uint32_t local_24;

    sub_145171d80(a3, &local_24);
    a1->f0x8_32 = local_24;
    VCALL(a1, 1)(a1, a2, a3); return;
}
