#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c82c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d120.h"

void sub_141c82c30(void)
{
    uint16_t v1, v2;
    void *v3, *v7, *v9, *v14, *v17, *v19, *v20, *v24;
    uint64_t v4, v13, v18, v21, v22, v26;
    uint32_t v5, v6, v8, v10, v11, v12, v15, v16, v23, v25;
    uint32_t local_5c;
    uint8_t local_58[24];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    sub_141c82ee0(local_58);
    v1 = *(uint16_u *)&local_58[8];
    if (*(uint32_u *)&g_147676700 >= v1) {
        v2 = v1;
    } else {
        sub_141c82e30(v1);
        v2 = *(uint16_u *)&local_58[8];
    }
    if (v2 != 0) {
        v3 = *(ptr_u *)local_58;
        v4 = (uint64_t)v2 * 104 + (uint64_t)v3;
        *(uint64_u *)&local_58[16] = v4;
        do {
            v5 = *(uint32_u *)v3;
            v6 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v5 % *(uint32_u *)&g_14abcc550) << 2));
            if (v6 == -1) goto continue_b24;
            v7 = *(ptr_u *)&g_14abcc538;
            v8 = v6;
            for (;;) {
                v9 = v7 + (uint64_t)v8 * 12;
                if (*(uint32_u *)v9 == v5) {
                    v10 = *(uint32_u *)(v9 + 4);
                    if (v10 == -1) break;
                    v11 = v10 & 0x3fffff;
                    if (v11 == 0x3fffff) break;
                    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_5c, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v11);
                    v12 = *(uint32_u *)&g_147676704;
                    if (v12 != *(uint32_u *)&g_147676700) {
                        v13 = v12;
                        v14 = *(ptr_u *)&g_147676708;
                    } else {
                        v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                        v16 = *(uint32_u *)&g_147676704;
                        if (v16 != 0) {
                            v17 = *(ptr_u *)&g_147676708;
                            v18 = (uint64_t)v16 << 2;
                            v19 = v14;
                            v20 = v17;
                            v21 = v18;
                            do {
                                if (v19 != NULL) {
                                    sub_1451fb610(v19, v20);
                                }
                                v19 = v19 + 4;
                                v20 = v20 + 4;
                                v21 = v21 - 4;
                            } while (v21 != 0);
                            v4 = *(uint64_u *)&local_58[16];
                            do {
                                sub_144fefc30(v17);
                                v17 = v17 + 4;
                                v18 = v18 - 4;
                            } while (v18 != 0);
                        }
                        v22 = *(uint64_u *)&g_147676708;
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                        *(ptr_u *)&g_147676708 = v14;
                        *(uint32_u *)&g_147676700 = v15;
                        v13 = *(uint32_u *)&g_147676704;
                    }
                    *(uint32_u *)&g_147676704 = v13 + 1;
                    if (v14 == NULL) break;
                    v23 = local_5c;
                    v24 = v14 + ((uint64_t)(uint32_t)v13 << 2);
                    *(uint32_u *)v24 = 0xfffffff;
                    sub_144fefc40(v24, v23, (__clobbered_r8 & 0xffffffffffff0000) | 4);
                    break;
                }
                v25 = *(uint32_u *)(v9 + 8);
                if (v25 == -1) break;
                v8 = v25;
            }
        continue_b24:
            v3 = v3 + 104;
        } while ((uint64_t)v3 != v4);
    }
    if (*(uint16_u *)&local_58[10] != 0) {
        v26 = *(uint64_u *)local_58;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    return;
}

void sub_141c82e30(uint32_t a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_147676704;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_147676708;
        v4 = (uint64_t)v2 << 2;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1451fb610(v5, v6);
            }
            v5 = v5 + 4;
            v6 = v6 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        do {
            sub_144fefc30(v3);
            v3 = v3 + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    v8 = *(uint64_u *)&g_147676708;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_147676708 = v1;
    *(uint32_u *)&g_147676700 = a1;
    return;
}

void sub_141c82ee0(uint64_t a1)
{
    struct s_141c82ee0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_141c82ee0_33 *v5;
    void *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000135;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 309) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 != -1) {
        sub_145a2d120(v5, a1); return;
    }
    return;
}
