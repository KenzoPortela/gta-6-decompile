#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144975a60.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97760.h"
#include "americas/src/sub_story/game/animation/animation_1449596e0.h"
#include "americas/src/sub_story/game/animation/animation_144959700.h"
#include "americas/src/sub_story/game/animation/animation_144959720.h"
#include "americas/src/sub_story/game/animation/animation_144959740.h"
#include "americas/src/sub_story/game/animation/animation_144959760.h"
#include "americas/src/sub_story/game/animation/animation_144959780.h"
#include "americas/src/sub_story/game/animation/animation_1449597a0.h"
#include "americas/src/sub_story/game/animation/animation_1449597c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1449597e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144959800.h"
#include "americas/src/sub_story/game/streaming/streaming_144959820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144975a60(void *a1)
{
    uint32_t v1, v2, v5, v10;
    void *v3, *v9, *v13;
    uint64_t v4, v6, v11, v12;
    struct s_144975a60_32 *v7, *v8;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149feda08;
    v2 = *(uint32_u *)&g_149feda10;
    local_48 = (uint64_t)a1;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = *(ptr_u *)&g_149feda00;
        v4 = 0;
        v5 = v2;
        do {
            v6 = v4 << 3;
            v7 = *(ptr_u *)(v3 + v6);
            if (v7 == NULL) goto continue_b13;
            do {
                v8 = (struct s_144975a60_32 *)v7->f0x18_64;
                v9 = (void *)v7->f0x10_64;
                v10 = v7->f0xc_32;
                if (v10 != 0) {
                    v11 = (uint64_t)v10 << 3;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)(v9 + v12);
                        if (v13 != NULL) {
                            VCALL(v13, 0)(v13, 1);
                        }
                        v12 = v12 + 8;
                    } while (v11 != v12);
                    v9 = (void *)v7->f0x10_64;
                }
                v7->f0xc_32 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
                v5 = v5 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v3 = *(ptr_u *)&g_149feda00;
        continue_b13:
            *(uint64_u *)(v3 + v6) = 0;
            v4 = v4 + 1;
        } while (v4 < v1 && v5 != 0);
    }
    *(uint32_u *)&g_149feda10 = 0;
    sub_1449596e0(a1);
    sub_144959700(a1);
    sub_144959720(a1);
    sub_144959800(a1);
    sub_1449597c0(a1);
    sub_1449597e0(a1);
    sub_144959740(a1);
    sub_144959760(a1);
    sub_144959780(a1);
    sub_1449597a0(a1);
    sub_144959820(a1); return;
}
