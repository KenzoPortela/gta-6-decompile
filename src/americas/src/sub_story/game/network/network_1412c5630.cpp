#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a58030.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2370.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3db0.h"

int32_t class_1462fd480::vf119(void *a2)
{
    uint64_t v1;

    v1 = sub_1412c5670(a2, this, 1);
    if ((uint8_t)v1 != 0) {
        sub_140a58030(this, a2);
    }
    return v1;
}

int8_t sub_1412c5670(void *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v7, v9, v14, v20;
    uint8_t v3;
    int32_t v4, v10, v13, v15, v17, v19, v21;
    uint32_t v5;
    struct s_1412c5670_32 *v6;
    void *v8, *v11, *v12, *v16, *v18;
    uint64_t local_48;

    v1 = strcmp(a1, ((void *)("default")));
    if ((uint32_t)v1 == 0) {
        if (*(uint64_u *)&g_14693a270 != 0) {
            return 0;
        }
        *(ptr_u *)&g_14693a270 = a2;
        *(uint8_t *)&g_1478f5eb8 = a3;
    } else {
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = strlen(a1);
        }
        if (*(uint8_t *)a1 == 0) {
            return 0;
        }
        v3 = *(uint8_t *)(((char *)(a1)) + (int32_t)v2 - 1);
        if ((v3 != 0 && v3 != 92 && v3 != 47) || (int32_t)v2 >= 254) {
            return 0;
        }
        local_48 = (uint64_t)a2;
        sub_140004b40(((struct s_140004b40_0 *)(&g_1478f5ed0)));
        if (*(uint32_u *)&g_1478f5ec0 == 0) {
            sub_145cd3db0(*(uint8_t *)&g_1478f5ebc != 0 ? (uint32_t)256 : 16);
        }
        v4 = *(uint32_u *)&g_1478f5ec4;
        if (v4 >= 1) {
            v5 = ((int32_t)v2 >> 31) & (uint32_t)v2;
            v6 = ((struct s_1412c5670_32 *)(*(ptr_u *)&g_1478f5ec8));
            v7 = v4;
            do {
                v8 = (void *)v6->f0x0_64;
                if (v8 == NULL) {
                    v9 = v5;
                } else {
                    v10 = (uint32_t)strlen(v8);
                    v9 = v10 >= (int32_t)v2 ? (uint32_t)v2 : (uint32_t)v10;
                }
                if ((uint32_t)sub_1455b2370(v8, a1, v9) == 0) goto L_b27;
                v6 = ((struct s_1412c5670_32 *)(((char *)((void *)v6)) + 32));
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        if ((uint32_t)v4 == *(uint32_u *)&g_1478f5ec0) {
            __trap("bp");
        }
        v11 = *(ptr_u *)&g_1478f5ec8;
        *(uint32_u *)&g_1478f5ec4 = v4 + 1;
        v6 = ((struct s_1412c5670_32 *)(((char *)(v11)) + ((int64_t)v4 << 5)));
        if (v11 != NULL) {
            v6->f0x0_64 = 0;
            *(uint128_u *)&v6->f0x10_32 = 0;
            v12 = (void *)sub_144d9c140(8, 8);
            v13 = v6->f0x14_32;
            if (v13 != 0) {
                memcpy(v12, ((void *)(v6->f0x18_64)), (int64_t)v13 << 3);
            }
            v14 = v6->f0x18_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v6->f0x18_64 = (uint64_t)v12;
            v6->f0x10_32 = 1;
        }
        v6->f0x14_32 = 0;
        sub_140c1b970(v6, a1);
        *(uint16_u *)(((char *)((void *)v6)) + 10) = v2;
        *(uint16_u *)(((char *)((void *)v6)) + 8) = a3;
    L_b27:
        v15 = v6->f0x14_32;
        if ((uint32_t)v15 != v6->f0x10_32) {
            v16 = (void *)v6->f0x18_64;
            v6->f0x14_32 = v15 + 1;
            *(ptr_u *)(((char *)(v16)) + ((int64_t)v15 << 3)) = a2;
        } else {
            v17 = v15 + 1;
            v18 = (void *)sub_144d9c140(8, (int64_t)v17 << 3);
            v19 = v6->f0x14_32;
            if (v19 != 0) {
                memcpy(v18, ((void *)(v6->f0x18_64)), (int64_t)v19 << 3);
            }
            v20 = v6->f0x18_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v6->f0x18_64 = (uint64_t)v18;
            v6->f0x10_32 = v17;
            v21 = v6->f0x14_32;
            v6->f0x14_32 = v21 + 1;
            *(ptr_u *)(((char *)(v18)) + ((int64_t)v21 << 3)) = a2;
        }
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1478f5ed0,   &v1);
    }
    return 1;
}
