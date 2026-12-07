#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_144e53470.h"
#include "americas/src/sub_story/game/audio/audio_144e547d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad980.h"

void sub_140063cd0(struct s_140063cd0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_140063cd0_32 *rdi;
    void *v1, *v10;
    struct s_140063cd0_34 *v2;
    uint32_t v3, v4, v17, v18, v20;
    struct s_140063cd0_35 *v5;
    uint64_t v6, v9, v14, v16, v22, v23, v24, v27;
    uint16_t v7, v15, v19, v25;
    struct s_140063cd0_36 *v8;
    uint8_t v11, v12, v13, v21;
    bool v26;
    uint32_t local_b00;
    uint32_t local_afc;
    uint64_t local_af8;
    uint8_t local_af0[16];
    uint8_t local_ae0[16];
    uint8_t local_ad0[976];
    uint8_t local_700[136];
    uint8_t local_678[528];
    uint8_t local_468[528];
    uint8_t local_258[529];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_af8 = (uint64_t)a4;
    v2 = *(ptr_u *)v1;
    local_afc = a3;
    local_b00 = a2;
    v3 = a2;
    v4 = a3;
    for (;;) {
        v5 = (struct s_140063cd0_35 *)a1->f0x80_64;
        v6 = v5->f0xb8_64;
        *(ptr_u *)&local_ae0[8] = local_ad0;
        *(uint64_u *)local_ae0 = 120;
        *(ptr_u *)&local_ad0[968] = local_700;
        *(uint64_u *)&local_ad0[960] = 120;
        v2->f0xfe8_64 = (uint64_t)a1;
        *(ptr_u *)&local_700[128] = local_678;
        *(uint64_u *)&local_700[120] = 64;
        *(ptr_u *)&local_678[520] = local_468;
        *(uint64_u *)&local_678[512] = 64;
        *(ptr_u *)&local_468[520] = local_258;
        *(uint64_u *)&local_468[512] = 64;
        *(uint64_u *)&local_258[512] = 0;
        *(uint64_u *)&local_258[520] = v6;
        *(uint8_t *)&local_258[528] = 0;
        v7 = a1->f0xe4_16;
        if (v7 == 0 || (v7 & v5->f0x5e_16) != 0) {
            if ((a1->f0xe1_8 & v5->f0x70_8) == a1->f0xe2_8) {
                v8 = (struct s_140063cd0_36 *)a1->f0xe8_64;
                if (v8 != NULL) {
                    if (a1->f0xf7_8 != 1 || (a1->f0xd8_8 & 0x10) != 0) {
                        v9 = ((fn_t)v8->f0x50_64)(((uint64_t)v8 + 15) & 0xfffffffffffffff0, a1, local_258, local_468);
                        a1->f0xf7_8 = 1;
                        if ((uint8_t)v9 == 0) {
                            a1->f0xf0_32 = 3;
                            goto L_b18;
                        }
                    }
                }
                VCALL(v5, 4)(v5, a1, 1);
                v10 = (void *)a1 + 104;
                a1->f0xf0_32 = 4;
                a1->f0xd0_64 = (uint64_t)local_ae0;
                *(ptr_u *)&local_af0[8] = v10;
                if ((uint64_t)v10 != local_af8 || (a1->f0xd8_8 & 8) == 0) {
                    v11 = 0;
                    v12 = 0;
                } else {
                    v13 = a1->f0x72_8;
                    v12 = 1;
                    if (v13 == 0) {
                        v11 = 0;
                    } else {
                        v14 = 0;
                        do {
                            rdi = *(ptr_u *)((void *)a1 + (v14 << 3) + 120);
                            v14 = v14 + 1;
                            v15 = atomic_add16((uint64_t)&rdi->f0x8_16, 1);
                        } while (v13 != v14);
                        v11 = v13;
                    }
                }
                v16 = ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, a1);
                a1->f0xd0_64 = 0;
                VCALL(v5, 5)(v5, a1);
                if ((uint8_t)v16 != 0) {
                    v17 = atomic_add32((uint64_t)&a1->f0xf0_32, 0xffffffff);
                    if ((int32_t)(v17 - 4) <= 0) {
                        v4 = local_afc;
                        if (((v12 ^ 1) | (v11 == 0)) != 0) {
                            v3 = local_b00;
                            goto L_b18;
                        }
                        v3 = local_b00;
                        v18 = v11;
                        do {
                            v19 = atomic_add16((uint64_t)&rdi->f0x8_16, 0xffff);
                            v18 = v18 - 1;
                        } while (v18 != 0);
                        goto L_b18;
                    }
                }
                v20 = local_afc;
                if (((*(uint64_u *)&local_af0[8] != local_af8) | v12) == 0) {
                    v21 = a1->f0x72_8;
                    if (v21 != 0) {
                        v22 = 0;
                        do {
                            v23 = v22 + 1;
                            v24 = *(uint64_u *)((void *)a1 + (v22 << 3) + 120) + 8;
                            v25 = atomic_add16(v24, 1);
                            v22 = v23;
                        } while (v21 != v22);
                    }
                }
                sub_1400560b0(local_ae0, 0, local_b00, v20);
                v2->f0xfe8_64 = 0;
                sub_144e547d0(local_ae0);
                break;
            }
            a1->f0xf0_32 = 3;
        } else {
            a1->f0xf0_32 = 3;
        }
    L_b18:
        sub_1455ad980(local_ae0, a1);
        v2->f0xfe8_64 = 0;
        *(uint64_u *)local_af0 = 0;
        v26 = (uint64_t)a1 + 104 != local_af8;
        v27 = v26 ? (uint64_t)local_af0 : (a1->f0x72_8 != 0 ? 0 : (uint64_t)local_af0);
        sub_144e53c30(a1, local_ae0, v26);
        sub_1400560b0(local_ae0, v27, v3, v4);
        if (a1->f0xe0_8 != 3) {
            sub_144e53a50(v5);
        }
        a1 = *(ptr_u *)local_af0;
        sub_144e547d0(local_ae0);
        if (a1 == NULL) break;
    }
    return;
}
