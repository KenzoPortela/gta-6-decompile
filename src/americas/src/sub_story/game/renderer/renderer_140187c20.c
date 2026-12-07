#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140187f10.h"
#include "americas/src/sub_story/game/audio/audio_142c29920.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_140187c20(void *a1, void *a2)
{
    uint64_t v1, v4, v5, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29;
    uint32_t v2, v8, v9, v12;
    struct s_140187c20_32 *v3;
    struct s_140187c20_33 *v6;
    struct s_140187c20_34 *v7;
    void *v19;
    uint8_t local_138[48];
    uint8_t local_108[160];

    v1 = VCALL(a1, 2)(a1);
    if ((uint32_t)v1 != ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)) {
        v2 = 0;
    } else {
        *(uint64_u *)&local_108[16] = 0;
        *(ptr_u *)&local_108[24] = (void *)sub_140187f10;
        *(uint128_t *)&local_108[32] = 0;
        *(uint64_u *)&local_108[48] = 0;
        *(ptr_u *)&local_108[56] = (void *)sub_140187f10;
        *(uint128_t *)&local_108[64] = 0;
        *(uint64_u *)&local_108[80] = 0;
        *(ptr_u *)&local_108[88] = (void *)sub_142ef2630;
        *(uint128_t *)&local_108[96] = 0;
        *(uint64_u *)&local_108[112] = 0;
        *(ptr_u *)&local_108[120] = (void *)class_146343720__vf5;
        *(uint128_t *)&local_108[128] = 0;
        *(uint64_u *)&local_108[144] = 0;
        *(ptr_u *)&local_108[152] = (void *)sub_142ef2660;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, class_146343720__vf5, sub_142ef2630)   > 4) {
            *(uint128_t *)local_108 = 0;
            sub_142ef26a0(local_108);
            v3 = *(ptr_u *)&local_108[8];
            v3->f0x0_64 = (uint64_t)a1;
            *(ptr_u *)&local_138[40] = v3;
            v3->f0x8_64 = (uint64_t)a2;
            v4 = 1;
            for (;;) {
                v4 = (uint32_t)v4 - 1;
                v5 = v4 << 4;
                v6 = *(ptr_u *)(*(uint64_u *)&local_138[40] + v5);
                if (v6 == NULL) {
                    v2 = 0;
                    break;
                }
                v7 = *(ptr_u *)(*(uint64_u *)&local_138[40] + v5 + 8);
                if (v7 == NULL) {
                    v2 = 0;
                    break;
                }
                v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6);
                if (v8 != ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)) {
                    v2 = 0;
                    sub_144d9c130(*(uint64_u *)&local_138[40]);
                    return v2;
                }
                v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6);
                v10 = VCALL(v6, 2)(v6);
                if (v9 > 4) {
                    if ((uint32_t)v10 != 5) {
                        v11 = v9;
                        goto continue_b15;
                    }
                    v12 = v6->f0xc_32;
                    if (v12 != v7->f0xc_32) {
                        v2 = 0;
                        sub_144d9c130(*(uint64_u *)&local_138[40]);
                        return v2;
                    }
                    if (v12 == 0) {
                        v11 = v9;
                        goto continue_b15;
                    }
                    v11 = *(uint32_u *)local_108;
                    v13 = 0;
                    do {
                        v14 = (uint32_t)v11;
                        v15 = v13 << 3;
                        v16 = *(uint64_u *)(v6->f0x10_64 + v15);
                        v17 = *(uint64_u *)(v7->f0x10_64 + v15);
                        if ((uint32_t)v4 != (uint32_t)v11) {
                            v18 = v14;
                            v14 = v4;
                            goto continue_b25;
                        }
                        v18 = ((uint32_t)v11 < 2 ? 1 : (uint32_t)v11 >> 1) + (uint32_t)v11;
                        v19 = (void *)sub_144d9c140(8, v18 << 4);
                        if ((uint32_t)v11 != 0) {
                            memcpy(v19, *(uint64_u *)&local_138[40], v14 << 4);
                        }
                        sub_144d9c130(*(uint64_u *)&local_138[40]);
                        *(ptr_u *)&local_138[40] = v19;
                        v11 = v18;
                    continue_b25:
                        v4 = (uint32_t)v14 + 1;
                        v13 = v13 + 1;
                        v20 = *(uint64_u *)&local_138[40] + ((uint64_t)(uint32_t)v14 << 4);
                        *(uint64_u *)v20 = v16;
                        *(uint64_u *)(v20 + 8) = v17;
                    } while (v13 < v6->f0xc_32);
                    v21 = *(uint64_u *)&local_138[40];
                    *(uint32_u *)local_108 = v18;
                    *(uint64_u *)&local_108[8] = v21;
                    goto continue_b15;
                }
                v22 = (uint64_t)local_138 + ((uint64_t)(uint32_t)v10 << 5);
                v23 = *(uint64_u *)(v22 + 64);
                v24 = *(uint64_u *)(v22 + 72);
                if (v23 == 0) {
                    v25 = ((fn_t)v24)(v6, v7);
                } else {
                    v25 = ((fn_t)v24)(v23, v6, v7);
                }
                if ((uint8_t)v25 != 0) {
                    v11 = v9;
                    goto continue_b15;
                }
                v2 = 0;
                sub_144d9c130(*(uint64_u *)&local_138[40]);
                return v2;
            continue_b15:
                if ((uint32_t)v4 == 0) {
                    v2 = (v11 & 0xffffffffffffff00) | 1;
                    if (*(uint64_u *)&local_138[40] != 0) break;
                    return v2;
                }
            }
            sub_144d9c130(*(uint64_u *)&local_138[40]);
        } else {
            v26 = (uint64_t)local_138 + ((uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   << 5);
            v27 = *(uint64_u *)(v26 + 64);
            v28 = *(uint64_u *)(v26 + 72);
            if (v27 != 0) {
                v29 = ((fn_t)v28)(v27, a1, a2);
            } else {
                v29 = ((fn_t)v28)(a1, a2);
            }
            v2 = v29;
        }
    }
    return v2;
}
