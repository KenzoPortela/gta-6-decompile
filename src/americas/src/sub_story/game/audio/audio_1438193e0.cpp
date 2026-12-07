#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438193e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140074610.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698260.h"
#include "americas/src/sub_story/game/peds/peds_1437e5810.h"
#include "americas/src/sub_story/game/audio/audio_143812ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/streaming/streaming_145506140.h"

int32_t sub_1438193e0(struct s_1438193e0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v5, v10, v17, v18, v19, v20, v21, v23, v26, v30, v31, v33, v34, v37, v41;
    void *v2, *v6, *v7, *v13, *v14, *v22, *v27, *v28, *v32, *v36;
    uint64_t v3, v8, v9, v15, v16, v24, v25, v35, v38, v39, v43;
    struct s_1438193e0_32 *v4;
    struct s_1438193e0_33 *v11;
    int32_t v12;
    struct s_144e682e0_0 *v29;
    struct s_143812ec0_2 *v40;
    struct s_1438193e0_34 *v42;
    uint8_t local_128[16];
    uint8_t local_f0[8];
    uint8_t local_e8[56];
    uint8_t local_b0[12];
    uint8_t local_a0[40];

    v1 = a1->f0x48_32;
    v2 = ((char *)((void *)a1)) + 104;
    if (v1 == 0) {
        ((void (*)(FD_ANYARGS))sub_145506140)(a1, v2,   &v3);
    } else {
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v4 == NULL) {
            v3 = v1;
        } else {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v5 = v4->f0x14_32;
                if (v5 == 0) {
                    v3 = v1;
                    goto L_b10;
                }
                v6 = (void *)v4->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_1404a1f50_33 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v1) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v3 = v1;
                        goto L_b10;
                    }
                }
            } else {
                v12 = v4->f0x14_32 - 1;
                if (v12 < 0) {
                    v3 = v1;
                    goto L_b10;
                }
                v13 = (void *)v4->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct s_1404a1f50_33 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v1) break;
                    if (v19 > v1) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v3 = v1;
                        goto L_b10;
                    }
                }
            }
            if (v11 == NULL || v11->f0x19_8 != 1) {
                v3 = v1;
            } else {
                ((void (*)(FD_ANYARGS))sub_141698260)(v11->f0x10_64, v2,   &v3);
            }
        }
    }
L_b10:
    v20 = a1->f0x6c_32;
    v21 = (v3 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
    if (v20 == 0) {
        v22 = ((char *)((void *)a1)) + 88;
        if (*(uint64_u *)v22 != 0) {
            return v21;
        }
        __trap("bp");
    }
    *(uint32_u *)&local_f0[4] = v21;
    *(uint128_u *)local_128 = 0;
    *(ptr_u *)&local_e8[24] = ((char *)((void *)a1)) + 88;
    sub_1437e5810(((char *)((void *)a1)) + 88, 0, 0, 0, *(uint64_u *)local_128, *(uint64_u *)&local_128[8], 0, (uint16_t)a2);
    *(uint128_t *)local_e8 = 0;
    v23 = a1->f0x6c_32;
    if (v23 != 0) {
        v24 = a1->f0x70_64;
        *(ptr_u *)&local_e8[32] = a1;
        *(uint64_u *)&local_e8[40] = v24 + ((uint64_t)v23 << 3);
        v25 = 0;
        v26 = 0;
        v27 = NULL;
        v28 = NULL;
        do {
            v29 = ((struct class_1463e2310 *)(*(ptr_u *)v24));
            *(uint64_u *)&local_e8[48] = v24;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_96();
            for (;;) {
                if ((uint8_t)sub_144e682e0(v29, ((struct s_144e68240_1 *)(local_a0))) == 0) break;
                sub_140074610(((void *)(*(uint64_u *)&local_a0[32])), local_f0);
                if ((uint32_t)v25 != v26) {
                    v27 = v28;
                    v30 = v26;
                } else {
                    v31 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                    v32 = (void *)sub_144d9c140(4, (uint64_t)v31 << 2);
                    if (v26 != 0) {
                        memcpy(v32, v27, (uint64_t)v26 << 2);
                    }
                    if (v27 != NULL) {
                        sub_144d9c130(((uint64_t)(v27)));
                    }
                    *(ptr_u *)&local_e8[8] = v32;
                    *(uint32_u *)local_e8 = v31;
                    v25 = *(uint32_u *)&local_e8[4];
                    v27 = v32;
                    v30 = v31;
                }
                v33 = *(uint32_u *)local_f0;
                v34 = v25 + 1;
                *(uint32_u *)&local_e8[4] = v34;
                *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v25 << 2)) = v33;
                v25 = v34;
                v26 = v30;
                v28 = v27;
            }
            v24 = *(uint64_u *)&local_e8[48] + 8;
        } while (v24 != *(uint64_u *)&local_e8[40]);
        a1 = ((struct s_1438193e0_0 *)(*(ptr_u *)&local_e8[32]));
        v35 = *(uint64_u *)&local_e8[24];
        v36 = (void *)a1->f0x70_64;
        v37 = a1->f0x6c_32;
        *(uint8_t *)local_a0 = 0;
        if (v37 != 0) {
            v38 = (uint64_t)v37 << 3;
            v39 = 0;
            do {
                v40 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v36)) + v39)));
                *(uint8_t *)local_f0 = 0;
                v41 = a1->f0x6c_32;
                *(uint64_u *)local_b0 = a1->f0x70_64;
                *(uint32_u *)&local_b0[8] = v41;
                sub_143812ec0(0, ((uint64_t)(local_b0)), v40, v35, 0, ((uint64_t)(local_e8)), 0, 0, ((uint64_t)(local_a0)), 1, ((uint64_t)(local_f0)));
                v39 = v39 + 8;
                a1->f0x55_8 = a1->f0x55_8 | *(uint8_t *)local_f0;
            } while (v38 != v39);
        }
    }
    v42 = (struct s_1438193e0_34 *)a1->f0x58_64;
    v42->f0xd0_32 = as_u32(a3);
    sub_14101a770(v42, 3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    a1->f0x61_8 = 1;
    *(uint8_t *)(a1->f0x58_64 + 232) = 1;
    v43 = *(uint64_u *)&local_e8[8];
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    v22 = *(ptr_u *)&local_e8[24];
    v21 = *(uint32_u *)&local_f0[4];
    if (*(uint64_u *)v22 != 0) {
        return v21;
    }
    __trap("bp");
}
