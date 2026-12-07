#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e1200.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14559b350.h"

void class_146622660::sub_1405e1200(void *a2, uint64_t a3)
{
    uint16_t v1, v2, v52;
    void *v3, *v7, *v8, *v9, *v41, *v46;
    uint32_t v4, v5, v10, v11, v14, v16, v18, v26, v27, v30, v36, v42, v50;
    uint128_t v6, v40, v47, v51;
    bool v12, v15, v20, v24;
    uint64_t v13, v28, v31, v37, v38, v43, v45, v48;
    int64_t v17, v19, v21, v22, v23;
    struct s_1405e1200_32 *v25;
    uint8_t v29, v32, v34;
    struct s_1405e1200_34 *v33;
    struct s_1405e1200_35 *v35;
    struct s_1405e1200_36 *v39;
    struct s_1405e1200_38 *v44;
    struct s_1405e1200_39 *v49;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[72];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[24];

    local_138 = a3;
    *(ptr_u *)&local_130[64] = this;
    *(ptr_u *)&local_130[32] = a2;
    sub_144ff4fe0(a2, ((struct s_140cac2c0_32 *)(local_c0)));
    v1 = *(uint16_u *)*(uint64_u *)&local_c0[16];
    v2 = *(uint16_u *)*(uint64_u *)&local_c0[8];
    if ((v2 | v1) == 0) {
        return;
    }
    v3 = *(ptr_u *)local_c0;
    *(uint64_u *)&local_130[24] = local_138 + 16;
    *(ptr_u *)&local_130[16] = v3;
    v4 = v2;
    v5 = v1;
    v6 = 0;
    do {
        *(uint32_u *)&local_130[12] = v4;
        *(uint32_u *)&local_130[8] = v5;
        v7 = ((char *)(v3)) + ((uint32_t)((uint64_t)(uint16_t)((uint16_t)v4 == 0 ? v5 : v4) * 9) << 4);
        v8 = ((char *)(v7)) + 48;
        v9 = ((char *)(v7)) + 56;
        v10 = *(uint32_u *)v8;
        for (;;) {
        continue_b3:
            if ((v10 & 0x1ff0000) == 0) {
                v11 = atomic_cas32((uint64_t)v8, v10, v10 + 1);
                v12 = v10 == v11;
                if (v10 == v11) break;
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
            } else {
                v13 = v10;
                v14 = atomic_cas32((uint64_t)v8, v10, v10 + 256);
                v15 = v10 == v14;
                if (v10 != v14) {
                    v10 = v15 ? v13 : (uint64_t)v14;
                    continue;
                }
                v16 = ((uint32_t)*(uint64_u *)v9 >> 7) & 0xffffff;
                v17 = *(uint64_u *)v9;
                v18 = v16;
                while (v18 != 0) {
                    if (v17 < 4294967296) {
                        pause();
                        v17 = *(uint64_u *)v9;
                    } else {
                        v19 = atomic_cas64((uint64_t)v9, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                        v20 = v17 == v19;
                        v21 = v20 ? v17 : v19;
                        if (v17 == v21) {
                            v10 = v13;
                            goto continue_b3;
                        }
                        v17 = v21;
                    }
                    v18 = v18 - 1;
                }
                v22 = *(uint64_u *)v9;
                do {
                    *(uint64_u *)local_130 = v22;
                    for (; v22 <= 4294967295; v22 = *(uint64_u *)local_130) {
                        if ((uint8_t)sub_140006180(v9, 1, local_130) != 0) {
                            v10 = v13;
                            goto continue_b3;
                        }
                    }
                    v23 = atomic_cas64((uint64_t)v9, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v24 = v22 == v23;
                    v22 = v24 ? v22 : v23;
                } while (*(uint64_u *)local_130 != (uint64_t)v22);
                v10 = v13;
            }
        }
        v25 = ((struct s_1405e1200_32 *)(*(ptr_u *)(((char *)(v7)) + 8)));
        if (v25 != NULL) {
            v26 = *(uint32_u *)v7;
            v27 = *(uint32_u *)(*(uint64_u *)&local_130[32] + 16);
            local_13c = v27;
            local_140 = v26;
            v28 = v26 == v27;
            *(uint64_u *)&local_130[56] = (uint32_t)(v26 != v27) << 4;
            *(uint64_u *)&local_130[40] = v28;
            *(ptr_u *)&local_130[48] = v7;
            do {
                if (v25->f0x4c_8 == 0) {
                    v29 = 0.0f == *(float_u *)(((char *)((void *)v25)) + (v28 << 2) + 68);
                } else {
                    v29 = 0;
                }
                v30 = *(uint32_u *)(((char *)(v7)) + (v28 << 2));
                v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v30 << 4);
                if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16)) {
                    v32 = 0;
                } else {
                    v33 = ((struct s_1405e1200_34 *)(*(ptr_u *)v31));
                    if (v33 == NULL) {
                        v32 = 0;
                    } else {
                        v32 = v33->f0x156_8 == 1;
                    }
                }
                if (v29 != 0) {
                    v34 = v25->f0x8b_8;
                    if (v34 != 0) {
                        if (v32 != 0) {
                            v35 = (struct s_1405e1200_35 *)local_138;
                            v36 = v35->f0x0_32;
                            v37 = v35->f0x4_32;
                            v38 = 0;
                            do {
                                if ((uint32_t)v37 == v36) {
                                    sub_140323580(((struct s_14002cd70_36 *)(v8))); return;
                                }
                                v39 = (struct s_1405e1200_36 *)sub_145165400();
                                v40 = *(uint128_t *)(v39->f0x8_64 + *(uint16_u *)(((char *)((void *)v25)) + (v38 << 1) + 112) * v39->f0x14_32 + 64);
                                if (local_140 != local_13c) {
                                    v40 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v40, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v40, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                                    v41 = *(ptr_u *)&local_130[24];
                                    v42 = v37 + 1;
                                    *(uint32_u *)(local_138 + 4) = v42;
                                    *(uint128_t *)(((char *)(v41)) + ((uint64_t)(uint32_t)v37 << 4)) = v40;
                                    v37 = v42;
                                }
                                v38 = v38 + 1;
                                v6 = v40;
                            } while (v34 != v38);
                            v6 = v40;
                            goto continue_b40;
                        }
                        v43 = 0;
                        do {
                            v44 = (struct s_1405e1200_38 *)sub_145165400();
                            v45 = v44->f0x8_64 + *(uint16_u *)(((char *)((void *)v25)) + (v43 << 1) + 112) * v44->f0x14_32;
                            v46 = (void *)(v45 + 64);
                            v47 = *(uint128_t *)v46;
                            if (local_140 != local_13c) {
                                v47 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v48 = *(uint64_u *)&local_130[56];
                            local_d8 = v47;
                            local_e8 = *(uint128_t *)(v48 + v45);
                            ((struct class_146622660 *)(*(uint64_u *)&local_130[64]))->sub_14559b350(*(uint32_u *)(v45 + 224), &local_e8, &local_d8);
                            v49 = (struct s_1405e1200_39 *)local_138;
                            v50 = v49->f0x4_32;
                            if (v50 == v49->f0x0_32) {
                                sub_140323580(((struct s_14002cd70_36 *)(v8))); return;
                            }
                            v51 = *(uint128_t *)v46;
                            if (local_140 != local_13c) {
                                v51 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v51, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v51, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                                *(uint32_u *)(local_138 + 4) = v50 + 1;
                                *(uint128_t *)(*(uint64_u *)&local_130[24] + ((uint64_t)v50 << 4)) = v51;
                            }
                            v43 = v43 + 1;
                            v6 = v51;
                        } while (v34 != v43);
                        v6 = v51;
                        goto continue_b40;
                    }
                }
            continue_b40:
                v25 = (struct s_1405e1200_32 *)v25->f0x20_64;
                v28 = *(uint64_u *)&local_130[40];
                v7 = *(ptr_u *)&local_130[48];
            } while (v25 != NULL);
        }
        sub_140323580(((struct s_14002cd70_36 *)(v8)));
        v52 = *(uint32_u *)&local_130[12];
        if (v52 == 0) {
            v3 = *(ptr_u *)&local_130[16];
            v4 = 0;
            v5 = *(uint16_u *)(((char *)(v3)) + ((uint32_t)((uint64_t)*(uint16_u *)&local_130[8] * 9) << 4) + 86);
        } else {
            v3 = *(ptr_u *)&local_130[16];
            v4 = *(uint16_u *)(((char *)(v3)) + ((uint32_t)((uint64_t)v52 * 9) << 4) + 82);
            v5 = *(uint32_u *)&local_130[8];
        }
    } while (((uint16_t)v4 | (uint16_t)v5) != 0);
    return;
}
