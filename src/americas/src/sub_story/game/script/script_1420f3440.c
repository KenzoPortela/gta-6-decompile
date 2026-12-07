#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f3440.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"

int32_t sub_1420f3440(uint64_t a1)
{
    struct s_1420f3440_32 *v1;
    struct s_140b70f40_0 *v2;
    uint32_t v3;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_140b70f40_0 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_140b70f40(v2, &local_c);
        v3 = local_c;
    }
    return v3;
}
