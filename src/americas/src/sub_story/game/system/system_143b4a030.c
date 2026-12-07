#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b4a030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_14068db00.h"
#include "americas/src/sub_story/game/system/system_140b0bbb0.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"
#include "americas/src/sub_story/game/text/text_141be6e90.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f30890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14535bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_143b4a030(struct s_143b4a030_0 *a1)
{
    uint8_t v1, v6, v11, v14, v23;
    uint32_t v2, v3, v4, v16, v17, v22, v25, v28, v29;
    uint64_t v5, v8, v18, v19, v20, v21, v26, v30;
    int32_t v7, v9, v10, v15, v27;
    struct s_143b4a030_32 *v12;
    uint16_t v13;
    void *v24, *v31;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint8_t local_48[8];

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    v2 = a1->f0x80_32;
    v3 = a1->f0x98_32;
    v4 = a1->f0x9c_32;
    v5 = sub_143f30890(*(uint64_u *)&g_1499aad30);
    a1->f0x74_32 = 0;
    if (a1->f0x1c_32 == 0) {
        v6 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
        return;
    }
    local_60 = 0xffffffff;
    v7 = v2 - (v4 + v3);
    *(ptr_u *)&local_5c[12] = (void *)a1 + 112;
    v8 = 0;
    v9 = v3;
    v10 = ~(v7 >> 31) & v7;
    v11 = v5;
    do {
        v12 = *(ptr_u *)(a1->f0x20_64 + (v8 << 3));
        v13 = v12->f0x4f2_16;
        if ((v13 & 0xc8) == 8) goto continue_b32;
        v12->f0x4f2_16 = v13 & 0xffdf;
        v12->f0x520_32 = 0xffffffff;
        v14 = v12->f0x4f0_16;
        if (((v9 < 1) | ((v14 & 8) == 0)) == 1 && v10 < 1) goto continue_b32;
        if (__builtin_expect(!!((v14 & 0x10) == 0), 0)) {
            sub_140307100(local_5c);
            if ((uint8_t)sub_1420784d0(*(uint32_u *)local_5c) != 0) {
                sub_143b200b0(a1, v12);
                goto continue_b32;
            }
        }
        v15 = v12->f0x0_32;
        if (a1->f0x18_16 >= (uint16_t)((uint16_t)v15 - a1->f0x28_16)) {
            sub_143b200b0(a1, v12);
        } else {
            if (((uint8_t)v13 & 0x40) != 0) goto continue_b32;
            if (__builtin_expect(!!(v15 != -1), 0)) {
                v16 = a1->f0x60_32;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = v16 - 1;
                    v18 = (((uint64_t)v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                    v19 = a1->f0x68_64;
                    v20 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                    v21 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v17;
                    v22 = *(uint32_u *)(v19 + v21 * 40);
                    v23 = v22 != -1;
                    if (v22 != -1 && v22 != (uint32_t)v15) {
                        v24 = (void *)(v19 + 40);
                        for (;;) {
                            v21 = ((uint32_t)(((uint64_t)v24 + v21 * 40 - v19) >> 3) * 0xcccccccd) & v17;
                            v25 = *(uint32_u *)(v19 + v21 * 40);
                            v23 = v25 != -1;
                            if (v25 == -1 || v25 == (uint32_t)v15) break;
                        }
                    }
                    if (v23 != 0) {
                        *(uint64_u *)&local_5c[4] = v19 + v21 * 40 + 8;
                        sub_140644b10(local_48, 2);
                        if ((uint8_t)sub_1413a4ce0(*(uint64_u *)&local_5c[4]) != 0) {
                            sub_143b200b0(a1, v12);
                            sub_140644920(local_48);
                            goto continue_b32;
                        }
                        sub_140644920(local_48);
                    }
                }
            }
            if (!((uint8_t)sub_141f7f9e0(v12->f0x4ac_32, v12->f0x4d2_8) == 0)) {
                if ((v12->f0x4f0_8 & 2) == 0) {
                    if ((uint8_t)sub_140b0bbb0((void *)v12 + 1072) == 0) {
                        sub_143b200b0(a1, v12);
                        goto continue_b32;
                    }
                }
                if (a1->f0xa9_8 == 0 && (v12->f0x4f2_8 & 0x10) == 0) {
                    sub_142bf9210(v12);
                    v12->f0x4f2_8 = v12->f0x4f2_8 | 0x10;
                }
                if ((uint8_t)sub_142bf9220(a1, v12) == 0) goto continue_b32;
                v26 = v12->f0x368_64;
                if (v26 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v26))(((uint64_t)v12 + 743) & 0xfffffffffffffff0, v12->f0x0_32)   == 0) {
                        sub_143b200b0(a1, v12);
                        goto continue_b32;
                    }
                }
                if ((v11 & 1) != 0 && (int32_t)local_60 <= -1) {
                    v27 = (uint32_t)sub_14535bad0(*(uint64_u *)&g_1499aad30);
                    local_60 = v27;
                    v11 = v27 < 0 ? 0 : (uint32_t)v11;
                }
                if ((v11 & 1) == 0) goto continue_b32;
                if ((uint8_t)sub_143b4a3f0(v12) == 0) goto continue_b32;
                sub_143b4a4a0(v12);
                v28 = local_60;
                v12->f0x4f2_8 = v12->f0x4f2_8 | 0x20;
                v12->f0x520_32 = v28;
                v29 = a1->f0x74_32;
                if (__builtin_expect(!!(v29 == a1->f0x70_32), 0)) {
                    sub_145791040(*(uint64_u *)&local_5c[12], (v29 < 2 ? 1 : v29 >> 1) + v29);
                    v30 = a1->f0x74_32;
                } else {
                    v30 = v29;
                }
                v31 = (void *)a1->f0x78_64;
                a1->f0x74_32 = v30 + 1;
                *(ptr_u *)(v31 + ((uint64_t)(uint32_t)v30 << 3)) = v12;
                if (__builtin_expect(!!(((v9 > 0) & (v12->f0x4f0_8 >> 3)) != 1), 0)) {
                    v10 = v10 - (uint32_t)(v10 > 0);
                } else {
                    v9 = v9 - 1;
                }
                local_60 = 0xffffffff;
            } else {
                sub_143b200b0(a1, v12);
            }
        }
    continue_b32:
        v8 = v8 + 1;
    } while (v8 < a1->f0x1c_32);
    v6 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}

int8_t sub_143b4a3f0(struct s_143b4a3f0_0 *a1)
{
    bool v1, v3;
    uint8_t v2;
    uint8_t local_28[24];

    v1 = (uint16_t)((uint32_t)a1->f0x4f0_16 & 8) == 0;
    *(uint32_u *)&local_28[4] = 2 - (uint32_t)v1;
    *(uint16_u *)local_28 = a1->f0x4cc_16;
    *(uint32_u *)&local_28[8] = 1;
    *(uint16_u *)&local_28[12] = 256;
    *(uint32_u *)&local_28[14] = 0;
    *(uint16_u *)&local_28[18] = 0;
    *(uint32_u *)&local_28[20] = 0x3fffff;
    sub_140307090(local_28, a1);
    sub_140004b40(&g_149254a40);
    v2 = (uint8_t)sub_14184a330(*(uint64_u *)&g_14ab56e30, local_28);
    if (v2 == 0) {
        sub_140ecece0(*(uint64_u *)&g_14ab56e30 + 5440, local_28);
    }
    v3 = v2 == 0;
    sub_144d9dab0(&g_149254a40);
    return v3;
}

void sub_143b4a4a0(struct s_143b4a4a0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x410_64;
    if (v1 != 0) {
        ((fn_t)v1)((void *)a1 + 896, a1->f0x0_32, (void *)a1 + 1072);
    }
    sub_141be6e90(a1); return;
}
