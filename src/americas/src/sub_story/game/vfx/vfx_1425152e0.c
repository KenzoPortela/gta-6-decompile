#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425152e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_141984030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457eed50.h"

int8_t sub_1425152e0(uint64_t a1, uint64_t a2)
{
    sub_142515300(a2);
    return 1;
}

void sub_142515300(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    void *v2, *v13, *v15;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint64_t v8, v10, v17, v18, v19;
    uint16_t v9, v11, v12;
    uint32_t v14, v16;
    uint8_t local_248[88];
    uint8_t local_1e8[192];
    uint8_t local_128[272];

    *(uint64_u *)local_248 = 0;
    *(uint32_u *)&local_248[8] = 0;
    *(uint32_u *)&local_248[84] = 0;
    sub_141984030(local_1e8);
    memset(local_128, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a1);
        a1 = (uint64_t)local_128;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0) {
        v2 = (void *)"zmt";
    } else {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) goto L_b9;
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    v8 = sub_1457eee80(a1, v2, local_248);
    v9 = *(uint16_u *)&local_248[8];
    if (((v9 != 0) & (uint8_t)v8) == 1) {
        v10 = 0;
        v11 = *(uint16_u *)&g_1499ab9a8;
        v12 = v9;
        do {
            v13 = *(ptr_u *)local_248;
            if (v11 == 0) {
                v14 = *(uint32_u *)(v13 + v10 * 192);
            } else {
                v15 = *(ptr_u *)&g_1499ab9a0;
                v16 = *(uint32_u *)(v13 + v10 * 192);
                v17 = (uint64_t)((uint32_t)v11 << 6) * 3;
                v18 = 0;
                for (;;) {
                    if (*(uint32_u *)(v15 + v18) == v16) goto continue_b23;
                    v18 = v18 + 192;
                    if (v17 == v18) {
                        v14 = v16;
                        break;
                    }
                }
            }
            if (v14 != -1) {
                memcpy((uint64_t)v14 * 192 + *(uint64_u *)&g_1499ab9a0, v13 + v10 * 192, 192);
                v12 = *(uint16_u *)&local_248[8];
                v11 = *(uint16_u *)&g_1499ab9a8;
            }
        continue_b23:
            v10 = v10 + 1;
        } while (v10 < v12);
    }
L_b9:
    if (*(uint16_u *)&local_248[10] != 0) {
        v19 = *(uint64_u *)local_248;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}
