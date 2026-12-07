#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a5e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"

int8_t sub_14212a5e0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c;

    sub_140019da0(a1, &local_c);
    v1 = local_c;
    return (v1 == 0xe23133c1) | (v1 == 0xf5710fd5);
}
