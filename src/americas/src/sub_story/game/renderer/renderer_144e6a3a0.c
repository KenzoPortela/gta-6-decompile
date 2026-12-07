#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/audio/audio_144ebb220.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ada50.h"

int32_t sub_144e6a3a0(struct s_144e6a3a0_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v2, v6;
    uint32_t v3, v5, v10, v12, v15;
    uint64_t v4, v8, v9, v13, v14, v16;
    int32_t v7, v11;

    v1 = a1->f0x18c_16;
    v2 = a1->f0x20_16;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x18a_16;
        v3 = 0;
        v5 = 0;
        v6 = v1;
        do {
            v7 = v4 + 1;
            v8 = (uint32_t)(v7 >= v2 ? 0 : v7);
            v9 = a1->f0x18_64 + ((uint64_t)(uint32_t)v4 << 5);
            if (*(uint16_u *)(v9 + 8) == 0) goto continue_b6;
            if (*(uint8_t *)(v9 + 27) == 0) {
                sub_144e6a510(a1, v4, a2);
                v6 = a1->f0x18c_16;
            }
            v3 = v3 + 1;
        continue_b6:
            v10 = v5 + 1;
            v4 = v8;
            v5 = v10;
        } while (v5 < v6);
    }
    v11 = a1->f0x2c_32;
    if (v11 < 1) {
        v12 = 0;
        return sub_144e6a4b0(a1->f0xe0_64, (a3 != -1 ? a3 : v12) + v3);
    }
    v13 = (int64_t)v11 << 5;
    v14 = 0;
    v15 = v2;
    v12 = 0;
    do {
        v16 = a1->f0x30_64 + v14;
        if (*(uint16_u *)(v16 + 8) == 0) goto continue_b10;
        if (*(uint8_t *)(v16 + 27) == 0) {
            sub_144e6a510(a1, v15, a2);
        }
        v12 = v12 + 1;
    continue_b10:
        v14 = v14 + 32;
        v15 = v15 + 1;
    } while (v13 != v14);
    return sub_144e6a4b0(a1->f0xe0_64, (a3 != -1 ? a3 : v12) + v3);
}

int32_t sub_144e6a4b0(struct s_144e6a4b0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v2, v4;
    bool v3;
    uint64_t v5;

    if ((uint32_t)a2 == -1) {
        a2 = a1->f0xa4_32;
    }
    v1 = atomic_add32((uint64_t)&a1->f0xa0_32, (uint32_t)a2);
    v2 = v1 + (uint32_t)a2;
    v3 = v2 == 0;
    v4 = (rax & 0xffffffffffffff00) | (uint8_t)v3;
    if (v3) {
        v5 = a1->f0x78_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)a1 + 87) & 0xfffffffffffffff0);
        }
        sub_144ebb220(a1);
        v4 = v4;
    } else {
        a1->f0xb9_8 = 1;
    }
    return v4;
}

int32_t sub_144e6a510(struct s_144e6a510_0 *a1, uint64_t a2, void *a3)
{
    struct s_144e6a510_32 *v1;
    uint8_t v2, v3, v4, v22, v23;
    struct s_144e6a510_33 *v5;
    uint64_t v6, v7, v8, v9, v12, v20, v21, v27, v33, v37, v42, v43, v44, v46;
    bool v10, v41;
    uint32_t v11, v15, v16, v17, v19, v26, v28, v29, v34, v35, v36, v38, v39, v40, v45, v47, v48, v49,
        v50;
    void *v13, *v14, *v18, *v24, *v25, *v30, *v31, *v32;
    uint16_t local_3a;

    v1 = (struct s_144e6a510_32 *)a1->f0xe0_64;
    if (a1->f0x114_32 == 0) {
        v2 = v1 != NULL;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = a1->f0x150_64 != 0;
    } else {
        v3 = 0;
    }
    if (v3 == 0) {
        v4 = a1->f0x118_8;
        v1->f0xb9_8 = 1;
        v5 = *(ptr_u *)&g_149a631e0;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = v13 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                v15 = atomic_add32((uint64_t)&v1->f0xa4_32, 1);
                if (v1->f0xb8_8 != 1) {
                    v16 = v1->f0x94_32;
                    if (v16 == v1->f0x90_32) {
                        v17 = (v16 > 1 ? v16 >> 1 : 1) + v16;
                        v18 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
                        v19 = v1->f0x94_32;
                        if (v19 != 0) {
                            memcpy(v18, v1->f0x98_64, (uint64_t)v19 << 3);
                        }
                        v20 = v1->f0x98_64;
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                        v1->f0x98_64 = (uint64_t)v18;
                        v1->f0x90_32 = v17;
                        v21 = v1->f0x94_32;
                    } else {
                        v21 = v16;
                        v18 = (void *)v1->f0x98_64;
                    }
                    v1->f0x94_32 = v21 + 1;
                    *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v21 << 3)) = v14;
                } else {
                    *(ptr_u *)(v1->f0x98_64 + ((uint64_t)v15 << 3)) = v14;
                }
                if (v4 == 7) {
                    v22 = *(uint8_t *)(v1->f0xa8_64 + 88);
                } else {
                    v22 = v4;
                }
                *(ptr_u *)v14 = (void *)sub_142570310;
                *(uint32_u *)(v14 + 8) = 0;
                *(uint8_t *)(v14 + 13) = 16;
                *(uint8_t *)(v14 + 12) = v22;
                v23 = *(uint8_t *)(v1->f0xb0_64 + 115);
                *(uint8_t *)(v14 + 11) = v23;
                *(ptr_u *)(v14 + 24) = v1;
                *(uint32_u *)(v14 + 32) = a2;
                if (a3 == NULL) {
                    a3 = *(ptr_u *)(v1->f0xb0_64 + 208);
                }
                v24 = a3 + (uint64_t)v23 * 528;
                v25 = v24 + 1116;
                v26 = *(uint32_u *)v25;
                v27 = (uint64_t)v24 + 1112;
                if (v26 == *(uint32_u *)v27) {
                    v28 = (v26 > 1 ? v26 >> 1 : 1) + v26;
                    if (v28 < 65) {
                        v29 = v26;
                        v30 = v24 + 1128;
                    } else {
                        v30 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
                        v29 = *(uint32_u *)v25;
                    }
                    if (v29 != 0) {
                        memcpy(v30, *(uint64_u *)(v24 + 1120), (uint64_t)v29 << 3);
                    }
                    v31 = v24 + 1120;
                    v32 = *(ptr_u *)v31;
                    if (((v32 == NULL) | ((uint64_t)v24 + 1128 == (uint64_t)v32)) == 0) {
                        sub_144d9c130(v32);
                    }
                    *(ptr_u *)v31 = v30;
                    *(uint32_u *)v27 = v28;
                    v33 = *(uint32_u *)v25;
                } else {
                    v33 = v26;
                    v30 = *(ptr_u *)(v24 + 1120);
                }
                *(uint32_u *)v25 = v33 + 1;
                *(ptr_u *)(v30 + ((uint64_t)(uint32_t)v33 << 3)) = v14;
                return (v27 & 0xffffffffffffff00) | 1;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    v34 = atomic_cas32((uint64_t)&a1->f0x1c0_32, 0, 1);
    if (-v34 != 0) {
        v35 = a1->f0x1a0_32;
        for (;;) {
            if (a1->f0x1a8_32 - a1->f0x1a4_32 >= v35) continue;
            do {
                v36 = v35 - 1;
                v37 = a1->f0x1a8_32;
                for (;;) {
                    v38 = *(uint32_u *)(a1->f0x1b0_64 + ((uint64_t)((uint32_t)v37 & v36) << 2));
                    if (v38 == (uint32_t)v37) {
                        v39 = v37 + 1;
                        v40 = atomic_cas32((uint64_t)&a1->f0x1a8_32, (uint32_t)v37, v39);
                        v41 = (uint32_t)v37 == v40;
                        v42 = v41 ? v37 : (uint64_t)v40;
                        if ((uint32_t)v37 != v40) {
                            v37 = v42;
                            continue;
                        }
                        v43 = (uint32_t)v42 & v36;
                        *(uint16_u *)(a1->f0x1b8_64 + (v43 << 1)) = a2;
                        v44 = a1->f0x1b0_64 + (v43 << 2);
                        (void)(atomic_xchg32(v44, v39));
                        v45 = atomic_cas32((uint64_t)&a1->f0x1c0_32, 0, 1);
                        if (-v45 != 0) {
                            return 0;
                        }
                        for (;;) {
                            v46 = sub_1455ada50((void *)a1 + 416, &local_3a);
                            v47 = v46;
                            if ((uint8_t)v46 != 0) break;
                            a1->f0x1c0_32 = 0;
                            if (a1->f0x1a4_32 == a1->f0x1a8_32) {
                                return v47;
                            }
                            v48 = atomic_cas32((uint64_t)&a1->f0x1c0_32, 0, 1);
                            if (-v48 != 0) {
                                return 0;
                            }
                        }
                        sub_144e6a930(a1->f0xe0_64, local_3a, a1->f0x118_8, a3);
                        return v47;
                    }
                    v49 = a1->f0x1a8_32;
                    if (v38 < (uint32_t)v37) break;
                    v37 = v49;
                }
                v50 = a1->f0x1a0_32;
                v35 = v50;
            } while (v49 - a1->f0x1a4_32 < v35);
            v35 = v50;
        }
    }
    sub_144e6a930(v1, (uint32_t)a2, a1->f0x118_8, a3);
    v27 = (uint32_t)a2;
    return (v27 & 0xffffffffffffff00) | 1;
}
