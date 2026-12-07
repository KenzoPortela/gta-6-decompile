#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ac900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/physics/physics_140c0dba0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac9e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1413ac900(void)
{
    uint32_t v1, v2, v4, v9, v10, v11, v12, v14;
    int64_t v3;
    uint64_t v5, v8, v13;
    void *v6;
    struct s_1413ac900_32 *v7;
    uint8_t local_5058[48];
    uint8_t local_5028[20480];

    __chkstk();
    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    *(uint64_u *)&local_5058[40] = 2560;
    if (v2 > v1) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14926a988;
        v5 = *(uint32_u *)&g_14926a99c;
        v6 = *(ptr_u *)&g_14926a990;
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v2;
        v3 = 0;
        do {
            v9 = v5 + v8;
            v10 = *(uint32_u *)(v6 + ((uint64_t)(v9 - (v9 < v4 ? 0 : v4)) << 2));
            if (v10 == 0x1ffff) goto continue_b7;
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v7->f0x30_32) != 0) goto continue_b7;
            if ((v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b7;
            v13 = v7->f0x0_64;
            if (v13 != 0) {
                *(uint64_u *)(local_5058 + ((uint64_t)(uint32_t)v3 << 3) + 48) = v13 + v11 * v7->f0x8_32;
                v3 = (uint32_t)v3 + 1;
            }
        continue_b7:
            v14 = (uint32_t)v8 + 1;
            v8 = v14;
        } while (v14 <= v1);
        *(uint32_u *)&local_5058[44] = v3;
    }
    sub_1413ac9e0(local_5028, v3);
    return 1;
}
