#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413247a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407bf270.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/scene/scene_141324cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"

void sub_1413247a0(struct s_1413247a0_0 *a1, struct s_145220ca0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v11, v13, v14, v15, v16, v17, v23, v24, v25, v29, v31, v32, v33, v34, v37,
        v43;
    uint64_t v2, v5, v6, v10, v18, v19, v20, v22, v28, v35, v36, v38, v39, v40, v41, v44, v45, v46, v47;
    struct s_1413247a0_32 *v8;
    void *v9, *v27;
    struct s_1413247a0_33 *v12;
    struct s_1413247a0_35 *v21;
    struct s_1413247a0_36 *v26;
    struct s_1413247a0_37 *v30;
    struct s_141324cc0_1 *v42;
    uint8_t local_538[48];
    uint128_t local_508;
    uint8_t local_4f8[104];
    uint8_t local_490[8];
    uint8_t local_488[32];
    uint8_t local_468[400];
    uint8_t local_2d0[16];
    uint128_t local_2c0;
    uint8_t local_2a1[289];

    sub_1407bf270(local_468, a1->f0x28_64);
    sub_145220ca0(local_2d0, a2);
    v1 = *(uint32_u *)&local_2d0[12];
    *(uint64_u *)&local_538[32] = 0xffffffff;
    *(uint64_u *)&local_538[40] = 2;
    if (v1 != 0) {
        if (v1 > 2) {
            *(uint32_u *)&local_538[40] = v1;
        } else if (v1 == 2) {
            local_508 = local_2c0;
            goto L_b4;
        }
        memcpy(&local_508, &local_2c0, (uint64_t)v1 << 3);
    L_b4:
        *(uint32_u *)&local_538[44] = v1;
    }
    v2 = *(uint64_u *)&local_2a1[73];
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
        v5 = 0xffffffff;
    } else {
        ((fn_t)v2)(local_4f8, (uint64_t)local_2a1 & 0xfffffffffffffff0);
        v3 = *(uint32_u *)&local_538[36];
        v4 = *(uint32_u *)&local_538[44];
        v5 = *(uint32_u *)&local_538[32];
    }
    v6 = *(uint64_u *)&local_2a1[81];
    *(uint64_u *)&local_4f8[80] = *(uint64_u *)&local_2a1[65];
    *(uint64_u *)&local_4f8[88] = v2;
    *(uint64_u *)&local_4f8[96] = v6;
    if (v3 < v4) {
        do {
            v7 = v5 + 1;
            *(uint32_u *)&local_538[32] = v7;
            if ((int32_t)v5 >= -1) {
                v8 = *(ptr_u *)(local_538 + ((uint64_t)v3 << 3) + 48);
                if (v8 != NULL && v7 < v8->f0x10_16) {
                    v9 = *(ptr_u *)(v8->f0x8_64 + ((uint64_t)v7 << 3));
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1aca70e)   != 0) {
                            v10 = *(uint64_u *)&local_4f8[80];
                            if (v10 == 0) break;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(local_4f8, v9)   != 0) break;
                        }
                    }
                }
            }
            v11 = *(uint32_u *)&local_538[36];
            v12 = *(ptr_u *)(local_538 + ((uint64_t)v11 << 3) + 48);
            if (v12 != NULL) {
                v13 = *(uint32_u *)&local_538[32];
                if (v13 < v12->f0x10_16) {
                    v3 = v11;
                    v5 = v13;
                    continue;
                }
            }
            v14 = v11 + 1;
            *(uint32_u *)&local_538[36] = v14;
            *(uint32_u *)&local_538[32] = 0xffffffff;
            v3 = v14;
            v5 = 0xffffffff;
        } while (v3 < *(uint32_u *)&local_538[44]);
        v3 = *(uint32_u *)&local_538[36];
        v5 = *(uint32_u *)&local_538[32];
    }
    v15 = *(uint32_u *)&local_2d0[12];
    v16 = v3 ^ v15;
    v17 = ~(uint32_t)v5 | v16;
    if (v17 == 0) {
        v18 = v16;
        v19 = v17;
    } else {
        v20 = v17;
        do {
            v21 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_538 + ((uint64_t)v3 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v5 << 3));
            VCALL(v21, 0)(v21, 0x1aca70e, v20);
            v22 = *(uint64_u *)&local_4f8[80];
            if (v22 != 0) {
                ((fn_t)v22)(local_4f8, v21);
            }
            *(v256_u *)local_488 = v256(0, 0, 0, 0);
            sub_1400f2130(local_490, v21->f0x48_64);
            sub_141019110(local_468, local_490, local_488);
            v5 = *(uint32_u *)&local_538[32];
            v23 = *(uint32_u *)&local_538[36];
            if (v23 >= *(uint32_u *)&local_538[44]) {
                v3 = v23;
                goto continue_b38;
            }
            v24 = v23;
            do {
                v25 = v5 + 1;
                *(uint32_u *)&local_538[32] = v25;
                if ((int32_t)v5 >= -1) {
                    v26 = *(ptr_u *)(local_538 + ((uint64_t)v24 << 3) + 48);
                    if (v26 != NULL && v25 < v26->f0x10_16) {
                        v27 = *(ptr_u *)(v26->f0x8_64 + ((uint64_t)v25 << 3));
                        if (v27 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0x1aca70e)   != 0) {
                                v28 = *(uint64_u *)&local_4f8[80];
                                if (v28 == 0) break;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v28))(local_4f8, v27)   != 0) break;
                            }
                        }
                    }
                }
                v29 = *(uint32_u *)&local_538[36];
                v30 = *(ptr_u *)(local_538 + ((uint64_t)v29 << 3) + 48);
                if (v30 != NULL) {
                    v31 = *(uint32_u *)&local_538[32];
                    if (v31 < v30->f0x10_16) {
                        v24 = v29;
                        v5 = v31;
                        continue;
                    }
                }
                v32 = v29 + 1;
                *(uint32_u *)&local_538[36] = v32;
                *(uint32_u *)&local_538[32] = 0xffffffff;
                v24 = v32;
                v5 = 0xffffffff;
            } while (v24 < *(uint32_u *)&local_538[44]);
            v3 = *(uint32_u *)&local_538[36];
            v5 = *(uint32_u *)&local_538[32];
        continue_b38:
            v33 = v3 ^ v15;
            v34 = ~(uint32_t)v5 | v33;
            v20 = v34;
        } while (v34 != 0);
        v18 = v33;
        v19 = v34;
    }
    v35 = *(uint64_u *)&local_4f8[96];
    if (v35 != 0) {
        ((fn_t)v35)(local_4f8, v18, v19);
    }
    v36 = *(uint64_u *)&local_2a1[81];
    if (v36 != 0) {
        ((fn_t)v36)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    *(uint64_u *)local_2d0 = 40;
    *(uint64_u *)&local_2a1[281] = 40;
    v37 = a1->f0x1c4_32;
    if (v37 != 0) {
        v38 = (uint64_t)v37 << 3;
        v39 = 0;
        do {
            v40 = (uint64_t)a1 + v39 + 456;
            v41 = sub_141324c10(local_468, *(uint64_u *)v40);
            v42 = *(ptr_u *)v40;
            if ((uint8_t)v41 == 0) {
                sub_141018fc0(local_2d0, v42);
            } else {
                sub_141324cc0(local_468, v42);
            }
            v39 = v39 + 8;
        } while (v38 != v39);
    }
    v43 = *(uint32_u *)&local_468[28];
    if (v43 != 0) {
        v44 = (uint64_t)v43 << 3;
        v45 = 0;
        for (;;) {
            sub_141017e80(local_2d0, *(uint64_u *)(local_538 + v45 + 240));
            v45 = v45 + 8;
            if (v44 == v45) break;
        }
    }
    sub_141018570(a1, local_2d0);
    *(uint32_u *)&local_468[388] = 0;
    v46 = *(uint64_u *)&local_468[392];
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_468[384] = 0;
    *(uint64_u *)&local_468[392] = 0;
    *(uint32_u *)&local_468[356] = 0;
    v47 = *(uint64_u *)&local_468[360];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    return;
}

int8_t sub_141324c10(struct s_141324c10_0 *a1, struct s_141324c10_1 *a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v3, *v8;
    uint64_t v6;
    int64_t v7;
    uint64_t local_40;

    if (a2 == NULL) {
        return 0;
    }
    sub_1400f2130(&local_40, a2);
    v1 = a1->f0x1c_32;
    v2 = (void *)a1 + 32;
    if (v1 == 0) {
        v3 = v2;
        if ((uint64_t)v3 == (uint64_t)v2 + ((uint64_t)v1 << 3)) {
            return 0;
        }
        v4 = *(uint32_u *)(*(uint64_u *)v3 + 32);
        return v4 == a2->f0x20_32;
    }
    v5 = *(uint32_u *)(*(uint64_u *)(local_40 + 16) + 12);
    v6 = v1;
    v3 = v2;
    v7 = v1;
    do {
        v6 = v6 >> 1;
        v8 = v3 + (v6 << 3);
        if ((uint8_t)sub_141019390(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v8 + 16) + 12), v5) != 0) {
            v6 = ~v6 + v7;
            v3 = v8 + 8;
        }
        v7 = v6;
    } while (v7 > 0);
    if ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3)) {
        v4 = *(uint32_u *)(*(uint64_u *)v3 + 32);
        return v4 == a2->f0x20_32;
    }
    return 0;
}
