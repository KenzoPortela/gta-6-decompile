#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144487b80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"

int32_t sub_144487b80(uint64_t a1, struct s_144487b80_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_144487b80_32 *v1;
    struct s_1433ee5b0_1 *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_30[16];

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_1433ee5b0_1 *)sub_141930a50(v1->f0x0_32, v1->f0x8_64, a1);
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    *(uint64_u *)local_30 = v3;
    *(uint64_u *)&local_30[8] = v4;
    if (v3 != 0) {
        v5 = sub_14133bbd0(local_30);
        if (((v5 == 0) | (v2 == NULL)) == 0) {
            v6 = sub_1433ee480(*(uint64_u *)&g_149df7ad8, v2, a3, v5, a4);
            return v6;
        }
    }
    return 0;
}
