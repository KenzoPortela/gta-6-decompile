#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140613230.h"
#include "americas/src/sub_story/game/vfx/vfx_1406132a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"

int8_t class_14639f400::vf27()
{
    struct s_1406132a0_0 *v1;
    uint32_t v2;

    v1 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
    v2 = *(uint32_u *)(this->f0x8_64 + 8);
    if ((uint8_t)sub_1406132a0(v1, v2) != 0) {
        return sub_1406132b0(((struct s_140003fc0_0 *)(v1)), v2, 4);
    }
    return 1;
}
