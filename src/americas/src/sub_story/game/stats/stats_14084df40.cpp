#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14084df40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/scene/scene_14411dad0.h"
#include "americas/src/sub_story/game/scene/scene_14411dbd0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a60.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"
#include "americas/src/sub_story/game/scene/scene_1455847c0.h"
#include "americas/src/sub_story/game/audio/audio_1455934b0.h"
#include "americas/src/sub_story/game/peds/peds_145cc9ca0.h"

void sub_14084df40(struct s_14084df40_0 *a1, void *a2)
{
    uint64_t r12;
    uint64_t rbp;
    void *v1, *v6, *v9, *v22, *v42, *v45;
    uint128_t v2, v3, v4, v12, v14, v15, v25;
    uint8_t v5, v21, v24, v43, v48, v49;
    uint64_t v7, v8, v18, v19, v20, v29, v44, v50;
    uint32_t v10, v17, v26, v27, v30, v32, v34, v41;
    bool v11, v28, v31, v36, v40;
    float v13, v16;
    struct class_1462b03e0 *v23;
    int64_t v33, v35, v37, v38, v39;
    v256_t v46, v47;
    uint8_t local_219;
    uint64_t local_218;
    uint8_t local_210[88];
    uint128_t local_1b8;
    uint8_t local_1a8[76];
    uint8_t local_158[80];
    uint8_t local_108[24];

    v1 = ((char *)((void *)a1)) + 96;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= 0.040000003f || a1->f0xd8_8 != 0 || (int32_t)(*(uint32_u *)&g_14abbef40 - a1->f0x3c_32) >= 0) {
        v5 = a1->f0x10_8;
        a1->f0x10_8 = (v5 & 0xfd) | ((uint8_t)(((r12 & 0xffffffffffffff00) | v5) << 1) & 2);
        sub_1455847c0(((struct s_1403adcb0_0 *)(((char *)((void *)a1)) + 16)));
        if ((uint8_t)sub_1455934b0(a1->f0x8_64, a1->f0x10_8) == 0) {
            a1->f0x14_32 = 0;
            *(uint128_t *)v1 = *(uint128_t *)a2;
            a1->f0x38_32 = *(uint32_u *)&g_14abbef44;
            v6 = ((char *)((void *)a1)) + 20;
            sub_1413dba20(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, 0);
        } else if ((uint8_t)sub_14411dad0(a1) != 0 || *(uint8_t *)(a1->f0xd0_64 + 48) == 2) {
            sub_144f414d0(((struct s_144f414d0_0 *)(local_158)));
            v7 = sub_145332a60(a1->f0x30_32);
            *(uint8_t *)&local_1a8[58] = 1;
            *(uint32_u *)&local_1a8[60] = 0xccbebc20;
            *(uint64_u *)&local_1a8[64] = 0;
            *(uint32_u *)&local_1a8[72] = 0;
            local_218 = 0;
            *(uint32_u *)&local_1a8[16] = 1;
            *(uint128_t *)local_1a8 = *(uint128_t *)a2;
            *(ptr_u *)&local_1a8[32] = local_158;
            *(ptr_u *)&local_1a8[40] = ((char *)((void *)a1)) + 16;
            v8 = a1->f0x8_64;
            *(uint128_u *)&local_210[25] = 0;
            *(uint128_u *)&local_210[16] = 0;
            *(uint64_u *)&local_210[80] = 0;
            v9 = ((char *)((void *)a1)) + 112;
            *(uint64_u *)&local_1a8[24] = v8 & 0xfffffffffffffff0;
            *(uint8_t *)&local_1a8[56] = v7;
            *(uint8_t *)&local_1a8[57] = 1;
            *(ptr_u *)&local_1a8[48] = &local_218;
            *(ptr_u *)local_210 = ((char *)((void *)a1)) + 24;
            *(ptr_u *)&local_210[64] = v9;
            local_219 = 0;
            *(ptr_u *)&local_210[8] = ((char *)((void *)a1)) + 28;
            *(ptr_u *)&local_210[48] = ((char *)((void *)a1)) + 32;
            *(ptr_u *)&local_210[72] = ((char *)((void *)a1)) + 80;
            *(ptr_u *)&local_210[56] = ((char *)((void *)a1)) + 200;
            *(ptr_u *)&local_210[32] = &local_219;
            v10 = (uint32_t)sub_1400b47e0(((struct s_1400b47e0_0 *)(local_1a8)), ((struct s_1400b47e0_1 *)(local_210)));
            a1->f0x14_32 = v10;
            *(uint128_t *)v1 = *(uint128_t *)a2;
            a1->f0x38_32 = *(uint32_u *)&g_14abbef44;
            a1->f0x10_8 = (a1->f0x10_8 & 0xdf) | (*(uint8_t *)&local_210[40] << 5);
            v11 = v10 == 0;
            if (v11) {
                a1->f0x2c_32 = 0;
            } else if ((uint8_t)sub_145332a60(a1->f0x30_32) == 0) {
                v12 = exp2f(*(float_u *)&g_14abbef4c * -0.2f);
                v13 = a1->f0x18_f32 - a1->f0x1c_f32;
                a1->f0x2c_f32 = f32_max_x86(as_f32((uint32_t)v12) * a1->f0x2c_f32, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13));
            } else {
                a1->f0x2c_32 = 0x40000000;
            }
            if (local_219 == 1) {
                v14 = *(uint128_t *)v9;
                v15 = *(uint128_t *)a2;
                a1->f0x24_32 = a1->f0x1c_32;
                *(uint128_t *)(((char *)((void *)a1)) + 128) = v15;
                *(uint128_t *)(((char *)((void *)a1)) + 160) = v14;
                a1->f0x40_32 = (uint32_t)(v10 == 2) + 1;
            }
            if (v11) {
                v6 = ((char *)((void *)a1)) + 20;
                rbp = v10;
                sub_1413dba20(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, 0);
            } else {
                local_1b8 = *(uint128_t *)a2;
                v16 = as_f32((uint32_t)sub_14411dbd0(a1, &local_1b8));
                a1->f0x28_f32 = v16;
                if (0.7f > v16) {
                    v17 = *(uint32_u *)&g_14abbef40;
                    v6 = ((char *)((void *)a1)) + 20;
                    rbp = v10;
                    goto L_b13;
                }
                v6 = ((char *)((void *)a1)) + 20;
                rbp = v10;
            }
        } else {
            a1->f0x14_32 = 0;
            v6 = ((char *)((void *)a1)) + 20;
            sub_1413dba20(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, 0);
        }
        v18 = *(uint64_u *)&g_146df5b88;
        v19 = *(uint32_u *)&g_14abbef40;
        v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_146df5b88 = v20;
        v17 = v19 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v20 & 0x7fff) * 0.012207031f) + 200;
    L_b13:
        a1->f0x3c_32 = v17;
        v21 = a1->f0x10_8;
        v22 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((v21 & 8) != 0) {
            if (((v21 ^ v5) & 1) != 0) {
                ((struct class_146252920 *)((struct class_146252920 *)local_158))->ctor_2(v21 & 1, ((struct s_14003d350_38 *)(v22)));
                v23 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v23->vt->vf1(v23, local_158, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
            }
        }
        if (v22 == NULL || *(uint8_t *)(((char *)(v22)) + 48) != 3) {
            return;
        }
        *(uint8_t *)local_1a8 = 0;
        if ((v5 & 1) == 0) {
            if ((a1->f0x10_8 & 1) == 0) {
                return;
            }
            if (*(uint32_u *)v6 != 2) {
                return;
            }
        } else {
            v24 = a1->f0x10_8;
            if (a1->f0x141_8 == 1 || (v24 & 1) == 0 || *(uint32_u *)v6 != 2) {
                if ((v24 & 1) != 0) {
                    return;
                }
                a1->f0x141_8 = 0;
                goto L_b21;
            }
        }
        sub_14547fd00(((struct s_14547fd00_0 *)(local_158)));
        v25 = *(uint128_t *)v1;
        v26 = *(uint32_u *)&g_147bb4860;
        for (;;) {
        continue_b38:
            if ((v26 & 0x1ff0000) == 0) {
                v27 = atomic_cas32((uint64_t)&g_147bb4860, v26, v26 + 1);
                v28 = v26 == v27;
                if (v26 == v27) break;
                v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
            } else {
                v29 = v26;
                v30 = atomic_cas32((uint64_t)&g_147bb4860, v26, v26 + 256);
                v31 = v26 == v30;
                if (v26 != v30) {
                    v26 = v31 ? v29 : (uint64_t)v30;
                    continue;
                }
                v32 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
                v33 = *(uint64_u *)&g_147bb4868;
                v34 = v32;
                while (v34 != 0) {
                    if (v33 < 4294967296) {
                        pause();
                        v33 = *(uint64_u *)&g_147bb4868;
                    } else {
                        v35 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                        v36 = v33 == v35;
                        v37 = v36 ? v33 : v35;
                        if (v33 == v37) {
                            v26 = v29;
                            goto continue_b38;
                        }
                        v33 = v37;
                    }
                    v34 = v34 - 1;
                }
                v38 = *(uint64_u *)&g_147bb4868;
                do {
                    *(uint64_u *)local_210 = v38;
                    for (; v38 <= 4294967295; v38 = *(uint64_u *)local_210) {
                        if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_210) != 0) {
                            v26 = v29;
                            goto continue_b38;
                        }
                    }
                    v39 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                    v40 = v38 == v39;
                    v38 = v40 ? v38 : v39;
                } while (*(uint64_u *)local_210 != (uint64_t)v38);
                v26 = v29;
            }
        }
        v41 = *(uint32_u *)&g_147b9a854;
        if (v41 != 0) {
            v42 = (void *)&g_147b9a8c0;
            v43 = 1;
            v44 = 1;
            for (;;) {
                if (*(int32_u *)(((char *)(v42)) + 20) > 5) goto continue_b58;
                v45 = ((char *)(v42)) - 80;
                if (((uint128_t)((uint64_t)v_fcmp_olt32x4(*(uint128_t *)(((char *)(v42)) - 64), v25) | (uint64_t)v_fcmp_olt32x4(v25, *(uint128_u *)v45)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b58;
                v46 = *(v256_u *)v45;
                v47 = *(v256_u *)(((char *)(v42)) - 48);
                *(v256_u *)&local_158[48] = *(v256_u *)(((char *)(v42)) - 32);
                *(v256_u *)&local_158[32] = v47;
                *(v256_u *)local_158 = v46;
                sub_144e9e0a0(local_108, v42);
                *(uint128_u *)&local_108[8] = *(uint128_u *)(((char *)(v42)) + 8);
                sub_140323580(((struct s_14002cd70_36 *)(&g_147bb4860)));
                if ((v43 & 1) == 0) {
                    sub_144e3af50(local_108);
                    return;
                }
                v48 = *(uint8_t *)&local_108[16];
                if (v48 == 255) {
                    v49 = (uint8_t)sub_1426197b0(*(uint64_u *)&local_158[64]);
                } else {
                    v49 = ((v48 - 6) & 0xfb) == 0;
                }
                *(uint8_t *)local_1a8 = v49;
                a1->f0x141_8 = 1;
                sub_144e3af50(local_108);
                if (v49 != 0) goto L_b21;
                return;
            continue_b58:
                if (v44 != v41) {
                    v42 = ((char *)(v42)) + 128;
                    v43 = v44 < v41;
                    v44 = v44 + 1;
                } else {
                    break;
                }
            }
        }
        sub_140323580(((struct s_14002cd70_36 *)(&g_147bb4860)));
        sub_144e3af50(local_108);
    } else {
        a1->f0x38_32 = *(uint32_u *)&g_14abbef44;
    }
    return;
L_b21:
    v50 = sub_144e6ea40(*(uint32_u *)(((char *)(v22)) + 156));
    if (v50 == 0) {
        return;
    }
    sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v50))))), 0x552a80ed, local_1a8, 0x8000);
    return;
}
