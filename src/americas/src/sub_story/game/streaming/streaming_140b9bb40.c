#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9bb40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

int32_t sub_140b9bb40(struct s_140b9bb40_0 *a1, struct s_140b9bb40_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2, v6, v7, v9, v13;
    int64_t v3, v15;
    bool v4;
    struct s_140b1ed80_0 *v5;
    struct s_140b9bb40_32 *v8;
    struct s_140b9bb40_37 *v10;
    struct s_140b9bb40_33 *v11;
    void *v12;
    struct s_140b9bb40_36 *v14;
    uint8_t local_49[1];
    uint8_t local_48[24];

    if ((a2->f0x58_8 & 0x40) != 0) {
        v1 = a2->f0x0_32;
        v2 = sub_144fa9750(v1);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rbp;
        }
        if (((~(uint8_t)sub_144fc2ca0(v1) & ((v1 & 0xff00) != 0)) | (uint8_t)v2) != 0) {
            return rbp;
        }
    }
    v3 = a1->f0x20_64;
    v4 = v3 < 0;
    if (v3 == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (!v4) {
        v5 = *(ptr_u *)&g_14abb75a0;
        *(uint128_t *)local_48 = *(uint128_u *)&a1->f0x10_64;
        v6 = a1->f0x38_64;
        *(uint64_u *)&local_48[16] = v6;
        v7 = sub_140b1ed80(v5, v6);
        if (v7 != 0) {
            v8 = *(ptr_u *)v7;
            if (v8 != NULL && v8->f0x30_16 == 0) {
                if (*(uint64_u *)(*(uint64_u *)(a2->f0x48_64 + 16) + 112) != 0) {
                    v9 = 0x18f226cb;
                    sub_142eb5c00(a2, v9);
                    rbp = 0;
                    return rbp;
                }
                v10 = (struct s_140b9bb40_37 *)sub_1408f8440((void *)a1 + 16, a2);
                if (v10->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v10->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v10->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
                    v9 = 0x18f226cb;
                    sub_142eb5c00(a2, v9);
                    rbp = 0;
                    return rbp;
                }
                if (v10->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                v9 = 0x18f226cb;
                sub_142eb5c00(a2, v9);
                rbp = 0;
                return rbp;
            }
        }
        v11 = (struct s_140b9bb40_33 *)sub_1408f8440((void *)a1 + 16, a2);
        if (v11->f0x38_32 != *(uint32_u *)&g_1498f78f0) {
            v12 = (void *)v11 + 96;
        } else if (v11->f0x18_64 != *(uint64_u *)&g_1498f78d0) {
            v12 = (void *)v11 + 96;
        } else if (v11->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
            v12 = (void *)v11 + 96;
        } else if (v11->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
            v12 = (void *)v11 + 96;
        } else {
            if (a1->f0x10_64 == 0 || a1->f0x18_64 == 0) goto L_b20;
            v13 = sub_145416470(*(uint64_u *)(a2->f0x48_64 + 16), (void *)a1 + 16);
            if (v13 == 0) goto L_b20;
            v12 = (void *)(v13 + 56);
        }
        v14 = *(ptr_u *)v12;
        if (v14 != NULL) {
            if ((uint32_t)sub_1408f7ec0(&g_14abb6920, v14->f0x8_32, a1->f0x3c_32, v14) == -1) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    L_b20:
        v15 = sub_1408f7c00(a1, local_48, a2, local_49);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (((v15 > -1) & ((v15 != 0) | a3)) == 0) {
            v9 = 0x18f226cb;
            sub_142eb5c00(a2, v9);
            rbp = 0;
            return rbp;
        }
        return rbp;
    }
    v9 = 0xab0603bc;
    sub_142eb5c00(a2, v9);
    rbp = 0;
    return rbp;
}
