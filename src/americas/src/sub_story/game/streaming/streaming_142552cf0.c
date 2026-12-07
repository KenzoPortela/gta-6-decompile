#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142552cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1403355f0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f1760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142552cf0(struct s_142552cf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v11, v15, v19, v24, v25, v29, v31, v32, v38, v39, v40, v42, v44;
    uint64_t v2, v9, v10, v13, v16, v17, v18, v21, v28, v30, v33, v34, v35;
    bool v4, v41, v46, v50;
    struct s_142552cf0_33 *v5;
    void *v8, *v12, *v20, *v27, *v36;
    struct s_142552cf0_34 *v14;
    uint16_t v22;
    struct s_142552cf0_36 *v23;
    uint128_t v26;
    struct s_142552cf0_37 *v37;
    int64_t v43, v45, v47, v48, v49;
    uint64_t local_1f70;
    uint64_t local_1f68;
    uint64_t local_1f60;
    uint128_t local_1f58;
    uint8_t local_1f48[12];
    uint8_t local_1f38[8];
    uint8_t local_1f30[112];
    uint8_t local_1ec0[7808];

    __chkstk();
    v1 = a1->f0x20_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_142552cf0_33 *)sub_1403355f0(a1, a2);
            if (v5 == NULL) {
                sub_140323580((void *)a1 + 32);
                return;
            }
            *(uint64_u *)local_1f38 = 30;
            v6 = v5->f0x19c_32;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = (void *)v5 + 660;
                v9 = ((uint64_t)v6 << 8) + ((uint64_t)v6 << 3);
                v10 = 0;
                do {
                    if ((v5->f0x20ae_8 & 2) != 0 && (*(uint8_t *)(v8 + v10 - 4) & 1) != 0) goto continue_b29;
                    v11 = *(uint32_u *)&local_1f38[4];
                    v12 = v8 + v10;
                    *(uint32_u *)&local_1f38[4] = v11 + 1;
                    v13 = (uint64_t)local_1f30 + (((uint64_t)v11 << 8) + ((uint64_t)v11 << 3));
                    *(uint32_u *)(v13 + 32) = *(uint32_u *)(v12 - 212);
                    *(v256_u *)v13 = *(v256_u *)(v12 - 244);
                    *(v256_u *)(v13 + 40) = *(v256_u *)(v12 - 204);
                    v14 = *(ptr_u *)(v12 - 164);
                    *(uint128_u *)(v13 + 72) = *(uint128_u *)(v12 - 172);
                    if (v14 != NULL) {
                        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 1);
                    }
                    v16 = v13 + 112;
                    *(uint32_u *)(v13 + 88) = *(uint32_u *)(v12 - 156);
                    v17 = v13 + 104;
                    *(uint64_u *)v17 = v16;
                    v18 = v13 + 96;
                    *(uint64_u *)v18 = 8;
                    v19 = *(uint32_u *)(v12 - 144);
                    if (v19 != 0) {
                        v20 = *(ptr_u *)(v12 - 140);
                        v21 = (uint64_t)v19 << 4;
                        if (v19 > 8) {
                            local_1f60 = (uint64_t)v20;
                            local_1f70 = v16;
                            local_1f68 = v21;
                            v16 = sub_144d9c140(4, v21);
                            if (v16 == 0) {
                                v16 = local_1f70;
                            }
                            v21 = local_1f68;
                            v20 = (void *)local_1f60;
                            *(uint64_u *)v17 = v16;
                            *(uint32_u *)v18 = v19;
                        }
                        memcpy(v16, v20, v21);
                        *(uint32_u *)(v13 + 100) = v19;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)(v13 + 240) = *(uint32_u *)(v12 - 4);
                    *(uint128_u *)(v13 + 244) = *(uint128_u *)v12;
                continue_b29:
                    v10 = v10 + 264;
                } while (v9 != v10);
                v7 = *(uint32_u *)&local_1f38[4];
            }
            v22 = v5->f0x20a4_16;
            *(ptr_u *)local_1f48 = local_1f30;
            *(uint32_u *)&local_1f48[8] = v7;
            sub_14101a6d0(&local_1f58, local_1f48, 0, v22);
            v23 = (struct s_142552cf0_36 *)v5->f0x2098_64;
            if (v23 != NULL) {
                v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v23, 1)(v23);
                    v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                    if (v25 == 1) {
                        VCALL(v23, 2)(v23);
                    }
                }
            }
            v26 = local_1f58;
            v27 = (void *)v5 + 8336;
            *(uint128_u *)v27 = v26;
            v5->f0x20ac_8 = 1;
            if ((v5->f0x20ad_8 & 1) != 0) {
                if ((uint64_t)(v26 >> 64) != 0) {
                    v28 = (uint64_t)(v26 >> 64) + 8;
                    v29 = atomic_add32(v28, 0xffffffff);
                    if (v29 == 1) {
                        VCALL((uint64_t)(v26 >> 64), 1)((uint64_t)(v26 >> 64));
                        v30 = (uint64_t)(v26 >> 64) + 12;
                        v31 = atomic_add32(v30, 0xffffffff);
                        if (v31 == 1) {
                            VCALL((uint64_t)(v26 >> 64), 2)((uint64_t)(v26 >> 64));
                        }
                    }
                }
                *(uint128_u *)v27 = 0;
            }
            v32 = *(uint32_u *)&local_1f38[4];
            if (v32 == 0) {
                sub_140323580((void *)a1 + 32);
                return;
            }
            v33 = (uint64_t)local_1ec0;
            v34 = ((uint64_t)v32 << 8) + ((uint64_t)v32 << 3);
            do {
                *(uint32_u *)(v33 - 12) = 0;
                v35 = v33 - 8;
                v36 = *(ptr_u *)v35;
                if (v33 != (uint64_t)v36 && v36 != NULL) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v33 - 16) = 8;
                *(uint64_u *)v35 = 0;
                v37 = *(ptr_u *)(v33 - 32);
                if (v37 == NULL) goto continue_b51;
                v38 = atomic_add32((uint64_t)&v37->f0x8_32, 0xffffffff);
                if (v38 != 1) goto continue_b51;
                VCALL(v37, 1)(v37);
                v39 = atomic_add32((uint64_t)&v37->f0xc_32, 0xffffffff);
                if (v39 == 1) {
                    VCALL(v37, 2)(v37);
                }
            continue_b51:
                v33 = v33 + 264;
                v34 = v34 - 264;
            } while (v34 != 0);
            sub_140323580((void *)a1 + 32);
            return;
        }
        v40 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
        v41 = v1 == v40;
        if (v1 != v40) {
            v1 = v41 ? v2 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v42 != 0) {
            v43 = a1->f0x28_64;
            v44 = v42;
            for (;;) {
                if (v43 < 4294967296) {
                    pause();
                    v43 = a1->f0x28_64;
                } else {
                    v45 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v46 = v43 == v45;
                    v47 = v46 ? v43 : v45;
                    if (v43 == v47) goto L_b17;
                    v43 = v47;
                }
                if (v44 == 1) break;
                v44 = v44 - 1;
            }
        }
        v48 = a1->f0x28_64;
        do {
            *(uint64_u *)local_1f38 = v48;
            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_1f38) {
                if ((uint8_t)sub_140006180((void *)a1 + 40, 1, local_1f38) != 0) goto L_b17;
            }
            v49 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (*(uint64_u *)local_1f38 != (uint64_t)v48);
    L_b17:
        v1 = v2;
    }
}

void sub_1425530c0(void *a1)
{
    struct s_142552cf0_0 *v1;

    v1 = (struct s_142552cf0_0 *)sub_1451f1760();
    sub_142552cf0(v1, *(uint32_u *)a1); return;
}
