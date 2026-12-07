#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458306b0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"

int32_t sub_1458306b0(void)
{
    struct s_1458306b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1458306b0_32 *)sub_141ae88a0(2, 0);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x12e0_8;
    }
    return v2;
}
