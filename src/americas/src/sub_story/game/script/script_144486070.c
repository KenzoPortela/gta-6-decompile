#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144486070.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/network/network_145098050.h"

int32_t sub_144486070(uint64_t a1)
{
    struct s_144486070_32 *v1;
    struct s_145098050_0 *v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_145098050_0 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_145098050(v2);
}
