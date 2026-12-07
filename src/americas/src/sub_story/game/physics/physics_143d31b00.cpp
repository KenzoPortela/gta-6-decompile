#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d31b00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa770.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/physics/physics_1416cfbc0.h"
#include "americas/src/sub_story/game/physics/physics_1416cff10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_143d31b00(struct s_143d31b00_0 *a1)
{
    uint32_t v1, v5, v19, v20, v32, v37;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v7, v8, v9, v15, v16, v22, v27, v28, v34, v40, v41, v42, v43, v45, v46, v47, v51, v52,
        v53, v56, v57, v58;
    void *v4, *v6, *v14, *v17, *v21, *v24, *v25, *v26, *v29, *v30, *v31, *v33, *v35, *v39, *v48, *v50,
        *v55;
    v256_t v10, v11, v12;
    int32_t v13, v23, v38, v44, v49, v54;
    struct s_143d31b00_32 *v18;
    struct s_143d31b00_33 *v36;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[448];
    uint8_t local_188[80];
    uint8_t local_138[224];

    ((struct class_146544790 *)((struct class_146544790 *)a1))->vf2();
    a1->f0x318_64 = 0x3f80000000010000;
    *(uint128_u *)(((char *)((void *)a1)) + 804) = 0;
    a1->f0x334_32 = 0;
    a1->f0x344_32 = 0x3f800000;
    a1->f0x358_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_144e510e0_0 *)a1->f0x18_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    a1->f0x14_32 = 0;
    a1->f0x34c_32 = 0;
    sub_141667300(((struct s_1403b7d80_0 *)(local_348)));
    v4 = ((char *)((void *)a1)) + 32;
    memcpy(v4, local_348, 276);
    if ((void *)local_348 != v4) {
        a1->f0x144_32 = 0;
        v5 = *(uint32_u *)&local_348[292];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_348[296];
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            if (a1->f0x140_32 < v5) {
                v8 = a1->f0x148_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x148_64 = 0;
                a1->f0x140_32 = 0;
                v9 = sub_144d9c140(16, v7);
                a1->f0x148_64 = v9;
                if (v9 == 0) {
                    __trap("bp");
                }
                a1->f0x140_32 = v5;
            }
            memcpy(((void *)(a1->f0x148_64)), v6, v7);
            a1->f0x144_32 = v5;
        }
    }
    v10 = *(v256_u *)&local_348[304];
    v11 = *(v256_u *)&local_348[336];
    v12 = *(v256_u *)&local_348[368];
    *(v256_u *)(((char *)((void *)a1)) + 412) = *(v256_u *)&local_348[380];
    *(v256_u *)(((char *)((void *)a1)) + 400) = v12;
    *(v256_u *)(((char *)((void *)a1)) + 368) = v11;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v10;
    *(v256_u *)(((char *)((void *)a1)) + 448) = *(v256_u *)&local_348[416];
    if ((void *)local_188 != &a1->f0x1e0_32) {
        v13 = a1->f0x1e4_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x1e8_64;
            v15 = ((int64_t)v13 << 3) + ((int64_t)v13 << 6);
            v16 = 0;
            do {
                v17 = ((char *)(v14)) + v16;
                v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v17)) + 64)));
                if (v18 != NULL) {
                    v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v18, 1)(v18);
                        v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                        if (v20 == 1) {
                            VCALL(v18, 2)(v18);
                        }
                    }
                }
                *(uint32_u *)(((char *)(v17)) + 44) = 0;
                v21 = ((char *)(v17)) + 48;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v17)) + 40) = 0;
                *(uint64_u *)v21 = 0;
                v16 = v16 + 72;
            } while (v15 != v16);
        }
        a1->f0x1e4_32 = 0;
        v23 = *(uint32_u *)&local_188[4];
        if (v23 != 0) {
            local_350 = (uint64_t)v4;
            v24 = *(ptr_u *)&local_188[8];
            v25 = (void *)a1->f0x1e8_64;
            if ((int32_t)a1->f0x1e0_32 < v23) {
                if (v25 != NULL) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                a1->f0x1e8_64 = 0;
                a1->f0x1e0_32 = 0;
                v25 = (void *)sub_144d9c140(8, ((int64_t)v23 << 3) + ((int64_t)v23 << 6));
                a1->f0x1e8_64 = (uint64_t)v25;
                if (v25 == NULL) {
                    __trap("bp");
                }
                a1->f0x1e0_32 = v23;
            }
            v26 = ((char *)(v24)) + 56;
            local_358 = v23;
            v27 = ((int64_t)v23 << 3) + ((int64_t)v23 << 6);
            v28 = 0;
            do {
                v29 = ((char *)(v25)) + v28;
                if (v29 == NULL) goto continue_b34;
                v30 = ((char *)(v26)) + v28;
                *(uint64_u *)(((char *)(v29)) + 32) = *(uint64_u *)(((char *)(v30)) - 24);
                *(v256_u *)v29 = *(v256_u *)(((char *)(v30)) - 56);
                v31 = ((char *)(v29)) + 40;
                *(uint128_u *)v31 = 0;
                v32 = *(uint32_u *)(((char *)(v30)) - 12);
                if (v32 != 0) {
                    v33 = *(ptr_u *)(((char *)(v30)) - 8);
                    v34 = (uint64_t)v32 << 3;
                    v35 = (void *)sub_144d9c140(4, v34);
                    *(ptr_u *)(((char *)(v29)) + 48) = v35;
                    if (v35 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v31 = v32;
                    memcpy(v35, v33, v34);
                    *(uint32_u *)(((char *)(v29)) + 44) = v32;
                }
                v36 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v30)) + 8)));
                *(uint128_u *)(((char *)(v29)) + 56) = *(uint128_u *)v30;
                if (v36 != NULL) {
                    v37 = atomic_add32((uint64_t)&v36->f0x8_32, 1);
                }
            continue_b34:
                v28 = v28 + 72;
            } while (v27 != v28);
            v4 = (void *)local_350;
            a1->f0x1e4_32 = local_358;
        }
    }
    if ((void *)local_348 != v4) {
        a1->f0x1f4_32 = 0;
        v38 = *(uint32_u *)&local_188[20];
        if (v38 != 0) {
            v39 = *(ptr_u *)&local_188[24];
            v40 = (int64_t)v38 << 2;
            if ((int32_t)a1->f0x1f0_32 < v38) {
                v41 = a1->f0x1f8_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                a1->f0x1f8_64 = 0;
                a1->f0x1f0_32 = 0;
                v42 = sub_144d9c140(4, v40);
                a1->f0x1f8_64 = v42;
                if (v42 == 0) {
                    __trap("bp");
                }
                a1->f0x1f0_32 = v38;
            }
            memcpy(((void *)(a1->f0x1f8_64)), v39, v40);
            a1->f0x1f4_32 = v38;
        }
        v43 = a1->f0x208_64;
        a1->f0x204_32 = 0;
        v44 = *(uint32_u *)&local_188[36];
        if (v44 != 0) {
            v45 = *(uint64_u *)&local_188[40];
            if ((int32_t)a1->f0x200_32 < v44) {
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                a1->f0x208_64 = 0;
                a1->f0x200_32 = 0;
                v43 = sub_144d9c140(16, ((int64_t)v44 << 4) + ((int64_t)v44 << 7));
                a1->f0x208_64 = v43;
                if (v43 == 0) {
                    __trap("bp");
                }
                a1->f0x200_32 = v44;
            }
            v46 = ((int64_t)v44 << 4) + ((int64_t)v44 << 7);
            v47 = 0;
            do {
                v48 = (void *)(v43 + v47);
                if (v48 != NULL) {
                    memcpy(v48, ((void *)(v45 + v47)), 144);
                }
                v47 = v47 + 144;
            } while (v46 != v47);
            a1->f0x204_32 = v44;
        }
        a1->f0x214_32 = 0;
        v49 = *(uint32_u *)&local_188[52];
        if (v49 != 0) {
            v50 = *(ptr_u *)&local_188[56];
            v51 = (int64_t)v49 << 5;
            if ((int32_t)a1->f0x210_32 < v49) {
                v52 = a1->f0x218_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                a1->f0x218_64 = 0;
                a1->f0x210_32 = 0;
                v53 = sub_144d9c140(16, v51);
                a1->f0x218_64 = v53;
                if (v53 == 0) {
                    __trap("bp");
                }
                a1->f0x210_32 = v49;
            }
            memcpy(((void *)(a1->f0x218_64)), v50, v51);
            a1->f0x214_32 = v49;
        }
        a1->f0x224_32 = 0;
        v54 = *(uint32_u *)&local_188[68];
        if (v54 != 0) {
            v55 = *(ptr_u *)&local_188[72];
            v56 = (int64_t)v54 << 5;
            if ((int32_t)a1->f0x220_32 < v54) {
                v57 = a1->f0x228_64;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                a1->f0x228_64 = 0;
                a1->f0x220_32 = 0;
                v58 = sub_144d9c140(16, v56);
                a1->f0x228_64 = v58;
                if (v58 == 0) {
                    __trap("bp");
                }
                a1->f0x220_32 = v54;
            }
            memcpy(((void *)(a1->f0x228_64)), v55, v56);
            a1->f0x224_32 = v54;
        }
    }
    memcpy(((char *)((void *)a1)) + 560, local_138, 224);
    sub_1416cff10(((struct s_1403b7d80_0 *)(local_348)));
    ((struct class_146544790 *)((struct class_146544790 *)a1))->vf1();
    return;
}
