#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_141163120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412a95f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416f2b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/camera/camera_145cb84e0.h"

int32_t sub_1413af430(struct s_1413af430_0 *a1, uint64_t a2, uint64_t a3, struct s_1413af430_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v4, v7, v11, v12, v13, v14;
    uint32_t v2, v3, v6, v8, v10, v17, v18;
    struct s_1413af430_32 *v5;
    void *v9, *v19;
    struct s_1413af430_33 *v15;
    struct s_1413af430_34 *v16;

    v1 = sub_1413af6e0(((struct s_1413af6e0_0 *)(a1)), a2, a3, a4, a7, a5, a6);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a4->f0x8_32;
    v3 = a1->f0x40e8_32;
    if (v3 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 0x40e0)));
        v4 = a1->f0x40e8_32;
    } else {
        v5 = ((struct s_1413af430_32 *)(*(ptr_u *)(a1->f0x40e0_64 + ((uint64_t)(v2 % v3) << 3))));
        for (; v5 != NULL; v5 = ((struct s_1413af430_32 *)(v5->f0x18_64))) {
            if (v2 != v5->f0x0_32) continue;
            v6 = v5->f0xc_32;
            if (v6 != v5->f0x8_32) {
                v7 = v6;
            } else {
                v8 = v6 >> 1;
                ((void (*)(FD_ANYARGS))sub_1413af600)(((char *)((void *)v5)) + 8, (v6 > 1 ? v8 : 1) + v6, (uint8_t)v8);
                v7 = v5->f0xc_32;
            }
            v9 = (void *)v5->f0x10_64;
            v5->f0xc_32 = v7 + 1;
            goto L_b8;
        }
        v4 = v3;
    }
    v10 = a1->f0x40f0_32 + 1;
    a1->f0x40f0_32 = v10;
    if (v10 == (uint32_t)v4 && a1->f0x40f7_8 != 0) {
        v11 = sub_1400f6200(v4);
        sub_145cb84e0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 0x40e0)), (uint32_t)v11);
        v4 = a1->f0x40e8_32;
    }
    v12 = (uint64_t)(v2 % (uint32_t)v4) << 3;
    v13 = a1->f0x40e0_64 + v12;
    v14 = *(uint64_u *)v13;
    v15 = (struct s_1413af430_33 *)sub_144f97130(32);
    if (v15 != NULL) {
        v15->f0x0_32 = v2;
        *(uint128_u *)(((char *)((void *)v15)) + 8) = 0;
        v15->f0x18_64 = v14;
    }
    *(ptr_u *)v13 = v15;
    v16 = ((struct s_14000cce0_41 *)(*(ptr_u *)(a1->f0x40e0_64 + v12)));
    v17 = v16->f0xc_32;
    if (v17 != v16->f0x8_32) {
        v7 = v17;
    } else {
        v18 = v17 >> 1;
        ((void (*)(FD_ANYARGS))sub_1413af600)(((char *)((void *)v16)) + 8, (v17 > 1 ? v18 : 1) + v17, (uint8_t)v18);
        v7 = v16->f0xc_32;
    }
    v9 = (void *)v16->f0x10_64;
    v16->f0xc_32 = v7 + 1;
L_b8:
    if (v9 != NULL) {
        v19 = ((char *)(v9)) + (uint64_t)(uint32_t)v7 * 48;
        *(uint64_u *)(((char *)(v19)) + 8) = 0xfffffffffffcffff;
        *(uint32_u *)(((char *)(v19)) + 16) = 0xffffffff;
        *(uint64_u *)(((char *)(v19)) + 32) = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v19)) + 40) = 0xffffffff;
        sub_144ecf790(((struct s_140799f90_1 *)(v19)), a4);
    }
    return v1;
}

void sub_1413af600(struct s_1413af600_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_1413af600_32 *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct s_1413af600_32 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1413af600_32 *)a1->f0x8_64;
        local_48 = (uint64_t)v2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                v6->f0x8_64 = 0xfffffffffffcffff;
                v6->f0x10_32 = 0xffffffff;
                v6->f0x20_64 = 0xffffffffffffffff;
                v6->f0x28_32 = 0xffffffff;
                sub_144ecf790(((struct s_140799f90_1 *)(v6)), ((struct s_140799f90_1 *)(v7)));
                sub_144ecf6c0(((struct s_140799f90_1 *)(v7)));
            }
            v6 = ((struct s_1413af600_32 *)(((char *)((void *)v6)) + 48));
            v7 = ((struct s_1413af600_32 *)(((char *)((void *)v7)) + 48));
            v8 = v8 - 48;
        } while (v8 != 0);
        do {
            sub_144ecf6c0(((struct s_140799f90_1 *)(v4)));
            v4 = ((struct s_1413af600_32 *)(((char *)((void *)v4)) + 48));
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_1413af6e0(struct s_1413af6e0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v6, v8, v10;
    uint64_t v3, v4;
    struct s_1413af6e0_32 *v5;
    struct s_1413af6e0_33 *v7;
    uint8_t v9;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint64_t local_70;

    local_88 = a2;
    local_90 = (uint64_t)a4;
    local_94 = a3;
    v1 = a1->f0x28c4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = v1;
        do {
            v4 = (uint64_t)a1 + (v3 << 3) + 0x28c8;
            v5 = ((struct s_14079a280_32 *)(*(ptr_u *)v4));
            if (v5 == NULL) goto continue_b5;
            local_70 = v5->f0x2028_64;
            sub_145213ee0(((struct s_140196350_32 *)(&local_70)), ((struct s_140196350_32 *)(&local_78)));
            v6 = local_78;
            sub_145213ee0(((struct s_140196350_32 *)(&local_88)), ((struct s_140196350_32 *)(&local_80)));
            if (v6 == local_80) {
                sub_1413af940(((struct s_14079a280_33 *)(*(uint64_u *)v4)), ((struct s_140799f90_1 *)(&local_70)), local_94, ((struct s_14001b020_1 *)(a5)), a6, a7);
                sub_1413af8f0(((struct s_140799f90_1 *)(local_90)), ((struct s_140799f90_1 *)(&local_70)));
                return 1;
            }
            v2 = a1->f0x28c4_32;
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    if (v2 == a1->f0x28c0_32) {
        return 0;
    }
    v7 = (struct s_1413af6e0_33 *)sub_144f97130(8264);
    v8 = local_94;
    if (v7 != NULL) {
        v7->f0x0_64 = 128;
        *(uint128_u *)(((char *)((void *)v7)) + 8200) = 0;
        *(uint128_u *)(((char *)((void *)v7)) + 8212) = 0;
        v7->f0x2024_16 = 0xffff;
        v7->f0x2026_8 = 15;
        v7->f0x2028_64 = 0xffffffffffffffff;
        *(uint128_u *)(((char *)((void *)v7)) + 8240) = 0;
        v7->f0x2040_8 = 0;
    }
    v9 = (v8 == 1) | ((uint8_t)sub_140075140() ^ 1);
    if ((uint8_t)sub_1413afa60(v7, a2, v9, 0) != 0) {
        sub_1413af940(v7, ((struct s_140799f90_1 *)(&local_70)), v8, ((struct s_14001b020_1 *)(a5)), a6, a7);
        sub_1413af8f0(((struct s_140799f90_1 *)(local_90)), ((struct s_140799f90_1 *)(&local_70)));
        v10 = a1->f0x28c4_32;
        a1->f0x28c4_32 = v10 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 3) + 0x28c8) = v7;
        return 1;
    }
    sub_1416f2b60(v7);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 72);
    return 0;
}

struct s_1413af8f0_0 *sub_1413af8f0(struct s_1413af8f0_0 *a1, struct s_1413af8f0_1 *a2)
{
    if ((void *)a1 != a2) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x14_64 = a2->f0x14_64;
        a1->f0xc_64 = a2->f0xc_64;
        *(uint128_u *)(((char *)((void *)a1)) + 28) = *(uint128_u *)(((char *)((void *)a2)) + 28);
        sub_144ecf6c0(a2);
    }
    return a1;
}

void sub_1413af940(struct s_1413af940_0 *a1, struct s_1413af940_1 *a2, uint32_t a3, struct s_1413af940_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v7;
    uint64_t v6;
    void *v8, *v9;

    v1 = a5;
    v2 = a6;
    v3 = *(uint32_u *)&g_149e53418;
    v4 = v3 + 1 + (v3 == -1);
    *(uint32_u *)&g_149e53418 = v4;
    sub_144ecf6c0(a2);
    a2->f0x8_32 = v1;
    a2->f0x1c_32 = v2;
    a2->f0x14_32 = v4;
    a2->f0x18_32 = a3;
    a2->f0xc_64 = a1->f0x2028_64;
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x28_32 = a4->f0x8_32;
    a2->f0x20_64 = a4->f0x0_64;
    v5 = a1->f0x200c_32;
    if (v5 != a1->f0x2008_32) {
        v6 = v5;
    } else {
        v7 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_1413af600)(((char *)((void *)a1)) + 8200, (v5 > 1 ? v7 : 1) + v5, (uint8_t)v7);
        v6 = a1->f0x200c_32;
    }
    v8 = (void *)a1->f0x2010_64;
    a1->f0x200c_32 = v6 + 1;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint64_t)(uint32_t)v6 * 48;
    *(uint64_u *)(((char *)(v9)) + 8) = 0xfffffffffffcffff;
    *(uint32_u *)(((char *)(v9)) + 16) = 0xffffffff;
    *(uint64_u *)(((char *)(v9)) + 32) = 0xffffffffffffffff;
    *(uint32_u *)(((char *)(v9)) + 40) = 0xffffffff;
    sub_144ecf790(((struct s_140799f90_1 *)(v9)), a2); return;
}

int32_t sub_1413afa60(struct s_1413afa60_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    struct class_146682400 *v2;

    if (a1->f0x4_32 != 0 || a1->f0x2030_64 != 0) {
        return 0;
    }
    if (a1->f0x2018_64 != 0) {
        v1 = 0;
    } else {
        v2 = (struct class_146682400 *)sub_144f97130(96);
        if (v2 != NULL) {
            ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v2))->ctor_2();
            v2->f0x10_32 = 0xffffffff;
            *(uint128_u *)(((char *)((void *)v2)) + 20) = 0;
            v2->vt = ((struct class_146682400_vtbl *)((void *)&g_146682400));
            *(uint128_u *)(((char *)((void *)v2)) + 48) = 0;
            v2->f0x40_64 = 0;
            v2->f0x28_32 = 0xffffffff;
            v2->f0x48_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 80) = 0;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            a1->f0x2018_64 = (uint64_t)v2;
        }
        sub_1412a95f0(a1, 0);
        if (a1->f0x2018_64 == 0) {
            return 0;
        }
        a1->f0x2028_64 = a2;
        a1->f0x2041_8 = a4;
        if ((a3 | a4) != 1) {
            sub_1412a95f0(a1, 1);
            a1->f0x2040_8 = 1;
        } else {
            sub_1412a95f0(a1, 2);
        }
        v1 = 1;
    }
    return v1;
}
