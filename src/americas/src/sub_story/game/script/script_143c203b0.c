#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c203b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc6040.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

int32_t sub_143c203b0(uint32_t a1, void *a2)
{
    struct s_143c203b0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v28, v29;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15, v16, v19, v20, v21, v22, v23, v24, v25;
    uint16_t v17;
    struct s_140aeb590_16 *v18, *v27;
    struct class_146600350 *v26;
    uint8_t local_150[8];
    uint8_t local_148[258];

    if (a1 == 0) {
        return 0;
    }
    v1 = (struct s_143c203b0_32 *)sub_143c205f0();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a1) goto continue_143c2043c;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = v14 != -1 ? v15 + 16 : 0;
                if (v14 == -1) {
                    return 0;
                }
                v17 = *(uint16_u *)(v15 + 32);
                if (v17 == 0) {
                    return 0;
                }
                v18 = (struct s_140aeb590_16 *)sub_140aeb590(v17, 0, &g_14abc4288);
                *(ptr_u *)a2 = v18;
                v19 = *(uint64_u *)&g_14abce178;
                if (((v19 + 0x1fffff >= (uint64_t)v18) & (v19 <= (uint64_t)v18)) == 1) {
                    v20 = *(uint64_u *)&g_14abce1e8;
                    v21 = (uint64_t)a2 - v20;
                    if (((v21 > 0xffffff) | ((uint64_t)a2 < v20)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
                        v18 = *(ptr_u *)a2;
                    }
                }
                if (v18 == NULL) {
                    return 0;
                }
                v22 = *(uint64_u *)&g_14ab56e38;
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, v22);
                *(uint32_u *)&local_150[4] = v17;
                v23 = 0;
                v24 = 0;
                do {
                    v25 = *(uint64_u *)(v16 + 8) + v23;
                    v26 = *(ptr_u *)(v25 + 96);
                    if (v26 != NULL) {
                        if ((uint8_t)sub_14519fae0(v26, local_148) == 0) {
                            v27 = *(ptr_u *)a2;
                            *(uint32_u *)local_150 = 0;
                            goto continue_b21;
                        }
                    }
                    v27 = *(ptr_u *)a2;
                    *(uint32_u *)local_150 = *(uint32_u *)v25;
                continue_b21:
                    sub_1453c7f30(v27, (uint32_t)v24, local_150);
                    v24 = v24 + 1;
                    v23 = v23 + 112;
                } while (v17 != v24);
                return *(uint32_u *)&local_150[4];
            continue_143c2043c:
                v28 = (v12 - 1) & v12;
                v12 = v28;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v29 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    return v29;
}

void *sub_143c205f0(void)
{
    return *(ptr_u *)&g_1492ac920;
}
