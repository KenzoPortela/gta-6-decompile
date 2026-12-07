#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2cb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f65b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d110.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_145502460.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143f2cb60(struct s_143f2cb60_0 *a1)
{
    uint64_t rdx;
    struct s_143f2cb60_32 *v1;
    uint32_t v2, v3, v7, v9, v10, v12, v14, v15, v20, v26, v27, v28, v29, v30, v34, v37, v38, v42, v45,
        v47, v49;
    uint64_t v4, v16, v17, v19, v23, v25, v31, v35, v41, v44;
    struct s_143f2cb60_33 *v5;
    uint8_t v6, v8;
    bool v11, v46, v51, v55;
    struct s_143f2cb60_34 *v13;
    void *v18, *v21, *v24, *v43;
    uint16_t v22, v33, v40;
    struct s_143f2cb60_35 *v32;
    struct s_143f2cb60_36 *v36;
    struct s_143f2cb60_37 *v39;
    int64_t v48, v50, v52, v53, v54;
    uint8_t local_6498[56];
    uint64_t local_6440;

    __chkstk();
    v1 = (struct s_143f2cb60_32 *)a1->f0x0_64;
    v2 = a1->f0x9654_32;
    v3 = v1->f0xf8c_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            if ((v2 >> ((uint32_t)v4 & 0x1f)) & 1) {
                v5 = *(ptr_u *)(v1->f0xf90_64 + (v4 << 3));
                if (v5 == NULL) {
                    rdx = 0;
                } else {
                    rdx = v5->f0xc_16;
                }
            } else {
                rdx = (rdx & 0xffffffffffff0000) | 0xffff;
            }
            *(uint16_u *)(local_6498 + (v4 << 1) + 56) = rdx;
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    v6 = a1->f0x9659_8;
    *(uint32_u *)&local_6498[44] = v2;
    *(ptr_u *)&local_6498[48] = a1;
    v7 = a1->f0x961a_32;
    v8 = a1->f0x9658_8;
    *(uint8_t *)&local_6498[40] = v6;
    v9 = v1->f0x28_32;
    for (;;) {
    continue_b9:
        if ((v9 & 0x1ff0000) == 0) {
            v10 = atomic_cas32((uint64_t)&v1->f0x28_32, v9, v9 + 1);
            v11 = v9 == v10;
            if (v9 != v10) {
                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                continue;
            }
            if (v1->f0xfb6_8 != 1) {
                v12 = v1->f0xffc_32;
                v13 = *(ptr_u *)&local_6498[48];
                v14 = 0;
                v15 = *(uint32_u *)&local_6498[44];
            } else if (v8 != 0) {
                v12 = v1->f0xffc_32;
                v13 = *(ptr_u *)&local_6498[48];
                v14 = 0;
                v15 = *(uint32_u *)&local_6498[44];
            } else if (*(uint8_t *)&local_6498[40] != 0) {
                v12 = v1->f0xffc_32;
                v13 = *(ptr_u *)&local_6498[48];
                v14 = 0;
                v15 = *(uint32_u *)&local_6498[44];
            } else {
                v16 = *(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v7 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v7 * 336 + 104);
                if (v16 == 0) {
                    v12 = v1->f0xffc_32;
                    v13 = *(ptr_u *)&local_6498[48];
                    v14 = 0;
                    v15 = *(uint32_u *)&local_6498[44];
                } else {
                    v17 = ((fn_t)v16)(&local_6440, 6400);
                    v13 = *(ptr_u *)&local_6498[48];
                    v15 = *(uint32_u *)&local_6498[44];
                    if ((int32_t)v17 < 1) {
                        sub_143f2d110(v1);
                        return;
                    }
                    v18 = (void *)v1->f0x1060_64;
                    v19 = 0;
                    v12 = 0;
                    do {
                        v20 = *(uint32_u *)(local_6498 + (v19 << 2) + 88);
                        v21 = v18 + (uint64_t)((v20 >> 17) & 0x1f) * 24;
                        if (*(int32_u *)(v21 + 20) < 1) goto continue_b34;
                        v22 = *(uint16_u *)(*(uint64_u *)(v21 + 8) + ((uint64_t)(v20 & 0x1ffff) << 1));
                        if (v22 != 0xffff) {
                            *(uint32_u *)(local_6498 + ((int64_t)(int32_t)v12 << 2) + 88) = v22;
                            v12 = v12 + 1;
                        }
                    continue_b34:
                        v19 = v19 + 1;
                    } while ((uint32_t)v17 != v19);
                    if (v12 == 0) {
                        sub_143f2d110(v1);
                        return;
                    }
                    v23 = (int32_t)v12;
                    sub_145502460(&local_6440, local_6498 + (v23 << 2) + 88, v23);
                    v14 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                }
            }
            if ((int32_t)v12 < 1) {
                sub_143f2d110(v1);
                return;
            }
            v24 = (void *)v13 + 16;
            *(uint32_u *)&local_6498[40] = v14;
            v25 = 0;
            for (;;) {
                if ((uint8_t)v14 == 0) {
                    v26 = v25;
                } else {
                    v26 = *(uint32_u *)(local_6498 + (v25 << 2) + 88);
                }
                v27 = *(uint32_u *)(v1->f0x1000_64 + ((uint64_t)v26 << 2));
                if ((~v27 & 0x1ffff) == 0) goto continue_b53;
                v28 = (v15 >> ((v27 >> 17) & 0x1f)) & 1 ? v27 : 0x1ffff;
                v29 = v28 & 0x1ffff;
                if (v29 == 0x1ffff) goto continue_b53;
                v30 = (v28 >> 17) & 0x1f;
                v31 = (uint64_t)v30 << 3;
                v32 = *(ptr_u *)(v1->f0xf90_64 + v31);
                if (*(int16_u *)(local_6498 + ((uint64_t)v30 << 1) + 56) >= 1) {
                    v33 = *(uint16_u *)(v32->f0x40_64 + ((uint64_t)v29 << 1));
                    if (v33 != 0xffff) {
                        *(uint8_t *)((void *)v13 + v30 + 0x9628) = 1;
                        v34 = v33;
                        v35 = v33;
                        goto L_b52;
                    }
                }
                *(uint8_t *)((void *)v13 + v30 + 0x9628) = 1;
                v36 = *(ptr_u *)(g_14abbe7c0 + v31);
                v37 = v36->f0x30_32;
                v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v29 << 2));
                if ((((v28 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0) {
                    v39 = (struct s_143f2cb60_37 *)(v29 * v36->f0x8_32 + v36->f0x0_64);
                } else {
                    v39 = NULL;
                }
                v40 = v39->f0xc0_16;
                v41 = sub_144ef4040(v39);
                v35 = sub_14052a850(v32, v28, v40, (uint8_t)v41, 0);
                v13 = *(ptr_u *)&local_6498[48];
                v34 = 0xffffffff;
                v14 = *(uint32_u *)&local_6498[40];
            L_b52:
                v42 = v13->f0xc_32;
                v15 = *(uint32_u *)&local_6498[44];
                v13->f0xc_32 = v42 + 1;
                v43 = v24 + (uint64_t)v42 * 6;
                *(uint16_u *)v43 = v35;
                *(uint8_t *)(v43 + 2) = v30;
                *(uint16_u *)(v43 + 3) = 0;
                *(uint8_t *)(v43 + 5) = v34 >> 31;
            continue_b53:
                v25 = v25 + 1;
                if (v12 == v25) {
                    sub_143f2d110(v1);
                    return;
                }
            }
        } else {
            v44 = v9;
            v45 = atomic_cas32((uint64_t)&v1->f0x28_32, v9, v9 + 256);
            v46 = v9 == v45;
            if (v9 != v45) {
                v9 = v46 ? v44 : (uint64_t)v45;
                continue;
            }
            v47 = ((uint32_t)v1->f0x30_64 >> 7) & 0xffffff;
            v48 = v1->f0x30_64;
            v49 = v47;
            while (v49 != 0) {
                if (v48 < 4294967296) {
                    pause();
                    v48 = v1->f0x30_64;
                } else {
                    v50 = atomic_cas64((uint64_t)&v1->f0x30_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v51 = v48 == v50;
                    v52 = v51 ? v48 : v50;
                    if (v48 == v52) {
                        v9 = v44;
                        goto continue_b9;
                    }
                    v48 = v52;
                }
                v49 = v49 - 1;
            }
            v53 = v1->f0x30_64;
            do {
                local_6440 = v53;
                for (; v53 <= 4294967295; v53 = local_6440) {
                    if ((uint8_t)sub_140006180((void *)v1 + 48, 1, &local_6440) != 0) {
                        v9 = v44;
                        goto continue_b9;
                    }
                }
                v54 = atomic_cas64((uint64_t)&v1->f0x30_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v55 = v53 == v54;
                v53 = v55 ? v53 : v54;
            } while (local_6440 != (uint64_t)v53);
            v9 = v44;
        }
    }
}
