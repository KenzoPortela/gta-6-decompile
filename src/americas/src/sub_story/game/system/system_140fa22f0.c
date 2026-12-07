#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa22f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/network/network_1404e0270.h"
#include "americas/src/sub_story/game/camera/camera_1406044d0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_141978b10.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_140fa22f0(void)
{
    sub_140fa2300();
    return 1;
}

void sub_140fa2300(void)
{
    uint64_t v1, v8, v9, v10, v11, v18;
    uint32_t v2, v4, v5, v7, v12, v14, v15, v17;
    struct s_140fa2300_32 *v3;
    void *v6, *v16, *v20;
    struct s_140fa2300_33 *v13;
    struct s_140fa2300_34 *v19;

    if (*(uint32_u *)&g_147c742b8 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(g_147c742bc + (v1 << 2));
            if (v2 == 0x1ffff) goto continue_b11;
            v3 = *(ptr_u *)&g_14abbe8c8;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) goto continue_b11;
            if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) goto continue_b11;
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) goto continue_b11;
            v7 = *(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156);
            v8 = sub_144db6340(v7);
            if (v8 != 0) {
                if ((*(uint8_t *)(v8 + 1696) & 0xc) != 0 || (*(uint8_t *)(v8 + 1700) & 1) != 0) goto continue_b11;
            }
            v9 = sub_14079e3b0(v7);
            if (v9 != 0) {
                sub_140fa2510(v9 + 88);
            }
        continue_b11:
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_147c742b8);
    }
    *(uint32_u *)&g_147c742b8 = 0;
    if (*(uint32_u *)&g_147c743c0 == 0) {
        *(uint32_u *)&g_147c743c0 = 0;
        return;
    }
    v10 = 0;
    do {
        v11 = v10 << 3;
        v12 = *(uint32_u *)(g_147c743c4 + v11);
        if (v12 == 0x1ffff) goto continue_b23;
        v13 = *(ptr_u *)&g_14abbe8c8;
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) goto continue_b23;
        if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b23;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b23;
        v17 = *(uint32_u *)(v16 + v14 * v13->f0x8_32 + 156);
        v18 = sub_144db6340(v17);
        if (v18 != 0) {
            if ((*(uint8_t *)(v18 + 1696) & 0xc) != 0 || (*(uint8_t *)(v18 + 1700) & 1) != 0) goto continue_b23;
        }
        v19 = (struct s_140fa2300_34 *)sub_14079e3b0(v17);
        if (v19 == NULL) goto continue_b23;
        v20 = (void *)((uint64_t)*(uint32_u *)(g_147c743c8 + v11) * 160 + v19->f0xc8_64);
        if ((uint8_t)sub_140fa24c0(v20) == 0 && *(uint8_t *)(v20 + 120) == 0) {
            sub_140e7b930(v20);
        }
    continue_b23:
        v10 = v10 + 1;
    } while (v10 < *(uint32_u *)&g_147c743c0);
    *(uint32_u *)&g_147c743c0 = 0;
    return;
}

int32_t sub_140fa24c0(struct s_140fa24c0_0 *a1)
{
    if (a1->f0x50_32 == 3) {
        if ((~a1->f0x74_32 & 0x3fffff) == 0) {
            if ((uint8_t)sub_1404e0270(a1, 0, 0) == 0) {
                return 0;
            }
        }
        return sub_140fa25b0(a1, a1->f0x80_64);
    }
    return 0;
}

void sub_140fa2510(struct s_140fa2510_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5, v7;
    struct s_140fa2510_33 *v6;

    v1 = a1->f0x6c_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 * 160 - 80;
        v3 = v1;
        for (;;) {
            v4 = (void *)a1->f0x70_64;
            v5 = *(uint32_u *)(v4 + v2);
            if (v5 != 0 && v5 != 3) {
                sub_142e27d90(v4, (uint32_t)(v3 - 1));
            }
            if (v3 > 1) {
                v2 = v2 - 160;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v6 = (struct s_140fa2510_33 *)sub_14079e3b0(*(uint32_u *)(a1->f0x30_64 + 156));
    v7 = v6->f0x10_32;
    if (!((v7 >> 8) & 1)) {
        v6->f0x10_32 = v7 | 0x100;
        if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
            ((fn_t)v6->f0x30_64)((void *)v6 + 24, 8);
        }
    }
    a1->f0x90_32 = 1;
    return;
}

int8_t sub_140fa25b0(struct s_140fa25b0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_140fa25b0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_140fa25b0_33 *v4;
    uint32_t local_c4;
    uint8_t local_c0[72];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_30[32];

    v1 = a1->f0x30_64;
    *(uint64_u *)local_c0 = v1;
    *(uint64_u *)&local_c0[32] = 0;
    *(uint8_t *)&local_c0[41] = 1;
    *(uint64_u *)&local_c0[48] = 0;
    *(uint32_u *)&local_c0[8] = a1->f0x38_32;
    *(uint32_u *)&local_c0[12] = 2;
    *(uint32_u *)&local_c0[16] = a1->f0x74_32;
    *(uint64_u *)&local_c0[24] = a2;
    v2 = (struct s_140fa25b0_32 *)a1->f0x98_64;
    if (v2 != NULL) {
        *(uint32_u *)&local_c0[32] = v2->f0x118_32;
    }
    *(uint8_t *)&local_c0[40] = 1;
    *(uint32_u *)&local_c0[64] = a1->f0x90_32;
    *(uint64_u *)&local_c0[56] = a1->f0x88_64;
    *(uint32_u *)&local_c0[68] = a1->f0x68_16;
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    local_c4 = v3;
    *(ptr_u *)local_30 = &local_c4;
    *(ptr_u *)&local_30[8] = (void *)sub_142e27c90;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v6 = (uint32_t)sub_141978b10(local_c0, local_30, local_78, local_58);
    if (v6 != -1) {
        sub_140e7b980(a1, 1);
    }
    return v6 != -1;
}
