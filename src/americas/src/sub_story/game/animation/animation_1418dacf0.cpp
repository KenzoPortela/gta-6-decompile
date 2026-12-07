#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418dacf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403714b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/animation/animation_1418db970.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/animation/animation_1431b44b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

double class_1463d2340::vf30(struct s_1408bbbd0_0 *a2)
{
    struct s_1418dacf0_35 *v1;
    uint64_t v2, v3, v17, v18, v37, v38, v42, v43, v47, v50, v51, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76;
    void *v4, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12, v14, v16, v36, v40, v41, v45, v46, v49, v53, v54;
    struct s_1418dacf0_36 *v13;
    struct s_1418dacf0_34 *v15;
    struct s_1418dacf0_41 *v39;
    struct s_1418dacf0_38 *v44;
    v256_t v48;
    struct s_1418dacf0_39 *v52;
    struct s_1418dacf0_40 *v75;
    struct s_144fb4f10_0 *v77;
    float v78;
    uint8_t local_1a8[48];
    uint8_t local_178[12];
    uint8_t local_c8[32];
    uint8_t local_a8[99];

    v1 = (struct s_1418dacf0_35 *)sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v2 = sub_144d9fa40(v1->f0x9c_32);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            v12 = 0;
                            goto L_b3;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v13 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160)));
    if (v13 == NULL) {
        v12 = 0;
    } else {
        v12 = v13->f0x28_32;
    }
L_b3:
    v14 = *(uint32_u *)(this->f0x20_64 + 80);
    v15 = ((struct s_1418dacf0_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)));
    if (v14 != 0) {
        sub_1418db970(((struct s_1418db970_0 *)(local_178)), v15, v14, 0, 0);
    } else {
        sub_1418db300(((struct s_1408bbbd0_0 *)(local_178)), v1, this->f0x194_32, this->f0x198_32, v12);
    }
    if ((void *)local_178 != a2) {
        v16 = a2->f0x0_32;
        if (v16 != 0) {
            v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
            v18 = 0;
            do {
                v19 = ((char *)((void *)a2)) + v18;
                v20 = ((char *)(v19)) + 16;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v19)) + 17;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v19)) + 18;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v19)) + 19;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v19)) + 20;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v19)) + 21;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v19)) + 22;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v19)) + 23;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v19)) + 24;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v19)) + 25;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v19)) + 26;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v19)) + 27;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v19)) + 28;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v19)) + 29;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v19)) + 30;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v19)) + 31;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v18 = v18 + 80;
            } while (v17 != v18);
        }
        a2->f0x4_32 = 0;
        sub_1414d2e20(a2, ((struct s_140001550_33 *)(local_178)));
        v36 = a2->f0xb4_32;
        if (v36 != 0) {
            v37 = (uint64_t)v36 << 3;
            v38 = 0;
            for (;;) {
                v39 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a2)) + v38 + 184)));
                if (v39 != NULL) {
                    v40 = atomic_add32((uint64_t)&v39->f0x30_32, 0xffffffff);
                    if (v40 == 1) {
                        sub_144e3f350(v39);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 64);
                    }
                }
                v38 = v38 + 8;
                if (v37 == v38) break;
            }
        }
        a2->f0xb4_32 = 0;
        v41 = *(uint32_u *)&local_c8[4];
        if (v41 != 0) {
            if (a2->f0xb0_32 < v41) {
                a2->f0xb0_32 = v41;
            }
            v42 = (uint64_t)v41 << 3;
            v43 = 0;
            do {
                v44 = ((struct s_140052c00_37 *)(*(ptr_u *)(local_1a8 + v43 + 232)));
                *(ptr_u *)(((char *)((void *)a2)) + v43 + 184) = v44;
                if (v44 != NULL) {
                    v45 = atomic_add32((uint64_t)&v44->f0x30_32, 1);
                }
                v43 = v43 + 8;
            } while (v42 != v43);
            a2->f0xb4_32 = v41;
        }
        a2->f0xcc_32 = 0;
        v46 = *(uint32_u *)&local_c8[28];
        if (v46 != 0) {
            v47 = (uint64_t)v46 << 3;
            if (a2->f0xc8_32 < v46) {
                a2->f0xc8_32 = v46;
            }
            memcpy(((char *)((void *)a2)) + 208, local_a8, v47);
            a2->f0xcc_32 = v46;
        }
    }
    v48 = *(v256_u *)&local_a8[16];
    *(v256_u *)&a2->f0xf0_64 = *(v256_u *)&local_a8[32];
    *(v256_u *)(((char *)((void *)a2)) + 224) = v48;
    a2->f0x110_32 = *(uint32_u *)&local_a8[64];
    a2->f0x114_8 = *(uint8_t *)&local_a8[68];
    a2->f0x115_8 = *(uint8_t *)&local_a8[69];
    *(uint128_u *)(((char *)((void *)a2)) + 280) = *(uint128_u *)&local_a8[72];
    a2->f0x128_32 = *(uint32_u *)&local_a8[88];
    a2->f0x12c_32 = *(uint32_u *)&local_a8[92];
    a2->f0x130_8 = *(uint8_t *)&local_a8[96];
    a2->f0x131_16 = *(uint16_u *)&local_a8[97];
    *(uint64_u *)&local_c8[24] = 2;
    v49 = *(uint32_u *)&local_c8[4];
    if (v49 != 0) {
        v50 = (uint64_t)local_1a8 + ((uint64_t)v49 << 3) + 224;
        v51 = (uint64_t)local_c8;
        do {
            v51 = v51 + 8;
            v52 = ((struct s_140034e90_1 *)(*(ptr_u *)v51));
            if (v52 == NULL) continue;
            v53 = atomic_add32((uint64_t)&v52->f0x30_32, 0xffffffff);
            if (v53 == 1) {
                sub_144e3f350(v52);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 64);
            }
        } while (v51 != v50);
    }
    *(uint64_u *)local_c8 = 2;
    v54 = *(uint32_u *)local_178;
    if (v54 != 0) {
        v55 = ((uint64_t)v54 << 4) + ((uint64_t)v54 << 6);
        v56 = 0;
        for (;;) {
            v57 = (uint64_t)local_1a8 + v56;
            v58 = v57 + 64;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v57 + 65;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v57 + 66;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v57 + 67;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v57 + 68;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v57 + 69;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v57 + 70;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v57 + 71;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v57 + 72;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v57 + 73;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v57 + 74;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v57 + 75;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v57 + 76;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v57 + 77;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v57 + 78;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v57 + 79;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v56 = v56 + 80;
            if (v55 == v56) break;
        }
    }
    a2->f0x131_8 = 0;
    a2->f0x124_64 = 0x3d4ccccd3dcccccd;
    v74 = this->f0x1a8_64;
    if ((uint32_t)v74 == 0) {
        return 2.0463635575627038e-13;
    }
    v75 = (struct s_1418dacf0_40 *)v15->f0x80_64;
    if (v75 == NULL) {
        v76 = 0x3d4ccccd3dcccccd;
    } else {
        v77 = (struct s_144fb4f10_0 *)v75->f0x40_64;
        if (v77 == NULL) {
            v76 = 0x3d4ccccd3dcccccd;
        } else {
            sub_144fb4f10(v77, local_178, 0);
            v78 = *(float_u *)&local_178[8] - this->f0x1a4_f32;
            a2->f0x120_f32 = v78;
            v76 = (uint64_t)as_u32(v78);
        }
    }
    a2->f0xf0_64 = v74;
    return as_f64(v76);
}

void sub_1418db300(struct s_1418db300_0 *a1, struct s_1418db300_1 *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v6, v8, v11, v13, v14, v16, v17, v22, v45, v46, v47, v52, v53, v54;
    struct s_1418db300_33 *v2;
    uint16_t v3;
    uint64_t v4, v7, v9, v18, v20, v23, v24, v25, v48, v49, v50, v51;
    bool v5, v55;
    struct s_144ef66b0_0 *v10;
    struct s_1418db300_35 *v12;
    struct s_1418db300_37 *v15;
    struct s_1418db300_38 *v19;
    void *v21, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44;
    float v56, v57, v59, v62, v74, v75, v77, v80;
    uint128_t v58, v61, v67, v68, v69, v70, v71, v72, v73, v76, v79;
    struct s_1418db300_39 *v60;
    struct s_1418db300_40 *v63;
    uint8_t v64, v65, v81, v82;
    struct s_144e409c0_0 *v66;
    struct s_1418db300_41 *v78;
    uint8_t local_f8[8];
    uint8_t local_f0[16];
    uint8_t local_e0[17];
    uint128_t local_c8;
    uint128_t local_b8;

    sub_1402c5990(((struct s_1402c5990_0 *)(local_f0)), ((struct s_14002cd70_0 *)(sub_144e258f0(((struct s_1400016d0_33 *)(a2))))));
    v1 = a2->f0x9c_32;
    v2 = (struct s_1418db300_33 *)sub_1414fcd90(v1);
    v3 = v2->f0x28_16;
    v4 = v2->f0x30_64;
    v5 = v3 == 0xffff;
    if (v5) {
        v6 = v1;
    } else {
        v7 = v2->f0x20_64;
        *(uint16_u *)&local_e0[14] = v2->f0x2e_16;
        *(uint32_u *)&local_e0[10] = v2->f0x2a_32;
        *(uint64_u *)local_e0 = v7;
        *(uint16_u *)&local_e0[8] = v3;
        VCALL(a2, 33)(a2, local_f8, local_e0);
        v8 = *(uint32_u *)local_f8;
        if (v8 != 0) {
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16) && *(uint64_u *)v9 != 0) {
                *(uint64_u *)local_f0 = *(uint64_u *)local_f8;
            }
        }
        v6 = a2->f0x9c_32;
    }
    v10 = (struct s_144ef66b0_0 *)a2->f0x20_64;
    v11 = a5;
    *(ptr_u *)&local_f0[8] = a2;
    v12 = (struct s_1418db300_35 *)sub_144ef65c0(v10, v6, 0, 0, 1);
    if (v12 == NULL) {
        v13 = 0;
        v14 = 0;
    } else {
        v13 = v12->f0x20_32;
        v14 = *(uint32_u *)(v12->f0x10_64 + 44);
    }
    v15 = (struct s_1418db300_37 *)sub_144fa1860(v6);
    v16 = v15->f0xe40_64;
    v17 = v15->f0xe50_64;
    v18 = *(uint64_u *)local_f0;
    local_b8 = 0;
    sub_1431b44b0(a1, v18, &local_b8, v13, v14, ((v17 & 2) | (uint64_t)(v16 & 0x8000)) != 0, 0x42820000, 0x3f000000, 0x40000000, 0x3f400000, 0x3f266666, v11);
    if (!v5) {
        v19 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        a1->f0x108_64 = v4;
        v20 = v4 & v19->f0x10_64;
        if (v20 >= v19->f0x18_32) {
            v20 = 0;
        }
        v21 = (void *)v19->f0x20_64;
        v22 = a1->f0x0_32;
        v23 = v19->f0x1c_32 * v20;
        if (v22 != 0) {
            v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
            v25 = 0;
            do {
                v26 = ((char *)((void *)a1)) + v25;
                v27 = ((char *)(v26)) + 16;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v26)) + 17;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v26)) + 18;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v26)) + 19;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v26)) + 20;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v26)) + 21;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v26)) + 22;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v26)) + 23;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v26)) + 24;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v26)) + 25;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v26)) + 26;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = ((char *)(v26)) + 27;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v26)) + 28;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v26)) + 29;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = ((char *)(v26)) + 30;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = ((char *)(v26)) + 31;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v25 = v25 + 80;
            } while (v24 != v25);
        }
        a1->f0x4_32 = 0;
        v43 = ((char *)(v21)) + v23;
        v44 = *(ptr_u *)(((char *)(v43)) + 16);
        v45 = *(uint32_u *)(((char *)(v43)) + 8) << 4;
        if (v45 == 0) {
            v46 = 0;
        } else {
            v46 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v46 >> 4) * 80 + (v46 & 0xf)))) break;
                v47 = v46 + 1;
                if (v45 == v47) {
                    v46 = v45;
                    break;
                }
                v46 = v47;
            }
        }
        v48 = (uint64_t)v45 * 5;
        v49 = (uint64_t)(v46 >> 4) * 80 + ((uint64_t)(v46 & 0xf) << 2);
        if (v49 != v48) {
            v50 = v48 + 16;
            v51 = v49 + 16;
            do {
                v52 = *(uint32_u *)(((char *)(v44)) + v51);
                *(uint32_u *)local_f8 = v52;
                sub_142b224d0(a1, ((struct s_1400155c0_1 *)(local_e0)), local_f8);
                if (*(uint8_t *)&local_e0[16] == 1) {
                    v53 = *(uint32_u *)&local_e0[12];
                    *(uint32_u *)((uint64_t)(v53 >> 4) * 80 + *(uint64_u *)local_e0 + ((uint64_t)(v53 & 0xf) << 2) + 16) = v52;
                }
                if (v46 == v45) {
                    v54 = v45;
                    goto continue_b63;
                }
                v54 = v46 + 1;
                for (;;) {
                    v55 = v54 == v45;
                    if (v54 >= v45) {
                        if (v55) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v54 >> 4) * 80 + (v54 & 0xf)))) goto continue_b63;
                    v54 = v54 + 1;
                }
                v54 = v45;
            continue_b63:
                v51 = (uint64_t)(v54 >> 4) * 80 + ((uint64_t)(v54 & 0xf) << 2) + 16;
                v46 = v54;
            } while (v51 != v50);
        }
    }
    v56 = as_f32((uint32_t)sub_1403714b0(a4)) - a3;
    v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v58 = fmodf(v57 + v56, 6.2831855f);
    v59 = as_f32((uint32_t)v58) - v57;
    v60 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v61 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
    v62 = f32_max_x86(as_f32((uint32_t)(v61 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v61));
    if (v60->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v60);
    }
    v63 = ((struct s_140001440_32 *)(*(ptr_u *)&local_f0[8]));
    if (0.7853982f > v62) {
        v64 = 2;
    } else {
        v65 = (1.0471976f > 3.1415927f - v62) << 3;
        if (!(as_f32((uint32_t)v61) > 0.0f)) {
            v64 = v65 | 1;
        } else {
            v64 = v65 | 4;
        }
    }
    a1->f0x12c_8 = v64;
    v66 = (struct s_144e409c0_0 *)sub_144e63d10(v63->f0x9c_32);
    if (v66 == NULL) {
        return;
    }
    sub_144e409c0(v66, &local_c8);
    v67 = local_c8;
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
    v73 = v_fmul32x4(v72, v72);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > 0.01f)) {
        return;
    }
    v74 = as_f32((uint32_t)sub_1403714b0(atan2f(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v72, v72, 1, 1, 3, 3)))) - as_f32((uint32_t)a4);
    v75 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v74), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v76 = fmodf(v75 + v74, 6.2831855f);
    v77 = as_f32((uint32_t)v76) - v75;
    v78 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v79 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v76, as_u32(v77), 0, 32));
    v80 = f32_max_x86(as_f32((uint32_t)(v79 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v79));
    if (v78->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v78);
    }
    if (0.7853982f > v80) {
        v81 = 2;
    } else {
        v82 = (1.0471976f > 3.1415927f - v80) << 3;
        if (!(as_f32((uint32_t)v79) > 0.0f)) {
            v81 = v82 | 1;
        } else {
            v81 = v82 | 4;
        }
    }
    a1->f0x12d_8 = v81;
    return;
}
