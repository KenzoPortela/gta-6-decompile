#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32fe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/control/control_141a1ffd0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_141deb150.h"
#include "americas/src/sub_story/game/system/system_141e1adf0.h"
#include "americas/src/sub_story/game/system/system_141e1b090.h"
#include "americas/src/sub_story/game/system/system_141e1b570.h"
#include "americas/src/sub_story/game/system/system_141e1ba60.h"
#include "americas/src/sub_story/game/system/system_141e1bf90.h"
#include "americas/src/sub_story/game/system/system_141e1c4c0.h"
#include "americas/src/sub_story/game/peds/peds_14302db80.h"
#include "americas/src/sub_story/game/streaming/streaming_144050590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5550.h"
#include "americas/src/sub_story/game/vfx/vfx_145c334a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c33600.h"
#include "americas/src/sub_story/game/vfx/vfx_145c33830.h"

void sub_145c32fe0(struct s_145c32fe0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v9, *v16;
    uint16_t v2;
    uint64_t v4, v5;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_14056eb30_0 *v13;
    struct s_141a1ffd0_1 *v14;
    struct s_145c32fe0_32 *v15;
    struct s_141e1ba60_1 *v17;
    uint8_t local_158[24];
    uint64_t local_140;
    uint8_t local_138[264];

    v1 = (void *)sub_144fb5bf0(a2, 0xffffffff);
    local_140 = (uint64_t)v1;
    v2 = a1->f0x250_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x248_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == v1) {
                sub_144fb0750(v1);
                return;
            }
            if (((v6 == NULL) | (v1 == NULL)) == 0) {
                if ((uint32_t)strcmp(v6, v1) == 0) {
                    sub_144fb0750(v1);
                    return;
                }
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    sub_141b83c60((void *)a1 + 584, &local_140);
    sub_145804c30(local_158);
    memset(local_138, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_138, 260, a2);
        a2 = (uint64_t)local_138;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, a2, "zmt") == 0) {
        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v8, a2, "meta") != 0) {
            v9 = (void *)"meta";
        } else {
            v10 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v10, a2, "pso.meta") != 0) {
                v9 = (void *)"pso.meta";
            } else {
                v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v11, a2, "xml") != 0) {
                    v9 = (void *)"xml";
                } else {
                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v12, a2, "json") != 0) {
                        v9 = (void *)"json";
                    } else {
                        v13 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v13, a2, &g_14678d1bb) == 0) {
                            sub_145c33430(local_158);
                            sub_144fb0750(v1);
                            return;
                        }
                        v9 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v9 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c333b0(a2, v9, local_158) == 0) {
        sub_145c33430(local_158);
        sub_144fb0750(v1);
        return;
    }
    v14 = *(ptr_u *)local_158;
    if (v14 != NULL) {
        sub_141a1ffd0(a1, v14);
        sub_141a1ffd0((void *)a1 + 24, (void *)v14 + 24);
        sub_141a1ffd0((void *)a1 + 48, (void *)v14 + 48);
        sub_141a1ffd0((void *)a1 + 72, (void *)v14 + 72);
        sub_141d21c70((void *)a1 + 96, (void *)v14 + 96, sub_14302db80);
        sub_141d21c70((void *)a1 + 120, (void *)v14 + 120, sub_14302db80);
        sub_141d21c70((void *)a1 + 144, (void *)v14 + 144, sub_14302db80);
        sub_141d21c70((void *)a1 + 168, (void *)v14 + 168, sub_14302db80);
        sub_141d21c70((void *)a1 + 192, (void *)v14 + 192, sub_14302db80);
        sub_141a1ffd0((void *)a1 + 216, (void *)v14 + 216);
    }
    v15 = *(ptr_u *)&local_158[8];
    if (v15 != NULL) {
        v16 = (void *)a1 + 240;
        sub_141e1b090((void *)a1 + 288, (void *)v15 + 48);
        sub_141e1b570(v16, v15);
        sub_141deb150((void *)a1 + 264, (void *)v15 + 24);
        sub_141e1adf0((void *)a1 + 384, (void *)v15 + 144);
        sub_141e1adf0((void *)a1 + 360, (void *)v15 + 120);
        sub_141e1adf0((void *)a1 + 312, (void *)v15 + 72);
        sub_141e1adf0((void *)a1 + 336, (void *)v15 + 96);
        sub_141d21c70((void *)a1 + 416, (void *)v15 + 176, sub_14302db80);
        sub_141d23630((void *)a1 + 440, (void *)v15 + 200);
        sub_141d23100((void *)a1 + 464, (void *)v15 + 224);
        if (a1->f0x240_8 == 0) {
            a1->f0x198_32 = v15->f0xa8_32;
        }
        a1->f0x240_8 = 1;
    }
    v17 = *(ptr_u *)&local_158[16];
    if (v17 == NULL) {
        sub_145c33430(local_158);
        sub_144fb0750(v1);
        return;
    }
    sub_141e1ba60((void *)a1 + 504, v17);
    sub_141e1bf90((void *)a1 + 528, (void *)v17 + 24);
    sub_141e1c4c0((void *)a1 + 552, (void *)v17 + 48);
    sub_145c33430(local_158);
    sub_144fb0750(v1);
    return;
}

int8_t sub_145c333b0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c33410(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145c33410(struct s_145c33410_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146aa1ce0;
    return;
}

void sub_145c33430(struct s_145c33430_0 *a1)
{
    struct s_145c33830_0 *v1;
    struct s_145c33600_0 *v2;
    struct s_145c334a0_0 *v3;

    v1 = (struct s_145c33830_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_145c33830(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    v2 = (struct s_145c33600_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_145c33600(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    }
    v3 = (struct s_145c334a0_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    sub_145c334a0(v3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 72); return;
}
