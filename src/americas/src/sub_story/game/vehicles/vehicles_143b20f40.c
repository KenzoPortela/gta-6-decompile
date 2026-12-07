#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b20f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"

int8_t sub_143b20f40(void)
{
    int32_t v1;
    uint8_t v2;
    void *v3, *v10;
    uint64_t v4, v6;
    uint32_t v5, v8, v9;
    struct s_143b20f40_32 *v7;

    v1 = *(uint32_u *)&g_14a4a0434;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a4a0438;
        v4 = 1;
        v2 = 1;
        for (;;) {
            v5 = *(uint32_u *)(v3 + (v4 << 2) - 4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_143b20fec;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_143b20fec;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_143b20fec;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL && (uint8_t)(*(uint8_t *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 250) - 12) < 3) {
                return v2 & 1;
            }
        continue_143b20fec:
            v2 = v4 < (uint64_t)v1;
            if (v4 != (uint64_t)v1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}
