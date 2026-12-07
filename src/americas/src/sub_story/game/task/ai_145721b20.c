#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145721b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/task/ai_1448310d0.h"
#include "americas/src/sub_story/game/task/ai_144831170.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_145721b20(struct s_145721b80_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t local_10;

    if ((uint8_t)sub_145721b60(a1, a3, a5, &local_10) == 0) {
        return;
    }
    sub_145721b70(a2, local_10); return;
}

int8_t sub_145721b60(struct s_145721b80_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_145721b80(a1, a2, a3, a4);
}

void sub_145721b70(void *a1, struct s_145721cd0_1 *a2)
{
    sub_145721cd0(a1 + 64, a2); return;
}

int8_t sub_145721b80(struct s_145721b80_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_145721c10(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, local_48, a2, 34);
        v2 = (uint64_t)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, local_48, a2, 34);
        v2 = (uint64_t)local_48;
    }
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_140198500(*(uint64_u *)v3, a4);
        return 1;
    }
    return sub_145721c10(a1, a2, a3, a4);
}

int8_t sub_145721c10(struct s_145721c10_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_145721c10_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_145721c10_33 *v5;
    uint64_t v6;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_145721c10_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 == 2) goto L_b4;
        } else if (v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_145721c10_33 *)sub_14000ed20(v1, a2, 34, &local_38);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_145721c10_33 *)sub_144e28fc0(v1, a2, 34);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
    return 0;
}

void sub_145721cd0(struct s_145721cd0_0 *a1, struct s_145721cd0_1 *a2)
{
    struct s_141ba8980_0 *v1;
    uint32_t v2, v5, v12, v13, v16, v21;
    struct s_145721cd0_32 *v3;
    float v4;
    uint64_t v6, v7, v8, v11, v15, v18, v19, v20, v22, v23;
    void *v9, *v14, *v17;
    struct s_145721cd0_33 *v10;
    uint128_t v24;
    uint8_t local_1f8[32];
    uint8_t local_1d8[104];
    uint8_t local_170[32];
    uint8_t local_148[73];
    uint8_t local_f8[200];

    v1 = (struct s_141ba8980_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xd0_8 == 1) {
        if (a2->f0xd8_8 == 0) {
            v2 = a1->f0xc_32;
            if (v2 != 0) {
                v3 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(v2 - 1) << 3));
                v4 = v3->f0x10_f32;
                if (v3->f0x14_32 >= (uint32_t)f32_to_i64_trunc(f32_round_ceil(v4))) {
                    sub_141ba8980(v1, v4, (void *)a1 + 112);
                    *(uint64_u *)&local_1d8[8] = a2->f0x8_64;
                    *(uint128_t *)&local_1d8[16] = *(uint128_t *)((void *)a2 + 16);
                    *(ptr_u *)local_1d8 = (void *)&g_14669d5a8;
                    *(uint64_u *)&local_1d8[32] = 2;
                    v5 = a2->f0x24_32;
                    if (v5 != 0) {
                        v6 = (uint64_t)v5 << 4;
                        if (v5 >= 3) {
                            *(uint32_u *)&local_1d8[32] = v5;
                        }
                        v7 = (uint64_t)a2 + v6 + 40;
                        v8 = 40;
                        do {
                            v9 = (void *)a2 + v8;
                            v10 = *(ptr_u *)v9;
                            v11 = (uint64_t)local_1f8 + v8;
                            *(ptr_u *)(v11 + 32) = v10;
                            if (v10 != NULL) {
                                v12 = atomic_add32((uint64_t)&v10->f0x30_32, 1);
                            }
                            *(uint32_u *)(v11 + 40) = *(uint32_u *)(v9 + 8);
                            v8 = v8 + 16;
                        } while ((uint64_t)v9 + 16 != v7);
                        *(uint32_u *)&local_1d8[36] = v5;
                    }
                    *(uint64_u *)&local_1d8[88] = a2->f0x58_64;
                    *(uint128_u *)&local_1d8[72] = *(uint128_u *)((void *)a2 + 72);
                    *(uint64_u *)&local_1d8[96] = 2;
                    v13 = a2->f0x64_32;
                    if (v13 != 0) {
                        v14 = (void *)a2 + 104;
                        v15 = (uint64_t)v13 << 3;
                        if (v13 >= 3) {
                            *(uint32_u *)&local_1d8[96] = v13;
                        }
                        memcpy(local_170, v14, v15);
                        *(uint32_u *)&local_1d8[100] = v13;
                    }
                    *(uint64_u *)&local_170[24] = 2;
                    v16 = a2->f0x84_32;
                    if (v16 != 0) {
                        v17 = (void *)a2 + 144;
                        v18 = (uint64_t)v16 << 5;
                        if (v16 >= 3) {
                            *(uint32_u *)&local_170[24] = v16;
                        }
                        memcpy(local_148, v17, v18);
                        *(uint32_u *)&local_170[28] = v16;
                    }
                    *(uint8_t *)&local_148[72] = a2->f0xd8_8;
                    *(uint64_u *)&local_148[64] = a2->f0xd0_64;
                    sub_1448310d0(local_f8, (void *)a2 + 224);
                    v19 = sub_140efa9a0(*(uint16_u *)(a1->f0x98_64 + 122));
                    *(uint64_u *)&local_1d8[80] = a1->f0x90_64;
                    *(uint32_u *)&local_1d8[88] = v19;
                    v20 = sub_140efa960(a1->f0x58_64, a1->f0x60_64, local_1d8);
                    *(ptr_u *)local_1d8 = (void *)&g_14669d5a8;
                    sub_144831170(local_f8);
                    *(uint64_u *)&local_170[24] = 2;
                    *(uint64_u *)&local_1d8[96] = 2;
                    v21 = *(uint32_u *)&local_1d8[36];
                    if (v21 != 0) {
                        v22 = (uint64_t)v21 << 4;
                        v23 = 0;
                        do {
                            sub_1414d36a0(*(uint64_u *)(local_1f8 + v23 + 72));
                            v23 = v23 + 16;
                        } while (v22 != v23);
                    }
                    *(uint64_u *)&local_1d8[32] = 2;
                    *(ptr_u *)local_1d8 = (void *)&g_146209118;
                    sub_144faf870(local_1d8);
                    if ((uint8_t)v20 != 0) {
                        v24 = a2->f0xd0_64;
                        a1->f0xbc_64 = v_shuffle32x4(v24, v24, 1, 0, 6, 7);
                        return;
                    }
                    return;
                }
            }
        }
    }
    if ((uint8_t)sub_140efa960(a1->f0x58_64, a1->f0x60_64, a2) != 0) {
        v24 = a2->f0xd0_64;
        a1->f0xbc_64 = v_shuffle32x4(v24, v24, 1, 0, 6, 7);
    }
    return;
}
