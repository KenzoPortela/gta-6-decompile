#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ccc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_141f7ccc0(void *a1, struct s_141f7ccc0_1 *a2)
{
    uint16_t v1, v5, v10;
    uint32_t v2, v15;
    float v3, v25, v26;
    void *v4, *v6, *v11, *v13, *v18;
    uint64_t v7, v8, v9, v12, v14, v16, v17, v19, v20, v21, v22, v24;
    struct s_141f7ccc0_32 *v23;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[258];

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0.0f;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v5 = a2->f0x8_16;
        if (v5 == 0) {
            v2 = 0;
            v3 = 0.0f;
        } else {
            local_170 = (uint64_t)a1;
            if (a1 == NULL) {
                v6 = (void *)a2->f0x0_64;
                v7 = 0;
                v2 = 0;
                v8 = v1;
                v3 = 0.0f;
                v9 = 0;
                v10 = v5;
                do {
                    v11 = v6 + v7;
                    if (*(uint64_u *)v11 == 0) goto continue_b23;
                    if (v2 == (uint32_t)v8) {
                        v12 = ((uint32_t)v8 > 1 ? (uint32_t)v8 >> 1 : 1) + (uint32_t)v8;
                        local_170 = v12;
                        v13 = (void *)sub_144d9c140(8, v12 << 3);
                        if ((uint32_t)v8 != 0) {
                            memcpy(v13, v4, (uint64_t)(uint32_t)v8 << 3);
                        }
                        if (v4 == NULL) {
                            v4 = v13;
                        } else {
                            sub_144d9c130(v4);
                            v4 = v13;
                        }
                    } else {
                        local_170 = v8;
                    }
                    v8 = local_170;
                    *(ptr_u *)(v4 + ((uint64_t)v2 << 3)) = v11;
                    v6 = (void *)a2->f0x0_64;
                    v10 = a2->f0x8_16;
                    v2 = v2 + 1;
                    v3 = v3 + *(float_u *)(v6 + v7 + 8);
                continue_b23:
                    v9 = v9 + 1;
                    v7 = v7 + 24;
                } while (v9 < v10);
            } else {
                v14 = 0;
                v2 = 0;
                v15 = v1;
                v3 = 0.0f;
                v16 = 0;
                do {
                    v17 = a2->f0x0_64 + v14;
                    if (*(uint64_u *)v17 == 0) goto continue_b9;
                    v18 = (void *)(v17 + 16);
                    if (*(uint64_u *)v18 != 0) {
                        v19 = local_170;
                        *(uint16_u *)local_160 = 0;
                        *(uint8_t *)&local_160[2] = 1;
                        *(uint16_u *)&local_160[72] = 0;
                        *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_160[112] = 0;
                        *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
                        sub_144ed0120(local_160, 0, v19);
                        if ((uint8_t)sub_14519fae0(*(uint64_u *)v18, local_160) == 0) goto continue_b9;
                    }
                    if (v2 == v15) {
                        local_168 = (uint64_t)v4;
                        v20 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                        v4 = (void *)sub_144d9c140(8, v20 << 3);
                        if (v15 != 0) {
                            memcpy(v4, local_168, (uint64_t)v15 << 3);
                        }
                        if (local_168 != 0) {
                            sub_144d9c130(local_168);
                        }
                    } else {
                        v20 = v15;
                    }
                    *(uint64_u *)(v4 + ((uint64_t)v2 << 3)) = v17;
                    v2 = v2 + 1;
                    v15 = v20;
                    v3 = v3 + *(float_u *)(a2->f0x0_64 + v14 + 8);
                continue_b9:
                    v16 = v16 + 1;
                    v14 = v14 + 24;
                } while (v16 < a2->f0x8_16);
            }
        }
    }
    v21 = *(uint64_u *)&g_146df5b88;
    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint64_u *)&g_146df5b88 = v22;
    if (v2 == 0) {
        if (v4 == NULL) {
            return NULL;
        }
        v23 = NULL;
    } else {
        v24 = 0;
        v25 = v3 * 3.051851e-5f * (float)(int32_t)((uint32_t)v22 & 0x7fff);
        do {
            v23 = *(ptr_u *)(v4 + (v24 << 3));
            if (v23 == NULL) goto continue_b29;
            v26 = v23->f0x8_f32;
            if (v26 >= v25) {
                sub_144d9c130(v4);
                return (void *)v23;
            }
            v25 = v25 - v26;
        continue_b29:
            v24 = v24 + 1;
        } while (v2 != v24);
        v23 = NULL;
    }
    sub_144d9c130(v4);
    return (void *)v23;
}
