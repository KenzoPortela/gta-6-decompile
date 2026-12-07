#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133dca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/peds/peds_1403948d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144990700.h"
#include "americas/src/sub_story/game/network/network_144990740.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"

uint64_t class_146542ad0::vf3(struct s_140210fd0_1 *a2, struct s_140741e30_0 *a3)
{
    struct s_14133dca0_32 *v1;
    struct s_14133dca0_34 *v2;
    uint32_t v3, v5, v6, v7, v8, v10, v11, v13, v15, v16, v21, v26, v32, v40, v41, v48, v49, v52;
    void *v4, *v12, *v14, *v23, *v24, *v28, *v29, *v35, *v36, *v39, *v43, *v47, *v51;
    uint128_t v9;
    uint64_t v17, v22, v27, v37, v38, v45, v46;
    struct s_14133dca0_35 *v18;
    struct s_14133dca0_36 *v19;
    int32_t v20, v25, v42, v50;
    struct s_14133dca0_39 *v30;
    struct s_14133dca0_40 *v31;
    struct s_144990700_1 *v33;
    uint16_t v34, v44;
    uint32_t local_24;

    v1 = (struct s_14133dca0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14133dca0_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_1401eaa10_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 7856)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    a3->f0x58_32 = 0xb9789adb;
    v3 = this->f0x28_32;
    v4 = (void *)v2->f0x4f8_64;
    v5 = v2->f0x4f0_32 - 1;
    v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = ((char *)(v4)) + (uint64_t)v11 * 400;
        v13 = movemask8x16(v_eq8x16(v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v12));
        if (v13 == 0) goto continue_14133dfe5;
        v14 = ((char *)(v12)) + 16;
        v15 = (uint16_t)v13;
        do {
            v16 = ctz32(v15);
            if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != v3) goto continue_14133dfda;
            v17 = v16 & 0xf;
            v18 = ((struct s_14133dca0_35 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(((v11 << 4) | v16) >> 4) * 400 + v17 * 24 + 24)));
            if (v18 == NULL) {
                return v17 * 3;
            }
            v19 = (struct s_14133dca0_36 *)v18->f0x2a8_64;
            if (v19 != NULL) {
                sub_140394890(v19, &local_24);
                if (local_24 != 0) {
                    sub_140394890(v19, &local_24);
                    v20 = a3->f0x94_32;
                    v21 = local_24;
                    if (v20 != 0) {
                        v22 = (uint64_t)a3 + (int64_t)v20 * 12 + 100;
                        v23 = ((char *)((void *)a3)) + 100;
                        for (;;) {
                            if (*(uint32_u *)v23 == v21 && *(uint32_u *)(((char *)(v23)) + 4) == 0xe4df46d5) goto L_b20;
                            v23 = ((char *)(v23)) + 12;
                            if ((uint64_t)v23 == v22) break;
                        }
                    }
                    v24 = ((char *)((void *)a3)) + (int64_t)v20 * 12;
                    a3->f0x94_32 = v20 + 1;
                    *(uint32_u *)(((char *)(v24)) + 100) = v21;
                    *(uint32_u *)(((char *)(v24)) + 104) = 0xe4df46d5;
                    *(uint8_t *)(((char *)(v24)) + 108) = 0;
                }
            L_b20:
                sub_1403948d0(v19, &local_24);
                if (local_24 != 0) {
                    sub_1403948d0(v19, &local_24);
                    v25 = a3->f0x94_32;
                    v26 = local_24;
                    if (v25 != 0) {
                        v27 = (uint64_t)a3 + (int64_t)v25 * 12 + 100;
                        v28 = ((char *)((void *)a3)) + 100;
                        for (;;) {
                            if (*(uint32_u *)v28 == v26 && *(uint32_u *)(((char *)(v28)) + 4) == 0xe4df46d5) goto L_b23;
                            v28 = ((char *)(v28)) + 12;
                            if ((uint64_t)v28 == v27) break;
                        }
                    }
                    v29 = ((char *)((void *)a3)) + (int64_t)v25 * 12;
                    a3->f0x94_32 = v25 + 1;
                    *(uint32_u *)(((char *)(v29)) + 100) = v26;
                    *(uint32_u *)(((char *)(v29)) + 104) = 0xe4df46d5;
                    *(uint8_t *)(((char *)(v29)) + 108) = 0;
                }
            L_b23:
                v30 = (struct s_14133dca0_39 *)sub_144fdddd0(v19->f0x48_32, v19->f0x4c_32);
                if (v30 != NULL) {
                    v31 = (struct s_14133dca0_40 *)v30->f0x10_64;
                    sub_14133e030(a3, ((struct s_140001550_33 *)(v31)), 0x774caabb, 0x4f0d7889);
                    if (v31 != NULL) {
                        v32 = v31->f0x0_32;
                        if (v32 != 0) {
                            a3->f0x58_32 = v32;
                        }
                    }
                    v33 = (struct s_144990700_1 *)v30->f0x18_64;
                } else {
                    sub_14133e030(a3, 0, 0x774caabb, 0x4f0d7889);
                    v33 = NULL;
                }
                sub_14133e030(a3, v33, 0x655b86d9, 0xe676a75d);
            }
            v1 = (struct s_14133dca0_32 *)v18->f0x2c0_64;
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 16)));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v34 = *(uint16_u *)(((char *)((void *)v1)) + 40);
            if (v34 != 0) {
                v35 = *(ptr_u *)(((char *)((void *)v1)) + 32);
                v36 = ((char *)((void *)a3)) + 152;
                v37 = (uint64_t)((uint32_t)v34 << 2) * 9;
                v38 = 0;
                do {
                    v39 = ((char *)(v35)) + v38;
                    v40 = *(uint32_u *)v39;
                    if (v40 == 0) goto continue_14133de17;
                    v41 = *(uint32_u *)(((char *)(v39)) + 8);
                    if (v41 != 0) {
                        v42 = a3->f0xc8_32;
                        a3->f0xc8_32 = v42 + 1;
                        v43 = ((char *)(v36)) + (int64_t)v42 * 12;
                        *(uint32_u *)v43 = v40;
                        *(uint32_u *)(((char *)(v43)) + 4) = v41;
                        *(uint8_t *)(((char *)(v43)) + 8) = 1;
                    }
                continue_14133de17:
                    v38 = v38 + 36;
                } while (v37 != v38);
            }
            v44 = *(uint16_u *)(((char *)((void *)v1)) + 24);
            if (v44 == 0) {
                return (uint64_t)v1;
            }
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 16)));
            v45 = (uint64_t)((uint32_t)v44 << 2) * 9;
            v46 = 0;
            for (;;) {
                v47 = ((char *)((void *)v1)) + v46;
                v48 = *(uint32_u *)v47;
                if (v48 != 0) {
                    v49 = *(uint32_u *)(((char *)(v47)) + 8);
                    if (v49 != 0) {
                        v50 = a3->f0x94_32;
                        a3->f0x94_32 = v50 + 1;
                        v51 = ((char *)((void *)a3)) + (int64_t)v50 * 12;
                        *(uint32_u *)(((char *)(v51)) + 100) = v48;
                        *(uint32_u *)(((char *)(v51)) + 104) = v49;
                        *(uint8_t *)(((char *)(v51)) + 108) = 1;
                    }
                }
                v46 = v46 + 36;
                if (v45 == v46) {
                    return (uint64_t)v1;
                }
            }
        continue_14133dfda:
            v52 = (v15 - 1) & v15;
            v15 = v52;
        } while (v15 != 0);
    continue_14133dfe5:
        v10 = v11 + 1;
    }
}

void sub_14133e030(struct s_144990700_0 *a1, struct s_144990700_1 *a2, uint32_t a3, uint32_t a4)
{
    sub_144990700(a1, a2, a3);
    sub_144990740(a1, ((struct s_140003730_35 *)(a2)), a4); return;
}
