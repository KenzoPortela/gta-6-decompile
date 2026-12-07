#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/physics/physics_1400518a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140645720.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eac490.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/scene/scene_145854d90.h"
#include "americas/src/sub_story/game/task/ai_145c63240.h"

void sub_141e97760(void)
{
    uint64_t v1, v8, v9, v13;
    struct class_1463ce850 *v2;
    struct s_14143dd60_0 *v3;
    struct s_14019a3d0_0 *v4;
    bool v5;
    void *v6;
    uint32_t v7, v12;
    struct s_141e97760_32 *v10;
    struct s_141e97760_33 *v11;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[24];
    uint8_t local_78[32];
    uint8_t local_58[16];

    v1 = sub_144eac4f0(0);
    sub_140644b10(((struct s_140005030_32 *)(local_98)), (uint32_t)v1);
    sub_140644ef0();
    sub_141e97c70();
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v3 = (struct s_14143dd60_0 *)v2->vt->vf74(v2);
    if (v3 != NULL) {
        v4 = (struct s_14019a3d0_0 *)sub_141e97be0();
        v5 = v4 == NULL;
        if (!v5) {
            sub_1406453c0(v4, v3, 0);
        }
        *(uint128_t *)local_58 = 0;
        sub_14143dd60(v3, ((struct s_140a7ac70_2 *)(local_58)));
        v6 = *(ptr_u *)&local_58[8];
        v7 = *(uint32_u *)&local_58[4];
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_141e97760_32 *)(*(ptr_u *)(((char *)(v6)) + v9)));
                v11 = (struct s_141e97760_33 *)v10->f0x20_64;
                if (v11 != NULL && v11->f0x10_64 == 0x32996e5ec8c16a96) {
                    v12 = v10->f0x18_32;
                    *(uint32_u *)local_90 = 1;
                    *(uint64_u *)&local_90[16] = 0;
                    local_c0 = 0;
                    local_bc = v12;
                    sub_140645720(&local_a0);
                    v13 = local_a0;
                    *(v256_u *)local_78 = v256(0, 0, 0, 0);
                    sub_14107ca10(v4, v12, v13, local_78);
                    local_a8 = ((uint64_t)(sub_141e97a10(&local_bc) + 8));
                    ((struct class_146529318 *)((struct class_146529318 *)&local_b8))->ctor(((void *)(sub_145c63240(&local_a8))));
                    local_b8 = (uint64_t)&g_146529318;
                    *(uint64_u *)&local_90[16] = sub_1408bb600(local_b0);
                    sub_141e97940(v4, v12, local_90, ((uint64_t)(&local_c0)));
                    local_b8 = (uint64_t)&g_146529318;
                    sub_14065fe80(&local_b0);
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        if (!v5) {
            sub_14019a3d0(v4);
            sub_141e97c20(v4);
        }
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_98)));
    return;
}

void sub_141e97940(struct s_141e97940_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141e97940_32 *v4;
    struct s_141e97940_33 *v5;
    uint8_t local_b0[136];

    sub_144eac4a0(((struct s_140ba3960_32 *)(local_b0)), ((struct s_140003340_34 *)(a1->f0xd0_64)), a1, 0xffffffff);
    sub_140644ef0();
    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)(a1->f0x8_64 + 16);
        v3 = 0;
        for (;;) {
            v4 = ((struct s_141e97940_32 *)(*(ptr_u *)v2));
            if (v4->f0x20_32 == a2) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b6;
            v2 = ((char *)(v2)) + 48;
        }
        v5 = (struct s_141e97940_33 *)sub_1400518a0(v4->f0x28_32, ((void *)(v4->f0x30_64)), 0x8eb63f84);
        if (v5 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144eac490)(local_b0, (uint32_t)v3, 132);
            sub_145854d90(((struct s_140150f90_33 *)(local_b0)), *(uint32_u *)(v5->f0x8_64 + 4), *(uint64_u *)(*(uint64_u *)*(uint64_u *)v2 + 80), a3, a4);
        }
    }
L_b6:
    sub_140645130();
    sub_144eac600(((struct s_144eac600_0 *)(local_b0)));
    return;
}

struct s_141e97a10_16 *sub_141e97a10(void *a1)
{
    uint32_t v1, v10, v12, v14, v21, v22;
    int32_t v2;
    uint64_t v3, v5, v8, v15, v17, v24;
    v256_t v4, v6, v7, v9;
    uint8_t v11;
    void *v13, *v16, *v20, *v23;
    struct s_141e97a10_32 *v18, *v19;
    struct s_141e97a10_16 *v25;

    v1 = *(uint32_u *)&g_149feda08;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_149feda08 = v2;
        v3 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_149feda00 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v3,   v8,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_149feda17 = 1;
        v10 = v2;
        v11 = 0;
    } else {
        v10 = v1;
        v11 = *(uint8_t *)&g_149feda17 == 0;
    }
    v12 = *(uint32_u *)&g_149feda10 + 1;
    *(uint32_u *)&g_149feda10 = v12;
    if (v12 != v10 || v11 != 0) {
        v13 = *(ptr_u *)&g_149feda00;
    } else {
        v14 = (uint32_t)sub_1400f6200(v10);
        v15 = (uint64_t)v14 << 3;
        v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
        memset(v13, 0, v15);
        v16 = *(ptr_u *)&g_149feda00;
        if (v10 != 0) {
            v17 = 0;
            do {
                v18 = ((struct s_141e97a10_32 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                while (v18 != NULL) {
                    v19 = (struct s_141e97a10_32 *)v18->f0x18_64;
                    v20 = ((char *)(v13)) + ((uint64_t)(v18->f0x0_32 % v14) << 3);
                    v18->f0x18_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v18;
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 != v10);
        }
        *(uint32_u *)&g_149feda08 = v14;
        if (v16 == NULL) {
            v21 = v14;
        } else {
            sub_144d9c130(((uint64_t)(v16)));
            v21 = *(uint32_u *)&g_149feda08;
        }
        *(ptr_u *)&g_149feda00 = v13;
        v10 = v21;
    }
    v22 = *(uint32_u *)a1;
    v23 = ((char *)(v13)) + ((uint64_t)(v22 % v10) << 3);
    v24 = *(uint64_u *)v23;
    v25 = (struct s_141e97a10_16 *)sub_144f97130(32);
    if (v25 != NULL) {
        v25->f0x0_32 = v22;
        sub_145741480(((char *)((void *)v25)) + 8);
        v25->f0x18_64 = v24;
    }
    *(ptr_u *)v23 = v25;
    return v25;
}

void *sub_141e97be0(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee628)));
    if (v1 == NULL) {
        return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
    }
    return v1;
}

void sub_141e97c20(void *a1)
{
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee628)), ((uint64_t)(a1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee628)), a1); return;
}

void sub_141e97c70(void)
{
    uint32_t v1, v2, v5, v10;
    void *v3, *v9, *v13;
    uint64_t v4, v6, v11, v12;
    struct s_141e97c70_32 *v7, *v8;

    v1 = *(uint32_u *)&g_149feda08;
    v2 = *(uint32_u *)&g_149feda10;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_149feda10 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_149feda00;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v4 << 3;
        v7 = ((struct s_141e97c70_32 *)(*(ptr_u *)(((char *)(v3)) + v6)));
        if (v7 == NULL) goto continue_b13;
        do {
            v8 = (struct s_141e97c70_32 *)v7->f0x18_64;
            v9 = (void *)v7->f0x10_64;
            v10 = v7->f0xc_32;
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 3;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(((char *)(v9)) + v12);
                    if (v13 != NULL) {
                        VCALL(v13, 0)(v13, 1);
                    }
                    v12 = v12 + 8;
                } while (v11 != v12);
                v9 = (void *)v7->f0x10_64;
            }
            v7->f0xc_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
            v5 = v5 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v3 = *(ptr_u *)&g_149feda00;
    continue_b13:
        *(uint64_u *)(((char *)(v3)) + v6) = 0;
        v4 = v4 + 1;
    } while (v4 < v1 && v5 != 0);
    *(uint32_u *)&g_149feda10 = 0;
    return;
}
