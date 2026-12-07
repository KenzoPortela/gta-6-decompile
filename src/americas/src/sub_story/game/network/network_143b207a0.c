#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b207a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/network/network_14079e3a0.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"

int8_t sub_143b207a0(void *a1)
{
    int32_t v1;
    void *v2, *v3, *v10;
    uint64_t v4, v6;
    uint32_t v5, v8, v9;
    struct s_143b207a0_32 *v7;

    v1 = *(uint32_u *)&g_14a4a0434;
    if (v1 < 1) {
        return 1;
    }
    v2 = (void *)(*(uint64_u *)a1 + 1800);
    v3 = *(ptr_u *)&g_14a4a0438;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + (v4 << 2));
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b8;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_14079e3a0(v10 + (uint32_t)v6 * v7->f0x8_32, v2);
            v3 = *(ptr_u *)&g_14a4a0438;
        }
    continue_b8:
        v4 = v4 + 1;
    } while ((uint64_t)v1 != v4);
    return 1;
}
