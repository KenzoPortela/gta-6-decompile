#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453fae70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/network/network_140866a30.h"
#include "americas/src/sub_story/game/network/network_140866bd0.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/network/network_140866dc0.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/peds/peds_14522e080.h"
#include "americas/src/sub_story/game/physics/physics_145ebbfe0.h"

void sub_1453fae70(uint32_t a1)
{
    struct s_1453fae70_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8;
    uint64_t v7;

    v1 = (struct s_1453fae70_32 *)sub_14522e080();
    v2 = v1->f0x4_32;
    v3 = v2 & 7;
    v4 = v2 >> 3;
    v5 = (a1 < v3 ? a1 : v3) + v4 * a1;
    v6 = (v3 > a1) + v4;
    if (v5 < v5 + v6) {
        v7 = (uint64_t)v5 << 4;
        v8 = v6;
        do {
            sub_1453faed0(v1->f0x8_64 + v7);
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return;
}

void sub_1453faed0(struct s_1453faed0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v7, v18, v25, v44, v48, v49, v50, v52, v54;
    struct s_1453faed0_32 *v3, *v57;
    uint64_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v23, v26, v27, v30, v32, v33,
        v37, v40, v41, v42, v45, v46, v51, v53, v55, v58;
    void *v6, *v17, *v21, *v22, *v24, *v28, *v29, *v35, *v36, *v38, *v39;
    uint16_t v31, v34;
    struct s_140866a30_0 *v43;
    struct s_1453faed0_33 *v47;
    bool v56;

    v1 = a1->f0x8_8;
    if (v1 != 2) {
        v2 = (uint32_t)v1 - 1;
        if (v2 <= 7) {
            switch ((uint64_t)v2) {
            case 0:
                sub_144faf600(a1->f0x0_64);
                break;
            case 1:
                break;
            case 2:
                sub_140866c90(a1->f0x0_64);
                break;
            case 3:
                sub_140866dc0(a1->f0x0_64);
                break;
            case 4:
                sub_140867550(a1->f0x0_64, 1);
                break;
            case 5:
                sub_1403920e0(a1->f0x0_64);
                break;
            case 6:
                sub_140866bd0(a1->f0x0_64);
                break;
            case 7:
                v3 = (struct s_1453faed0_32 *)a1->f0x0_64;
                if (v3 != NULL) {
                    v4 = v3->f0x368_64;
                    if (v4 != 0) {
                        ((fn_t)v4)(((uint64_t)v3 + 791) & 0xfffffffffffffff0);
                    }
                    if (v3->f0x302_16 != 0) {
                        v5 = v3->f0x2f8_64;
                        if (v5 != 0) {
                            sub_144d9c130(v5);
                        }
                    }
                    v6 = (void *)v3->f0x2c0_64;
                    v7 = v3->f0x2bc_32;
                    if (v7 != 0) {
                        v8 = (uint64_t)v7 << 2;
                        do {
                            sub_144e3af50(v6);
                            v6 = v6 + 4;
                            v8 = v8 - 4;
                        } while (v8 != 0);
                        v6 = (void *)v3->f0x2c0_64;
                    }
                    v3->f0x2bc_32 = 0;
                    if (v6 != NULL) {
                        sub_144d9c130(v6);
                    }
                    v3->f0x2b8_32 = 0;
                    v3->f0x2c0_64 = 0;
                    v3->f0x2ac_32 = 0;
                    v9 = v3->f0x2b0_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    v3->f0x2a8_32 = 0;
                    v3->f0x2b0_64 = 0;
                    v3->f0x29c_32 = 0;
                    v10 = v3->f0x2a0_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    v3->f0x298_32 = 0;
                    v3->f0x2a0_64 = 0;
                    v3->f0x28c_32 = 0;
                    v11 = v3->f0x290_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    v3->f0x288_32 = 0;
                    v3->f0x290_64 = 0;
                    v3->f0x27c_32 = 0;
                    v12 = v3->f0x280_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    v3->f0x278_32 = 0;
                    v3->f0x280_64 = 0;
                    v3->f0x26c_32 = 0;
                    v13 = v3->f0x270_64;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    v3->f0x268_32 = 0;
                    v3->f0x270_64 = 0;
                    v3->f0x25c_32 = 0;
                    v14 = v3->f0x260_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    v3->f0x258_32 = 0;
                    v3->f0x260_64 = 0;
                    v3->f0x24c_32 = 0;
                    v15 = v3->f0x250_64;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    v3->f0x248_32 = 0;
                    v3->f0x250_64 = 0;
                    if (v3->f0x11a_16 != 0) {
                        v16 = v3->f0x110_64;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                    }
                    v17 = (void *)v3->f0x108_64;
                    v18 = v3->f0x104_32;
                    if (v18 != 0) {
                        v19 = (uint64_t)v18 << 4;
                        v20 = 0;
                        do {
                            v21 = v17 + v20;
                            *(uint32_u *)(v21 + 4) = 0;
                            v22 = v21 + 8;
                            v23 = *(uint64_u *)v22;
                            if (v23 != 0) {
                                sub_144d9c130(v23);
                            }
                            *(uint32_u *)v21 = 0;
                            *(uint64_u *)v22 = 0;
                            v20 = v20 + 16;
                        } while (v19 != v20);
                        v17 = (void *)v3->f0x108_64;
                    }
                    v3->f0x104_32 = 0;
                    if (v17 != NULL) {
                        sub_144d9c130(v17);
                    }
                    v3->f0x100_32 = 0;
                    v3->f0x108_64 = 0;
                    v24 = (void *)v3->f0xf8_64;
                    v25 = v3->f0xf4_32;
                    if (v25 != 0) {
                        v26 = (uint64_t)v25 << 4;
                        v27 = 0;
                        do {
                            v28 = v24 + v27;
                            *(uint32_u *)(v28 + 4) = 0;
                            v29 = v28 + 8;
                            v30 = *(uint64_u *)v29;
                            if (v30 != 0) {
                                sub_144d9c130(v30);
                            }
                            *(uint32_u *)v28 = 0;
                            *(uint64_u *)v29 = 0;
                            v27 = v27 + 16;
                        } while (v26 != v27);
                        v24 = (void *)v3->f0xf8_64;
                    }
                    v3->f0xf4_32 = 0;
                    if (v24 != NULL) {
                        sub_144d9c130(v24);
                    }
                    v3->f0xf0_32 = 0;
                    v3->f0xf8_64 = 0;
                    v31 = v3->f0xea_16;
                    if (v31 != 0) {
                        sub_145ebbfe0(v3->f0xe0_64, v31);
                    }
                    v3->f0x9c_32 = 0;
                    v32 = v3->f0xa0_64;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    v3->f0x98_32 = 0;
                    v3->f0xa0_64 = 0;
                    v3->f0x8c_32 = 0;
                    v33 = v3->f0x90_64;
                    if (v33 != 0) {
                        sub_144d9c130(v33);
                    }
                    v3->f0x88_32 = 0;
                    v3->f0x90_64 = 0;
                    v34 = v3->f0x82_16;
                    if (v34 != 0) {
                        v35 = (void *)v3->f0x78_64;
                        v36 = v35 + 24;
                        v37 = (uint64_t)v34 * 168;
                        do {
                            *(uint32_u *)(v36 - 12) = 0;
                            v38 = v36 - 8;
                            v39 = *(ptr_u *)v38;
                            if (v36 != v39 && v39 != NULL) {
                                sub_144d9c130(v39);
                            }
                            *(uint32_u *)(v36 - 16) = 4;
                            *(uint64_u *)v38 = 0;
                            v36 = v36 + 168;
                            v37 = v37 - 168;
                        } while (v37 != 0);
                        if (v35 != NULL) {
                            sub_144d9c130(v35);
                        }
                    }
                    if (v3->f0x6a_16 != 0) {
                        v40 = v3->f0x60_64;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                    }
                    v3->f0x44_32 = 0;
                    v41 = v3->f0x48_64;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    v3->f0x40_32 = 0;
                    v3->f0x48_64 = 0;
                    v3->f0x2c_32 = 0;
                    v42 = v3->f0x30_64;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                    v3->f0x28_32 = 0;
                    v3->f0x30_64 = 0;
                    v43 = (struct s_140866a30_0 *)v3->f0x20_64;
                    v44 = v3->f0x1c_32;
                    if (v44 != 0) {
                        v45 = (uint64_t)v44 * 272;
                        do {
                            sub_140866a30(v43);
                            v43 = (void *)v43 + 272;
                            v45 = v45 - 272;
                        } while (v45 != 0);
                        v43 = (struct s_140866a30_0 *)v3->f0x20_64;
                    }
                    v3->f0x1c_32 = 0;
                    if (v43 != NULL) {
                        sub_144d9c130(v43);
                    }
                    v3->f0x18_32 = 0;
                    v3->f0x20_64 = 0;
                    v3->f0xc_32 = 0;
                    v46 = v3->f0x10_64;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    v3->f0x8_32 = 0;
                    v3->f0x10_64 = 0;
                    v47 = *(ptr_u *)&g_148d7aa50;
                    v48 = ((uint64_t)v3 - v47->f0x0_64) / v47->f0x8_32;
                    v49 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
                    v50 = v49 < 0xfffe0000 ? v49 + 0x20000 : (v48 & 0x1ffff) | 0x20000;
                    v51 = v47->f0x20_64;
                    v52 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
                    v53 = v50 & 0x1ffff;
                    v54 = v50 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v47->f0x28_64 + (v53 << 2)) = ((uint32_t)v51 & 0x1ffff) | v54;
                        v55 = atomic_cas64((uint64_t)&v47->f0x20_64, v51, ((v51 & 0xffffffff00000000) | v53) + 0x100000000);
                        v56 = v51 == v55;
                        if (v51 != v55) {
                            v51 = v56 ? v51 : v55;
                        } else {
                            break;
                        }
                    }
                    if (v47->f0x18_64 != 0) {
                        sub_140189080(v47, v3);
                    }
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v57 = (struct s_1453faed0_32 *)a1->f0x0_64;
        if (v57 != NULL) {
            v58 = *(uint64_u *)v57->f0x0_64;
            if (v58 != (uint64_t)class_1465f6d88__deleting_dtor) {
                ((fn_t)v58)(v57, 1);
            } else {
                class_1465f6d88__deleting_dtor((struct class_1465f6d88 *)v57, 1);
            }
        }
    }
    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    return;
}
