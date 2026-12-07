#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141793c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141793c50(void *a1, uint16_t a2, int32_t a3, void *a4, uint8_t a5)
{
    struct s_1407e7cc0_0 *v1;
    int32_t v2, v8, v12, v13, v15, v30;
    uint64_t v3, v4, v9, v34;
    uint32_t v5, v16, v22, v31, v32, v33;
    struct s_141793c50_36 *v6;
    struct s_141793c50_37 *v7;
    struct s_141793c50_34 *v10;
    struct s_141793c50_35 *v11;
    bool v14;
    v256_t v17, v23, v24, v25, v26, v27;
    uint128_t v18, v19, v20, v21, v28, v29;
    uint8_t local_e8[76];
    uint32_t local_9c;
    uint8_t local_98[32];
    uint128_t local_78;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14ab72e08;
    local_9c = 2;
    local_78 = *(uint128_t *)a1;
    v2 = (uint32_t)sub_1407e7cc0(v1, &local_78, &g_146516580, local_98, 4, &local_9c, &local_9c, 0);
    if (v2 < 1) {
        v3 = *(uint64_u *)&g_146df5b88;
    } else {
        if (a5 == 0) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = (struct s_141793c50_36 *)sub_144da10f0(*(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_e8 + (v4 << 3) + 80) - 32) & 0xfffffffffffffff0) + 156));
                if (v6 == NULL) goto continue_b34;
                v7 = (struct s_141793c50_37 *)sub_144f3ea40(v6->f0x650_64, 114);
                if (v7 == NULL || v7->f0x110_16 != a2) goto continue_b34;
                v8 = v7->f0x5c8_32;
                if (v8 >= 0) {
                    v5 = v5 | ((uint32_t)1 << ((uint32_t)v8 & 0x1f));
                }
            continue_b34:
                v4 = v4 + 1;
            } while ((uint32_t)v2 != v4);
        } else {
            v9 = 0;
            v5 = 0;
            do {
                v10 = (struct s_141793c50_34 *)sub_144da10f0(*(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_e8 + (v9 << 3) + 80) - 32) & 0xfffffffffffffff0) + 156));
                if (v10 == NULL) goto continue_b8;
                v11 = (struct s_141793c50_35 *)sub_144f3ea40(v10->f0x650_64, 114);
                if (v11 == NULL) goto continue_b8;
                if (v11->f0x110_16 == a2) {
                    v12 = v11->f0x5c8_32;
                    if (v12 >= 0) {
                        v5 = v5 | ((uint32_t)1 << ((uint32_t)v12 & 0x1f));
                    }
                }
                v13 = (uint32_t)sub_141793f60(v11, a2);
                if (v13 >= 0) {
                    v5 = v5 | ((uint32_t)1 << ((uint32_t)v13 & 0x1f));
                }
            continue_b8:
                v9 = v9 + 1;
            } while ((uint32_t)v2 != v9);
        }
        if (v5 != 0) {
            v14 = a3 < 1;
            if (v14) {
                v15 = 0;
            } else {
                v16 = a3 - 1;
                v17 = zext256_32(v5);
                v18 = 0;
                v19 = 0;
                v20 = u128(0x300000002, 0x100000000);
                v21 = u128(0x700000006, 0x500000004);
                v22 = (uint32_t)(a3 + 7) & 0x7ffffff8;
                do {
                    v23 = concat256_128(v21, v20);
                    v24 = v_add32x8(v23, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v25 = concat256_128(v19, v18);
                    v26 = v_add32x8(and256(v_lshrv32x8(v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), and256(v23, v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f))), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v25);
                    v18 = trunc128_256(v26);
                    v19 = extract128_256(v26, 128);
                    v20 = trunc128_256(v24);
                    v21 = extract128_256(v24, 128);
                    v22 = v22 - 8;
                } while (v22 != 0);
                v27 = v_select32x8(v_eq32x8(v23, v_umin32x8(v23, v_shuffle32x8(zext256_32(v16), zext256_32(v16), 0, 0, 0, 0, 0, 0, 0, 0))), v26, v25);
                v28 = v_add32x4(v_shuffle32x4(extract128_256(v27, 128), trunc128_256(v27), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v27, 128), trunc128_256(v27), 1, 3, 5, 7));
                v29 = v_add32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v15 = v_add32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            }
            v30 = a3 - v15;
            v3 = *(uint64_u *)&g_146df5b88;
            if (a3 > v15) {
                v3 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                *(uint64_u *)&g_146df5b88 = v3;
                if (!v14) {
                    v31 = 0;
                    v32 = f32_to_i32_trunc((float)v30 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
                    do {
                        if ((v5 >> (v31 & 0x1f)) & 1) goto continue_b23;
                        if (v32 == 0) {
                            *(uint32_u *)a4 = v31;
                            return;
                        }
                        v32 = v32 - 1;
                    continue_b23:
                        v33 = v31 + 1;
                        v31 = v33;
                    } while ((uint32_t)a3 != v31);
                }
            }
        } else {
            v3 = *(uint64_u *)&g_146df5b88;
        }
    }
    v34 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v34;
    v31 = f32_to_i32_trunc((float)a3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fff));
    *(uint32_u *)a4 = v31;
    return;
}

int32_t sub_141793f60(struct s_141793f60_0 *a1, uint16_t a2)
{
    struct s_141793f60_32 *v1;

    v1 = (struct s_141793f60_32 *)a1->f0x780_64;
    if (v1 == NULL || v1->f0x4_32 == 0) {
        return 0xffffffff;
    }
    return sub_141793f90((void *)a1 + 1920, a2);
}

int32_t sub_141793f90(struct s_141793f90_0 *a1, uint16_t a2)
{
    uint32_t v1, v2, v3, v5, v9, v11, v13, v15;
    bool v4, v12, v17, v21;
    void *v6;
    uint64_t v7, v8, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    if (a1->f0xc_32 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a1->f0x18_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&a1->f0x18_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0xc_32;
                if (v5 == 0) {
                    v1 = 0xffffffff;
                    sub_140323580((void *)a1 + 24);
                    return v1;
                }
                v6 = (void *)a1->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v6 + v8 + 4);
                    if ((uint16_t)sub_1410dae10(v9) == a2) break;
                    v8 = v8 + 8;
                    if (v7 == v8) {
                        v1 = 0xffffffff;
                        sub_140323580((void *)a1 + 24);
                        return v1;
                    }
                }
                v1 = (uint32_t)sub_140e37200(v9);
                sub_140323580((void *)a1 + 24);
                return v1;
            }
            v10 = v2;
            v11 = atomic_cas32((uint64_t)&a1->f0x18_32, v2, v2 + 256);
            v12 = v2 == v11;
            if (v2 != v11) {
                v2 = v12 ? v10 : (uint64_t)v11;
                continue;
            }
            v13 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
            if (v13 != 0) {
                v14 = a1->f0x20_64;
                v15 = v13;
                for (;;) {
                    if (v14 < 4294967296) {
                        pause();
                        v14 = a1->f0x20_64;
                    } else {
                        v16 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v17 = v14 == v16;
                        v18 = v17 ? v14 : v16;
                        if (v14 == v18) goto L_b18;
                        v14 = v18;
                    }
                    if (v15 == 1) break;
                    v15 = v15 - 1;
                }
            }
            v19 = a1->f0x20_64;
            do {
                local_48 = v19;
                for (; v19 <= 4294967295; v19 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_48) != 0) goto L_b18;
                }
                v20 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                v21 = v19 == v20;
                v19 = v21 ? v19 : v20;
            } while (local_48 != (uint64_t)v19);
        L_b18:
            v2 = v10;
        }
    }
    return v1;
}
