#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145385f30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/renderer/renderer_145203d50.h"

void sub_145385f30(struct s_145385f30_0 *a1)
{
    uint64_t r11;
    uint16_t v1, v19;
    uint64_t v2, v3, v4, v5, v6, v11, v13, v22, v23, v27, v28, v29, v33;
    uint32_t v7, v8, v9, v10, v25, v26;
    v256_t v12, v14, v17;
    uint128_t v15, v16;
    int16_t v18, v21, v34;
    struct s_145385f30_32 *v20;
    uint8_t v24;
    struct s_145385f30_33 *v30;
    void *v31, *v32;
    uint8_t local_1a8[40];
    uint16_t local_180;

    v1 = *(uint16_u *)&g_14854fe80;
    if (v1 == 0) {
        *(uint64_u *)&local_1a8[32] = 0xffffffffffffffff;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 * 2896;
        *(uint64_u *)&local_1a8[32] = 0;
        v5 = 0;
        v6 = 0xffffffff;
        v7 = 0xffffffff;
        v2 = 0;
        v3 = 0;
        do {
            v8 = *(uint64_u *)(g_148528c08 + v5);
            if (((uint8_t)v8 & 4) != 0) {
                v9 = *(uint32_u *)(g_148528c18 + v5);
                v6 = v9;
                v2 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
            }
            if (((uint8_t)v8 & 0x20) != 0) {
                r11 = (r11 & 0xffffffffffffff00) | *(uint8_t *)(g_148528c18 + v5);
                *(uint64_u *)&local_1a8[32] = *(uint64_u *)&local_1a8[32] | ((uint64_t)1 << (r11 & 0x3f));
            }
            if ((v8 >> 17) & 1) {
                v7 = *(uint32_u *)(g_148528c18 + v5);
            }
            if ((v8 >> 18) & 1) {
                v3 = (uint64_t)1 << (*(uint8_t *)(g_148528c18 + v5) & 0x3f);
            }
            v5 = v5 + 2896;
        } while (v4 != v5);
        *(uint64_u *)&local_1a8[32] = ~*(uint64_u *)&local_1a8[32];
        if ((((uint32_t)v6 != -1) & (v7 != -1)) != 0 && (v10 = *(uint32_u *)&g_1475311d0, (((uint8_t)v10 | (((uint8_t)~v10 & 0x28) == 0)) & 1) == 0)) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1423df8e0)(v6, v7, 0, 1)   == 0) {
                v11 = a1->f0x10_64;
                v12 = zext256_64((uint64_t)(int32_t)rol32(0xfffffffe, (uint8_t)v7 & 0x1f));
                v13 = 0;
                do {
                    v14 = v_slt64x4(xor256(or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000297, 0x8000000000000297, 0x8000000000000297, 0x8000000000000297));
                    __unknown("unlifted vpmaskmovq mem=read",   v11,   v13,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
                    v17 = and256(concat256_128(v15, v16), v_shuffle64x4(v12, v12, 0, 0, 0, 0));
                    __unknown("unlifted vpmaskmovq mem=rw",   v11,   v13,   trunc128_256(v14),   trunc128_256(v17),   extract128_256(v14, 128),   extract128_256(v17, 128));
                    v13 = v13 + 4;
                } while (v13 != 664);
                *(uint64_u *)&g_147531180 = 0x4380000043800000;
                *(uint64_u *)((void *)&g_147531180 + 8) = 0xc3800000c3800000;
            }
        }
    }
    sub_145204760(&local_180, a1->f0x20_64);
    v18 = local_180;
    if (v18 < 0) {
        return;
    }
    v19 = v18;
    do {
        v20 = *(ptr_u *)(local_1a8 + ((uint64_t)v19 << 3) + 48);
        v21 = v20->f0x32_16;
        v22 = a1->f0x10_64 + ((int64_t)v21 << 3);
        v23 = *(uint64_u *)v22;
        if ((v23 & v2) == 0) {
            v23 = v23 & *(uint64_u *)&local_1a8[32];
            *(uint64_u *)v22 = v23;
        }
        if (v23 == 0) goto continue_b19;
        v24 = v20->f0x30_8;
        v25 = (uint32_t)((*(uint32_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)((uint32_t)v21 >> 5) << 2)) >> ((uint32_t)(uint16_t)v21 & 0x1f)) & 1) << 1;
        if (v24 != 2) {
            if (v24 != 1) {
                if (v24 == 0) {
                    v26 = v25 + 1024;
                    sub_1406ed3b0(a1, v20, v20->f0x50_64, v25 | 0x2400);
                    sub_1406ed3b0(a1, v20, v20->f0x58_64, v26);
                    sub_1406ed3b0(a1, v20, v20->f0x40_64, v26);
                    sub_1406ed3b0(a1, v20, v20->f0x48_64, v26);
                    sub_1406ed3b0(a1, v20, v20->f0x60_64, v26);
                    v27 = (int64_t)(int16_t)v20->f0x32_16 << 3;
                    v28 = a1->f0x10_64 + v27;
                    v29 = *(uint64_u *)v28;
                    *(uint64_u *)v28 = 0xffffffffffffffff;
                    sub_1406ed3b0(a1, v20, v20->f0x68_64, 1040);
                    *(uint64_u *)(a1->f0x10_64 + v27) = v29;
                }
            } else {
                sub_1406ed3b0(a1, v20, v20->f0x80_64, v25 | 5);
                sub_1406ed3b0(a1, v20, v20->f0x88_64, v25 | 0x1425);
                if ((*(uint64_u *)v22 & v3) == 0) goto continue_b19;
                v30 = (struct s_145385f30_33 *)v20->f0x28_64;
                if (v30 == NULL) goto continue_b19;
                v31 = (void *)a1->f0x10_64;
                do {
                    v32 = v31 + ((int64_t)(int16_t)v30->f0x32_16 << 3);
                    v33 = *(uint64_u *)v32;
                    if ((v33 & v3) == 0) {
                        *(uint64_u *)v32 = v33 | v3 | 0x4000000000000000;
                    }
                    v30 = (struct s_145385f30_33 *)v30->f0x20_64;
                } while (v30 != NULL);
            }
        } else {
            sub_1406ed3b0(a1, v20, v20->f0x40_64, ((v23 & 0x4000000000000000) != 0 ? 3201 : ((uint32_t)(v23 >> 63) << 10) | 0x81) | v25);
        }
    continue_b19:
        sub_145204700(&local_180);
        v34 = local_180;
        v19 = v34;
    } while ((int16_t)v19 > -1);
    return;
}
