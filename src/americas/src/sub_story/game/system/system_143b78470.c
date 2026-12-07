#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b78470.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/system/system_143b54100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30cf0.h"

void sub_143b78470(void)
{
    struct s_143b78470_32 *v1;
    uint64_t v2, v3;

    sub_145c30cf0();
    v1 = *(ptr_u *)&g_14928da10;
    if (v1 == NULL) {
        *(uint64_u *)&g_14928da10 = 0;
        return;
    }
    sub_143b54150((void *)v1 + 16);
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x18_64 = 0;
    sub_141e197f0(v1);
    v3 = v1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    *(uint64_u *)&g_14928da10 = 0;
    return;
}
