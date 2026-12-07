#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144852b60.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_144852b60(void)
{
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v6, v8, v12;
    struct s_144852b60_32 *v4, *v5;
    struct s_144852b60_33 *v10, *v11;

    v1 = *(uint32_u *)&g_149e58508;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_149e58500 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144852b60_32 *)v4->f0x58_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149e58508;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149e58500;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149e58500 = 0;
    *(uint32_u *)&g_149e58510 = 0;
    *(uint32_u *)&g_149e58508 = 0;
    v7 = *(uint32_u *)&g_149e584f0;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(*(uint64_u *)&g_149e584e8 + (v8 << 3));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_144852b60_33 *)v10->f0x58_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 96);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_149e584f0;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_149e584e8;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_149e584e8 = 0;
    *(uint32_u *)&g_149e584f8 = 0;
    *(uint32_u *)&g_149e584f0 = 0;
    return 0;
}
