#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14447eb50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6310.h"

void sub_14447eb50(uint64_t a1, uint128_t a2)
{
    struct s_14447eb50_32 *v1;
    struct s_1433e6310_0 *v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_1433e6310_0 *)sub_141930a50(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 == NULL) {
        return;
    }
    sub_1433e6310(v2, a2); return;
}
