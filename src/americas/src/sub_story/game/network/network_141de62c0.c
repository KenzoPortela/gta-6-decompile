#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de62c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_14277c960.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145b306a0.h"
#include "americas/src/sub_story/game/network/network_145ebbe00.h"

void sub_141de62c0(void)
{
    struct s_141de62c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v7;
    void *v6, *v9;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_14056eb30_0 *v13;
    struct s_14056eb30_0 *v14;
    uint8_t local_1128[128];
    uint8_t local_10a8[64];
    uint8_t local_101c[4100];

    __chkstk();
    memset(local_101c, 0, 4100);
    sub_14277c990(local_101c);
    sub_145ebbe00();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_10a8, 0, 0);
    *(uint64_u *)&local_10a8[29] = 0;
    *(uint64_u *)&local_10a8[24] = 0;
    *(uint32_u *)&local_10a8[37] = 1;
    *(uint8_t *)&local_10a8[41] = 1;
    *(uint64_u *)&local_10a8[44] = 0;
    *(uint64_u *)&local_10a8[56] = 0;
    *(v256_u *)local_1128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[16] = 0xffffffff00000263;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (uint64_t)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 611) {
            v5 = (uint64_t)v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_10a8);
    if (*(uint32_u *)(v5 + 148) == -1) {
        sub_14277ca20(local_101c);
        return;
    }
    memset(local_1128, 0, 260);
    if (strchr(v5, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_1128, 260, v5);
        v5 = (uint64_t)local_1128;
    }
    v8 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v8, v5, "zmt") != 0) {
        v9 = (void *)"zmt";
    } else {
        v10 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v10, v5, "meta") != 0) {
            v9 = (void *)"meta";
        } else {
            v11 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v11, v5, "pso.meta") != 0) {
                v9 = (void *)"pso.meta";
            } else {
                v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v12, v5, "xml") != 0) {
                    v9 = (void *)"xml";
                } else {
                    v13 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v13, v5, "json") != 0) {
                        v9 = (void *)"json";
                    } else {
                        v14 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v14, v5, &g_14678d1bb) == 0) {
                            sub_14277ca20(local_101c);
                            return;
                        }
                        v9 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    sub_145b306a0(v5, v9);
    sub_14277ca20(local_101c);
    return;
}
