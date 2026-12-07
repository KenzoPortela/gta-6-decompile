#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d5e0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_141f7d5e0(uint64_t a1, struct s_141f7d5e0_1 *a2, uint8_t a3)
{
    uint64_t v1, v9, v10, v12, v14, v16, v18, v20, v21, v23, v24, v25, v26, v28;
    void *v2, *v3, *v7, *v15, *v17, *v22;
    uint16_t v4, v8, v13;
    uint32_t v5, v11, v19;
    float v6, v29, v30;
    struct s_141f7d5e0_32 *v27;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[258];

    v1 = (uint32_t)((a2->f0x18_16 != 0) & a3) << 4;
    v2 = (void *)a2 + v1;
    v3 = v2 + 8;
    v4 = *(uint16_u *)v3;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0.0f;
        v7 = NULL;
    } else {
        v7 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v8 = *(uint16_u *)v3;
        if (v8 == 0) {
            v5 = 0;
            v6 = 0.0f;
        } else {
            local_178 = a1;
            if (a1 == 0) {
                v9 = *(uint64_u *)v2;
                local_170 = (uint64_t)a2;
                local_178 = v9;
                v10 = 0;
                v5 = 0;
                v11 = v4;
                v6 = 0.0f;
                v12 = 0;
                v13 = v8;
                do {
                    if (*(uint64_u *)(local_178 + v10) == 0) goto continue_b23;
                    if (v5 == v11) {
                        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                        v15 = (void *)sub_144d9c140(8, v14 << 3);
                        if (v11 != 0) {
                            memcpy(v15, v7, (uint64_t)v11 << 3);
                        }
                        if (v7 == NULL) {
                            v7 = v15;
                        } else {
                            sub_144d9c130(v7);
                            v7 = v15;
                        }
                    } else {
                        v14 = v11;
                    }
                    *(uint64_u *)(v7 + ((uint64_t)v5 << 3)) = local_178 + v10;
                    v16 = local_170 + v1;
                    v17 = *(ptr_u *)v16;
                    v13 = *(uint16_u *)(v16 + 8);
                    v6 = v6 + *(float_u *)(v17 + v10 + 8);
                    local_178 = (uint64_t)v17;
                    v5 = v5 + 1;
                    v11 = v14;
                continue_b23:
                    v12 = v12 + 1;
                    v10 = v10 + 24;
                } while (v12 < v13);
            } else {
                v18 = 0;
                v5 = 0;
                v19 = v4;
                v6 = 0.0f;
                v20 = 0;
                do {
                    v21 = *(uint64_u *)((void *)a2 + v1) + v18;
                    if (*(uint64_u *)v21 == 0) goto continue_b9;
                    v22 = (void *)(v21 + 16);
                    if (*(uint64_u *)v22 != 0) {
                        v23 = local_178;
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
                        sub_144ed0120(local_160, 0, v23);
                        if ((uint8_t)sub_14519fae0(*(uint64_u *)v22, local_160) == 0) goto continue_b9;
                    }
                    if (v5 == v19) {
                        local_170 = (uint64_t)a2;
                        local_168 = (uint64_t)v7;
                        v24 = (v19 > 1 ? v19 >> 1 : 1) + v19;
                        v7 = (void *)sub_144d9c140(8, v24 << 3);
                        if (v19 != 0) {
                            memcpy(v7, local_168, (uint64_t)v19 << 3);
                        }
                        if (local_168 != 0) {
                            sub_144d9c130(local_168);
                        }
                        a2 = (struct s_141f7d5e0_1 *)local_170;
                    } else {
                        v24 = v19;
                    }
                    *(uint64_u *)(v7 + ((uint64_t)v5 << 3)) = v21;
                    v5 = v5 + 1;
                    v19 = v24;
                    v6 = v6 + *(float_u *)(*(uint64_u *)((void *)a2 + v1) + v18 + 8);
                continue_b9:
                    v20 = v20 + 1;
                    v18 = v18 + 24;
                } while (v20 < *(uint16_u *)((void *)a2 + v1 + 8));
            }
        }
    }
    v25 = *(uint64_u *)&g_146df5b88;
    v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
    *(uint64_u *)&g_146df5b88 = v26;
    if (v5 == 0) {
        if (v7 == NULL) {
            return 0;
        }
        v27 = NULL;
    } else {
        v28 = 0;
        v29 = v6 * 3.051851e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff);
        do {
            v27 = *(ptr_u *)(v7 + (v28 << 3));
            if (v27 == NULL) goto continue_b29;
            v30 = v27->f0x8_f32;
            if (v30 >= v29) {
                sub_144d9c130(v7);
                return (uint64_t)v27;
            }
            v29 = v29 - v30;
        continue_b29:
            v28 = v28 + 1;
        } while (v5 != v28);
        v27 = NULL;
    }
    sub_144d9c130(v7);
    return (uint64_t)v27;
}
