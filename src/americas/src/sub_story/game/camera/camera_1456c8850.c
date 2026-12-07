#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456c8850.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140555550.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_1452ffd00.h"

int8_t sub_1456c8850(void)
{
    uint64_t v1, v2, v3;
    uint32_t local_c;

    sub_140555550(&local_c);
    if (local_c == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_1499aa6b8;
    if (v1 != 0) {
        if ((uint8_t)sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(sub_1403744e0(v1) + 233)) != 0) {
            v2 = sub_1452ffd00();
            if ((uint32_t)v2 == 2) {
                return 1;
            }
            v3 = sub_143dccf30();
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}
