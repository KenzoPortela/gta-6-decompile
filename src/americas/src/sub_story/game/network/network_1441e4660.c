#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441e4660.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad340.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3b0.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0530.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145f053a0.h"

int8_t sub_1441e4660(struct s_1441e4660_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    uint8_t v1;
    void *v2, *v7, *v8, *v13, *v14, *v15;
    uint32_t v3, v4, v16;
    struct s_1451c4240_0 *v5;
    uint64_t v6, v11, v12;
    struct s_1457d1ec0_0 *v9;
    int64_t v10;

    v1 = a10;
    v2 = (void *)a7;
    v3 = a8;
    v4 = a6;
    v5 = (struct s_1451c4240_0 *)a11;
    v6 = a9;
    v7 = (void *)a5;
    if (((v5 == NULL) | (v6 == 0) | ((v7 == NULL) | ((a4 == NULL) | (a3 == NULL)))) != 0) {
        return 0;
    }
    sub_140cad3b0(v5);
    v8 = (void *)a1 + 424;
    sub_140cad340(v8, a2);
    if ((uint8_t)sub_1411d04f0(v8, a3) == 0) {
        v9 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v10 = 1;
        v11 = 2348;
        v12 = 0xee087cc6;
    } else {
        v13 = (void *)a1 + 464;
        sub_140cad340(v13, a2);
        if ((uint8_t)sub_1411d04f0(v13, a4) == 0) {
            v9 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v10 = 1;
            v11 = 2351;
            v12 = 0x34ee2fc4;
        } else {
            v14 = (void *)a1 + 504;
            sub_140cad340(v14, a2);
            if ((uint8_t)sub_1411d0530(v14, v7, v4) == 0) {
                v9 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                v10 = 1;
                v11 = 2355;
                v12 = 0xf8a4c8ab;
            } else {
                v15 = (void *)a1 + 544;
                sub_140cad360(v15, a2, 0, 256);
                if ((uint8_t)sub_1411d0540(v15, v2, v3) != 0) {
                    a1->f0x248_64 = v6;
                    if (v1 == 0) {
                        v16 = (uint8_t)sub_145f05490();
                    } else {
                        v16 = 1;
                    }
                    a1->f0x260_32 = v16;
                    a1->f0x250_64 = (uint64_t)v5;
                    return 1;
                }
                v9 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                v10 = 1;
                v11 = 2358;
                v12 = 0xe4f94b16;
            }
        }
    }
    sub_1457d1ec0(v9, v10, v11, v12);
    return 0;
}
