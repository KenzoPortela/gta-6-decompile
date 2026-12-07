#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141436f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_141436f60(uint64_t a1, float a2, float a3)
{
    struct s_141436f60_33 *v1;
    uint64_t v2, v3, v6, v11, v12, v17, v18, v19, v20;
    struct s_141436f60_34 *v4;
    struct s_141436f60_36 *v5, *v9;
    uint32_t v7, v10, v14, v15, v16, v21;
    uint16_t v8;
    void *v13;
    int32_t v22;
    uint8_t v23;
    bool v24;

    if (!(a2 > a3)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = a1 >> 32;
                if ((((uint16_t)(a1 >> 32) == 0xfffe) | (v5->f0x10_8 != 6)) != 0) {
                    v7 = a1 >> 48;
                    v3 = VCALL(v5, 9)(v5, v7 != 0xffff ? v7 : 0);
                } else {
                    v8 = (uint16_t)sub_1403dc2f0(v4, v6);
                    if (v8 == 0xffff) {
                        v3 = 0;
                    } else if (v8 >= v5->f0x9a_16) {
                        v3 = 0;
                    } else {
                        v9 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v8 << 3));
                        if (v9 == NULL) {
                            v3 = 0;
                        } else {
                            v10 = a1 >> 48;
                            v3 = VCALL(v9, 9)(v9, v10 != 0xffff ? v10 : 0);
                        }
                    }
                }
            }
        }
    }
    v11 = v3 & v1->f0x10_64;
    if (__builtin_expect(!!(v11 >= v1->f0x18_32), 0)) {
        v11 = 0;
    }
    v12 = v1->f0x20_64 + v1->f0x1c_32 * v11;
    v13 = *(ptr_u *)(v12 + 16);
    v14 = *(uint32_u *)(v12 + 8) << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 80 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)v14 * 5;
    v18 = (uint64_t)(v15 >> 4) * 80 + ((uint64_t)(v15 & 0xf) << 2);
    if (v18 == v17) {
        return 0;
    }
    v19 = v17 + 16;
    v20 = v18 + 16;
    v21 = v14;
    do {
        v22 = *(uint32_u *)(v13 + v20);
        v23 = 1;
        if (__builtin_expect(!!(v22 < 379347673), 0)) {
            if (v22 == -555719009 || v22 == -170936567) {
                return v23;
            }
        } else {
            if (v22 == 379347673 || v22 == 396344983) {
                return v23;
            }
            if (v22 == 899021105) {
                return v23;
            }
        }
        if (v15 == v14) {
            v21 = v14;
            goto continue_b36;
        }
        v21 = v15 + 1;
        for (;;) {
            v24 = v21 == v14;
            if (v21 >= v14) {
                if (v24) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) goto continue_b36;
            v21 = v21 + 1;
        }
        v21 = v14;
    continue_b36:
        v20 = (uint64_t)(v21 >> 4) * 80 + ((uint64_t)(v21 & 0xf) << 2) + 16;
        v15 = v21;
    } while (v20 != v19);
    return 0;
}
