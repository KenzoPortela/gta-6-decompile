#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fee0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141343bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/weapons/weapons_141d93fa0.h"
#include "americas/src/sub_story/game/animation/animation_145a5b7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b801c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ecd2a0.h"

int32_t class_14638c8e0__vf1(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4, *v15;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    struct s_145b7fee0_32 *v10;
    int64_t v11;
    struct s_141343bd0_0 *v12;
    struct s_145b7fee0_33 *v13;
    struct s_141d93fa0_0 *v14;
    uint8_t local_128[272];

    v1 = *(uint64_u *)&g_148fe0d00;
    memset(local_128, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a2);
        a2 = (uint64_t)local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, a2, "zmt") == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a2, "meta") != 0) {
            v4 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, a2, "pso.meta") != 0) {
                v4 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, a2, "xml") != 0) {
                    v4 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, a2, "json") != 0) {
                        v4 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, a2, &g_14678d1bb) == 0) {
                            v9 = 0;
                            goto L_b4;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    v9 = (uint32_t)sub_145b80070(a2, v4, v1);
L_b4:
    v10 = *(ptr_u *)&g_148fe0d00;
    v11 = v10->f0x4_32;
    v12 = (struct s_141343bd0_0 *)v10->f0x8_64;
    sub_141343bd0(v12, (void *)v12 + v11 * 24, v11);
    v13 = *(ptr_u *)&g_148fe0d00;
    v14 = (struct s_141d93fa0_0 *)v13->f0x8_64;
    v15 = (void *)v14 + (uint64_t)v13->f0x4_32 * 24;
    sub_145b800f0(v13, sub_141d93fa0(v14, v15), v15);
    return v9;
}

int8_t sub_145b80070(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145b800d0(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145b800d0(struct s_145b800d0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a38920;
    return;
}

void sub_145b800f0(struct s_145b800f0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v7, v8, v9, v10;
    struct s_145ecd2a0_0 *v5;

    if (a2 == a3) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1 + v2 * 24;
    if (v3 != a3) {
        v4 = a3;
        v5 = a2 + 8;
        do {
            v6 = v4 + 24;
            *(uint32_u *)((void *)v5 - 8) = *(uint32_u *)v4;
            sub_145ecd2a0(v5, v4 + 8);
            v4 = v6;
            v5 = (void *)v5 + 24;
        } while (v4 != v3);
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v7 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205;
    v8 = v7 & 0xffffffff;
    if (v8 != 0) {
        v9 = (uint64_t)v1 + v2 * 24 + 8;
        v10 = -((v8 << 3) + (v8 << 4));
        do {
            sub_145b801c0(v9 + v10);
            v10 = v10 + 24;
        } while (v10 != 0);
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v2 - (uint32_t)v7;
    return;
}
