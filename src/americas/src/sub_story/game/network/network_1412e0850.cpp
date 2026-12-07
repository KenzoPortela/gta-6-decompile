#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e0850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

void sub_1412e0850(struct s_1412e0850_0 *a1, struct s_1412e0850_1 *a2)
{
    struct s_1412e0850_1 *v1, *v3, *v6;
    uint8_t v2, v4, v14;
    uint64_t v5, v8, v9, v10, v13, v18;
    struct s_1412e0850_32 *v7;
    bool v11;
    uint32_t v12, v19, v22, v24, v25, v27;
    void *v15, *v16, *v26;
    struct s_1412e0850_33 *v17;
    uint16_t v20, v21;
    struct s_1412e0850_34 *v23;

    v1 = (struct s_1412e0850_1 *)a1->f0x348_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 11)(v1)   == 0;
    } else {
        v2 = 1;
    }
    if (a2 == NULL) {
        if (a1->f0x348_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_1412e0850_1 *)a1->f0x348_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)a1)) + 840);
            }
            a1->f0x348_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        v4 = 0;
    } else {
        v5 = VCALL(a2, 11)(a2);
        if (a1->f0x348_64 != (uint64_t)a2) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v6 = (struct s_1412e0850_1 *)a1->f0x348_64;
            if (v6 != NULL) {
                sub_1452dfd90(v6, ((char *)((void *)a1)) + 840);
            }
            a1->f0x348_64 = (uint64_t)a2;
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
            v8 = v7->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == -2) break;
                v9 = *(uint32_u *)(v7->f0x0_64 + v7->f0x8_32 * (uint32_t)v8) | (v8 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v9);
                v11 = v8 == v10;
                if (v8 == v10) {
                    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                    v13 = v7->f0x28_64 + ((uint32_t)v8 >> 3);
                    v14 = atomic_or8(v13, (uint8_t)((uint32_t)1 << ((uint8_t)v8 & 7)));
                    v15 = (void *)v7->f0x0_64;
                    if (v15 == NULL) break;
                    v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                    if (v7->f0x18_64 != 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v7, v16, 1);
                    }
                    sub_1450cb0c0(((struct s_140123730_33 *)(v16)), ((char *)((void *)a1)) + 840, a2->f0x8_16);
                    v17 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                    v18 = v17->f0x0_64;
                    v19 = v17->f0x8_32;
                    v20 = ((uint64_t)v16 - v18) / v19;
                    v21 = a2->f0x8_16;
                    if (v21 != 0xffff) {
                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v17->f0x28_64 + ((uint32_t)v21 >> 3)) >> ((uint32_t)v21 & 7)) & 1 ? v18 + v19 * v21 : 0) + 8) = v20;
                    }
                    a2->f0x8_16 = v20;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                    goto L_b12;
                }
                v8 = v11 ? v8 : v10;
            }
            __trap("bp");
        }
    L_b12:
        v4 = v5 != 0;
    }
    sub_1412e0ae0(((struct class_1465fb960 *)(((char *)((void *)a1)) + 848)));
    sub_141017f40(((struct s_1401eadd0_0 *)(a1)));
    sub_1412e0ff0(((struct s_1401eadd0_0 *)(a1)));
    if ((v2 | v4) != 0) {
        return;
    }
    v22 = a1->f0xcd4_32;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) == 0) {
            if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                v26 = (void *)v23->f0x0_64;
                if (v26 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v26 + v24 * v23->f0x8_32)))->class_14633e180__vf79_off1();
                    a1->f0xcd4_32 = 0x1ffff;
                }
            }
        }
    }
    v27 = a1->f0xcd0_32;
    if (v27 != -1) {
        sub_1456d02e0(v27);
        a1->f0xcd0_32 = 0xffffffff;
    }
    return;
}

void sub_1412e0ae0(struct s_1412e0ae0_0 *a1)
{
    struct s_1412e0ae0_32 *v1;
    uint32_t v2, v5, v7, v8;
    uint8_t v3;
    uint64_t v4;
    struct s_1412e0ae0_33 *v6;

    v1 = (struct s_1412e0ae0_32 *)sub_144f3d090(((struct s_1401eadd0_0 *)(a1->f0x290_64)));
    if (v1 == NULL) {
        v2 = 1;
        v3 = 0;
    } else {
        v4 = sub_144da28f0(v1->f0x9c_32);
        v5 = a1->f0x298_32;
        v3 = v4;
        v2 = ((uint64_t)(uint8_t)v4 << 1) + 1;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                sub_140e0d7f0(a1);
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                sub_140e0d7f0(a1);
            } else if ((uint64_t)v1 != v7 * v6->f0x8_32 + v6->f0x0_64) {
                sub_140e0d7f0(a1);
            }
        } else {
            sub_140e0d7f0(a1);
        }
    }
    a1->f0x370_32 = v2;
    a1->f0xac_8 = v3;
    return;
}
