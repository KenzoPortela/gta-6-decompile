#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f66290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141f66290(void)
{
    uint32_t v1, v2, v3, v5, v36;
    uint64_t v4, v6, v8, v9, v11, v15, v16, v19, v20, v21, v23, v24, v34, v35;
    void *v7, *v25, *v33;
    uint16_t v10, v12, v13, v14;
    v256_t v17, v18, v22, v26, v27, v28, v29, v30;
    uint128_t v31, v32;
    uint64_t local_90;

    v1 = *(uint32_u *)&g_14ab41f08;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (*(uint64_u *)(g_14ab3ff08 + ((uint64_t)v2 << 5)) != 0) goto continue_b3;
        v4 = (int64_t)(int32_t)v2 << 5;
        v5 = v3 - 1;
        v6 = (int64_t)(int32_t)v3 << 5;
        v7 = (void *)g_14ab3ff08 + v4;
        *(uint32_u *)&g_14ab41f08 = v5;
        v8 = v6 + (uint64_t)g_14ab3fee8;
        if (v5 == v2) {
            *(uint64_u *)(g_14ab3ff20 + v4) = *(uint64_u *)(g_14ab3ff00 + v6);
            v2 = v2 - 1;
            v3 = *(uint32_u *)&g_14ab41f08;
        } else {
            sub_145302dc0(v7, *(uint64_u *)v8);
            v9 = v4 + (uint64_t)g_14ab3ff18;
            v10 = *(uint16_u *)v9;
            v11 = v6 + (uint64_t)g_14ab3fef8;
            v12 = *(uint16_u *)v11;
            if (v10 == v12 || *(uint16_u *)(g_14ab3ff1a + v4) == 0) {
                v13 = v10;
                v14 = v12;
            } else {
                v15 = *(uint64_u *)(g_14ab3ff10 + v4);
                if (v15 == 0) {
                    v13 = v10;
                    v14 = v12;
                } else {
                    sub_144d9c130(v15);
                    v13 = *(uint16_u *)v9;
                    v14 = *(uint16_u *)v11;
                }
            }
            if (v13 != v14) {
                *(uint16_u *)v9 = v14;
                *(uint16_u *)(g_14ab3ff1a + v4) = v14;
                if (v14 == 0) {
                    *(uint64_u *)(g_14ab3ff10 + v4) = 0;
                    *(uint64_u *)(g_14ab3ff20 + v4) = *(uint64_u *)(g_14ab3ff00 + v6);
                    v2 = v2 - 1;
                    v3 = *(uint32_u *)&g_14ab41f08;
                    goto continue_b3;
                }
                v16 = sub_144d9c140(4, (uint32_t)v14 << 3);
                v17 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v18 = v_eq32x8(v17, v17);
                v19 = (uint64_t)v14 + 0x1fffffffffffffff;
                v20 = v19 & 0x1fffffffffffffff;
                v21 = v20 - ((uint32_t)v19 & 7) + 8;
                local_90 = v21;
                v22 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v23 = 0;
                v24 = 0;
                do {
                    v25 = (void *)(v16 + v23);
                    v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                    v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 48), (uint128_t)((uint64_t)v25 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 32), (uint128_t)((uint64_t)v25 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 8), 0, 2)), v256(0, 0, 0, 0))));
                    v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v18);
                    v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                    v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v18);
                    v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
                    if (((uint8_t)v31 & 1) != 0) {
                        *(uint32_u *)(v16 + (v24 << 3)) = 0;
                    }
                    v32 = v_shuffle32x4(v31, v31, 0, 2, 1, 3);
                    if (((uint8_t)(v32 >> 16) & 1) != 0) {
                        *(uint32_u *)(v16 + (v24 << 3) + 8) = 0;
                    }
                    if (((uint8_t)(v32 >> 32) & 1) != 0) {
                        *(uint32_u *)(v16 + (v24 << 3) + 16) = 0;
                    }
                    if (((uint8_t)(v32 >> 48) & 1) != 0) {
                        *(uint32_u *)(v16 + (v24 << 3) + 24) = 0;
                    }
                    if (((uint8_t)(v32 >> 64) & 1) != 0) {
                        *(uint32_u *)(v16 + (v24 << 3) + 32) = 0;
                    }
                    if (((uint8_t)(v32 >> 80) & 1) != 0) {
                        *(uint32_u *)(v16 + (v24 << 3) + 40) = 0;
                    }
                    if (((uint8_t)(v32 >> 96) & 1) != 0) {
                        *(uint32_u *)(v16 + (v24 << 3) + 48) = 0;
                    }
                    if (((uint8_t)(v32 >> 112) & 1) != 0) {
                        *(uint32_u *)(v16 + (v24 << 3) + 56) = 0;
                    }
                    v24 = v24 + 8;
                    v23 = v23 + 64;
                } while (v21 != v24);
                *(uint64_u *)(g_14ab3ff10 + v4) = v16;
                v14 = *(uint16_u *)v9;
            } else {
                v16 = *(uint64_u *)(g_14ab3ff10 + v4);
            }
            if (v14 != 0) {
                v33 = *(ptr_u *)(g_14ab3fef0 + v6);
                v34 = (uint32_t)v14 << 3;
                v35 = 0;
                for (;;) {
                    *(uint64_u *)(v16 + v35) = *(uint64_u *)(v33 + v35);
                    v35 = v35 + 8;
                    if (v34 == v35) break;
                }
                *(uint64_u *)(g_14ab3ff20 + v4) = *(uint64_u *)(g_14ab3ff00 + v6);
                v2 = v2 - 1;
                v3 = *(uint32_u *)&g_14ab41f08;
            } else {
                *(uint64_u *)(g_14ab3ff20 + v4) = *(uint64_u *)(g_14ab3ff00 + v6);
                v2 = v2 - 1;
                v3 = *(uint32_u *)&g_14ab41f08;
            }
        }
    continue_b3:
        v36 = v2 + 1;
        v2 = v36;
    } while (v2 < v3);
    return;
}

int32_t sub_141f665e0(struct s_1450caf90_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    void *v6;
    uint64_t local_10;

    local_10 = (uint64_t)a1;
    sub_1450caf90(a1, &local_10);
    v1 = (struct s_1450cb0e0_0 *)local_10;
    v2 = *(uint32_u *)&g_14ab41f08;
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else if (*(uint64_u *)&g_14ab3ff08 == (uint64_t)v1) {
        v3 = 0;
    } else {
        v4 = (int64_t)v2 - 1;
        v5 = 0;
        v6 = (void *)&g_14ab3ff28;
        for (;;) {
            if (v4 == v5) {
                v3 = 0xffffffff;
                break;
            }
            v5 = v5 + 1;
            if (*(uint64_u *)v6 == (uint64_t)v1) {
                v3 = v5 < (uint64_t)v2 ? (uint32_t)v5 : 0xffffffff;
                break;
            }
            v6 = v6 + 32;
        }
    }
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_10);
    }
    return v3;
}
