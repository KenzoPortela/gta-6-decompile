#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dca30.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1448dca30(void)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v8, v9, v11;
    struct s_1448dca30_32 *v4, *v5;
    void *v6, *v10;

    v1 = *(uint32_u *)&g_149feda08;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_149feda00 + (v2 << 3));
            if (v4 == NULL) goto continue_b13;
            do {
                v5 = (struct s_1448dca30_32 *)v4->f0x18_64;
                v6 = (void *)v4->f0x10_64;
                v7 = v4->f0xc_32;
                if (v7 != 0) {
                    v8 = (uint64_t)v7 << 3;
                    v9 = 0;
                    do {
                        v10 = *(ptr_u *)(v6 + v9);
                        if (v10 != NULL) {
                            VCALL(v10, 0)(v10, 1);
                        }
                        v9 = v9 + 8;
                    } while (v8 != v9);
                    v6 = (void *)v4->f0x10_64;
                }
                v4->f0xc_32 = 0;
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149feda08;
        continue_b13:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v11 = *(uint64_u *)&g_149feda00;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_149feda00 = 0;
    *(uint32_u *)&g_149feda10 = 0;
    *(uint32_u *)&g_149feda08 = 0;
    return 0;
}
