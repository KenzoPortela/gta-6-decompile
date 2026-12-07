#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b19bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140b19bf0(void)
{
    void *v1, *v5, *v11;
    uint32_t v2, v6, v8, v9, v10;
    uint64_t v3, v4;
    struct s_140b19bf0_32 *v7;

    v1 = *(ptr_u *)&g_1477be978;
    v2 = *(uint32_u *)&g_1477be974;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) goto continue_b7;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b7;
            v10 = v9 & 0x7fe0000;
            if (v10 != (v6 & 0xfffe0000)) goto continue_b7;
            v11 = (void *)v7->f0x0_64;
            if (v11 != NULL) {
                ((struct class_1462e68f0 *)((struct class_1462e68f0 *)((uint64_t)v11 + v8 * v7->f0x8_32)))->vf60(19, ((uint64_t)v10 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v5)) + 4), 0);
            }
        continue_b7:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1477be978;
    }
    *(uint32_u *)&g_1477be974 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1477be980)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(ptr_u *)&g_1477be978 = (void *)&g_1477be980;
    *(uint32_u *)&g_1477be970 = 16;
    return;
}
