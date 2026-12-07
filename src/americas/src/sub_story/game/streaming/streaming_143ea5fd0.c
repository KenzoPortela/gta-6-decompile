#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5f50.h"

int8_t sub_143ea5fd0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143ea5fd0_32 *v1;
    struct s_140c38280_0 *v2;
    struct s_143ea5fd0_33 *v3;
    struct s_143ea5fd0_34 *v4;
    uint32_t local_14;

    v1 = (struct s_143ea5fd0_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140c38280_0 *)v1->f0x10_64;
    local_14 = a2;
    v3 = (struct s_143ea5fd0_33 *)sub_140c38280(v2, &local_14);
    if (v3 != NULL) {
        v4 = *(ptr_u *)a3;
        if (v4 != NULL && *(uint64_u *)(v4->f0x0_64 + 16) == 0xb28e5fa5ca551f78) {
            v3->f0x114_32 = v4->f0x8_32;
            v3->f0x118_32 = v4->f0x10_32;
            v3->f0x11c_32 = v4->f0x14_32;
            *(uint128_u *)((void *)v3 + 308) = *(uint128_u *)((void *)v4 + 24);
            return 1;
        }
    }
    return 0;
}
