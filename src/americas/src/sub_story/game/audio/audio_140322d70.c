#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140322d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_144f85780.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/renderer/renderer_1453007e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140322d70(struct s_140322d70_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t r15;
    uint32_t v1, v9, v11, v14, v31, v32, v40, v44, v46, v47, v48, v49, v51, v52, v58, v66;
    struct s_140322d70_35 *v2;
    uint8_t v3, v6, v8, v12, v27, v37, v38, v43;
    uint64_t v4, v15, v16, v17, v21, v23, v30, v33, v36, v41, v42, v54, v57, v60, v67;
    struct s_140322d70_37 *v5;
    uint128_t v7;
    bool v10, v39, v50, v56, v59, v61, v64;
    void *v13, *v25;
    struct class_146622c78 *v18;
    uint16_t v19, v20, v22, v24, v26, v28, v29;
    struct s_140322d70_34 *v34;
    struct s_144ece020_0 *v35;
    struct s_140322d70_41 *v45;
    int64_t v53, v55, v62, v63;
    struct s_140322d70_42 *v65;
    uint32_t local_10c8;
    uint8_t local_10a9[7];
    uint8_t local_10a2[42];
    uint8_t local_1078[12];
    uint8_t local_1068[12];
    uint64_t local_1058;

    __chkstk();
    *(uint8_t *)&local_10a9[1] = a4;
    *(uint8_t *)&local_10a9[3] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2 - 1;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_10a2[14] = v1;
    v2->f0x1384_8 = 1;
    *(ptr_u *)&local_10a2[26] = v2;
    v3 = a1->f0x20bac_8;
    v4 = *(uint64_u *)(a1->f0x10_64 + 72) + ((v1 & 0xffff) << 6);
    v5 = *(ptr_u *)(v4 + 48);
    v6 = v5->f0x72_8;
    *(uint8_t *)&local_10a9[5] = v5->f0x73_8;
    *(uint8_t *)&local_10a9[6] = v6;
    v7 = sub_144f85780(v5);
    v8 = v5->f0x8c_8;
    *(ptr_u *)&local_10a2[18] = v5;
    *(ptr_u *)&local_10a2[2] = a1;
    v9 = *(uint32_u *)(v4 + 16);
    *(uint64_u *)&local_10a2[34] = v8 != 0 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40;
    v10 = v9 != 0;
    v11 = a2 >> 16;
    if (((uint32_t)(a2 >> 32) & 0xffff) >= ((uint32_t)(a2 >> 16) & 0xffff)) {
        v12 = v3 & 2;
        *(uint8_t *)&local_10a9[4] = v12;
        v13 = *(ptr_u *)(((uint32_t)v10 << 4) + v4 + 8);
        *(uint8_t *)&local_10a9[2] = v12 >> 1;
        do {
            v14 = *(uint32_u *)(v13 + ((uint64_t)(uint16_t)v11 << 2));
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) goto continue_b23;
            v16 = *(uint64_u *)v15;
            if (v16 == 0) goto continue_b23;
            v17 = *(uint64_u *)&local_10a2[2] + 16;
            v18 = *(ptr_u *)v17;
            v19 = *(uint16_u *)(v18->f0x10_64 + ((uint64_t)(uint16_t)v14 << 1));
            if (v19 >= (uint16_t)v18->f0x1c_32 || *(uint32_u *)(v18->f0x20_64 + ((uint64_t)v19 << 2)) != v14) {
                v20 = 0xffff;
            } else {
                v20 = v19;
            }
            v21 = *(uint64_u *)&local_10a2[34];
            v22 = *(uint32_u *)&local_10a2[14];
            local_10c8 = v7;
            sub_1453007e0(v18, v20, v22, v21);
            v23 = *(uint64_u *)(*(uint64_u *)v17 + 56) + ((uint64_t)v20 << 2);
            v24 = *(uint16_u *)v23;
            v25 = (void *)(v23 + 2);
            v26 = *(uint16_u *)v25;
            *(uint16_u *)v25 = 0xffff;
            if (v26 == 0) goto continue_b23;
            v27 = *(uint8_t *)&local_10a9[2];
            *(uint16_u *)local_10a2 = 0;
            local_1058 = 0;
            v28 = (uint32_t)v26 - 1;
            v29 = v28 + v24;
            *(uint8_t *)local_10a9 = v27;
            if (add_carry_u16(v28, v24)) {
                v30 = 0;
            } else {
                v31 = v24;
                do {
                    v32 = *(uint32_u *)(v13 + ((uint64_t)(uint16_t)v31 << 2));
                    v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
                    if (*(uint16_u *)(v33 + 8) != (uint16_t)(v32 >> 16)) goto continue_b19;
                    v34 = *(ptr_u *)v33;
                    if (v34 == NULL) goto continue_b19;
                    v35 = (struct s_144ece020_0 *)v34->f0x20_64;
                    if (v35 != NULL) {
                        v36 = sub_14517be30(v35);
                        if (v36 != 0 && v36 != v16) {
                            r15 = (r15 & 0xffffffffffffff00) | 1;
                            *(uint8_t *)local_10a9 = r15;
                            goto continue_b19;
                        }
                    }
                    v37 = *(uint8_t *)&local_10a9[4];
                    *(ptr_u *)local_1068 = &local_1058;
                    v38 = *(uint8_t *)&local_10a9[5];
                    *(uint32_u *)&local_1068[8] = 512;
                    v39 = v37 != 0;
                    sub_14517beb0(v34, v31, local_1068, local_10a2, local_10a9, *(uint8_t *)&local_10a9[6] == v38);
                    r15 = (r15 & 0xffffffffffffff00) | (v39 | *(uint8_t *)local_10a9);
                    *(uint8_t *)local_10a9 = r15;
                continue_b19:
                    v40 = v31 + 1;
                    v31 = v40;
                } while ((uint16_t)v31 <= v29);
                v30 = *(uint16_u *)local_10a2;
            }
            v41 = *(uint64_u *)&local_10a2[2];
            v42 = *(uint64_u *)&local_10a2[18];
            *(ptr_u *)local_1078 = &local_1058;
            v43 = *(uint8_t *)&local_10a9[3];
            *(uint32_u *)&local_1078[8] = 512;
            sub_1402abbd0(v41, v42, local_1078, v30, v43);
        continue_b23:
            v44 = v11 + 1;
            v11 = v44;
        } while ((uint16_t)v11 <= (uint16_t)(a2 >> 32));
    }
    v45 = *(ptr_u *)&local_10a2[2];
    if (*(uint8_t *)&local_10a9[1] != 0) {
        v46 = atomic_add32((uint64_t)&v45->f0x2a98_32, 0xffffffff);
        v47 = v46 - 1;
        if ((uint8_t)v47 == 0) {
            if ((v47 & 0xff0000) == 0) {
                if ((v47 & 0xff00) != 0) {
                    v48 = v45->f0x2a98_32;
                    for (;;) {
                        v49 = atomic_cas32((uint64_t)&v45->f0x2a98_32, v48, v48 & 0xffff00ff);
                        v50 = v48 == v49;
                        v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                        if (v48 != v49) {
                            v48 = v51;
                        } else {
                            break;
                        }
                    }
                    v52 = (v51 >> 8) & 0xff;
                    if (v52 != 0) {
                        v53 = v45->f0x2aa0_64;
                        v54 = (uint64_t)v52 << 32;
                        local_1058 = v53;
                        for (;;) {
                            if (v53 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)v45 + 0x2aa0, v52, &local_1058) != 0) break;
                                v53 = local_1058;
                            } else {
                                v55 = atomic_cas64((uint64_t)&v45->f0x2aa0_64, (uint64_t)v53, v53 + v54);
                                v56 = v53 == v55;
                                v53 = v56 ? v53 : v55;
                                if (local_1058 == (uint64_t)v53) break;
                                local_1058 = v53;
                            }
                        }
                    }
                }
            } else {
                v57 = v47;
                for (;;) {
                    if (((uint32_t)v57 & 0xff0000) == 0) break;
                    v58 = atomic_cas32((uint64_t)&v45->f0x2a98_32, (uint32_t)v57, (uint32_t)(v57 - 0x10000));
                    v59 = (uint32_t)v57 == v58;
                    v60 = v59 ? (uint64_t)(uint32_t)v57 : (uint64_t)v58;
                    v61 = (uint32_t)v57 != v58;
                    if (v61) {
                        v57 = v60;
                    } else {
                        v62 = v45->f0x2aa8_64;
                        for (;;) {
                            local_1058 = v62;
                            for (;;) {
                                if (v62 > -1) {
                                    v63 = atomic_cas64((uint64_t)&v45->f0x2aa8_64, (uint64_t)v62, (uint64_t)(v62 + 4294967296));
                                    v64 = v62 == v63;
                                    v62 = v64 ? v62 : v63;
                                    if (local_1058 == (uint64_t)v62) goto break_b46;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v45 + 0x2aa8, 1, &local_1058) != 0) goto break_b46;
                                v62 = local_1058;
                            }
                        }
                    }
                break_b46:
                    if (!v61) break;
                }
            }
        }
    }
    v65 = *(ptr_u *)&local_10a2[18];
    v66 = atomic_add32((uint64_t)&v65->f0x14_32, 0xffffffff);
    if (v66 == 1) {
        if ((v45->f0x20bac_8 & 2) != 0) {
            sub_144baffc0(v45, v65);
        } else if ((uint8_t)sub_144bb06f0(v45, v65) != 0) {
            sub_140322b60(v45, v65);
        }
    }
    v67 = *(uint64_u *)&local_10a2[26] + 4996;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v67 = 0;
    return;
}
