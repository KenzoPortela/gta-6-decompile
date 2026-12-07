#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d3a3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

uint64_t class_146372d30__vf11(uint64_t a1, struct s_142d3a3f0_1 *a2)
{
    uint32_t v1, v11, v22, v33, v35, v36, v37, v46, v53;
    struct s_142d3a3f0_36 *v2;
    void *v3, *v4, *v13, *v14, *v38, *v39, *v48, *v55;
    struct s_142d3a3f0_37 *v5;
    uint64_t v6, v7, v8, v9, v12, v17, v18, v19, v20, v23, v24, v25, v26, v29, v30, v31, v41, v42, v43,
        v44, v47, v49, v50, v51, v54;
    bool v10, v21, v27, v32, v45, v52;
    struct s_144f02e30_0 *v15;
    struct s_142d3a3f0_38 *v16;
    struct s_142d3a3f0_32 *v28;
    struct s_142d3a3f0_34 *v34;
    struct s_142d3a3f0_35 *v40;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) == 0) {
        v2 = (struct s_142d3a3f0_36 *)sub_144da10f0(v1);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x650_64;
            v4 = (void *)v2->f0x660_64;
            if (sub_145203960(v3, v4, 430, 1) != 0) {
                return 0;
            }
            if (sub_145203960(v3, v4, 218, 1) != 0) {
                return 0;
            }
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) {
                __trap("bp");
            }
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 != v9) {
                v6 = v10 ? v6 : v9;
            } else {
                break;
            }
        }
        v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        v12 = v5->f0x28_64 + v7;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
        v13 = (void *)v5->f0x0_64;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
        if (v5->f0x18_64 != 0) {
            sub_14004c030(v5, v14);
        }
        ((struct class_1466d3810 *)((struct class_1466d3810 *)v14))->ctor(0);
    } else {
        v15 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
        if (v15 == NULL) {
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) {
                    __trap("bp");
                }
                v18 = (uint32_t)v17;
                v19 = (*(uint32_u *)(v16->f0x28_64 + (v18 << 2)) & 0x1ffff) | (v17 & 0xffffffff00000000);
                v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                v21 = v17 == v20;
                v17 = v21 ? v17 : v20;
                if (v21) {
                    v22 = v18;
                    break;
                }
            }
        } else {
            v23 = sub_144f02e30(v15, 0);
            if (v23 == 0) {
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v24 = v16->f0x20_64;
                for (;;) {
                    if ((uint32_t)v24 == 0x1fffe) {
                        __trap("bp");
                    }
                    v18 = (uint32_t)v24;
                    v25 = (*(uint32_u *)(v16->f0x28_64 + (v18 << 2)) & 0x1ffff) | (v24 & 0xffffffff00000000);
                    v26 = atomic_cas64((uint64_t)&v16->f0x20_64, v24, v25);
                    v27 = v24 == v26;
                    v24 = v27 ? v24 : v26;
                    if (v27) {
                        v22 = v18;
                        break;
                    }
                }
            } else {
                v28 = (struct s_142d3a3f0_32 *)sub_145453850(a2);
                if (v28 == NULL) {
                    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v29 = v16->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v29 == 0x1fffe) {
                            __trap("bp");
                        }
                        v18 = (uint32_t)v29;
                        v30 = (*(uint32_u *)(v16->f0x28_64 + (v18 << 2)) & 0x1ffff) | (v29 & 0xffffffff00000000);
                        v31 = atomic_cas64((uint64_t)&v16->f0x20_64, v29, v30);
                        v32 = v29 == v31;
                        if (v29 != v31) {
                            v29 = v32 ? v29 : v31;
                        } else {
                            v22 = v18;
                            break;
                        }
                    }
                } else {
                    if (v28->f0x28_16 >= 2) {
                        v33 = *(uint32_u *)(v28->f0x20_64 + 40);
                        if (v33 != 0x1ffff) {
                            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v35 = v33 & 0x1ffff;
                            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                            if ((~v36 & v34->f0x30_32) == 0) {
                                v37 = v36 & 0x7fe0000;
                                if (v37 == (v33 & 0xfffe0000)) {
                                    v38 = (void *)v34->f0x0_64;
                                    if (v38 != NULL) {
                                        v39 = ((char *)(v38)) + v35 * v34->f0x8_32;
                                        sub_142d3a960(((struct s_1400016d0_33 *)(v39)), 0, v37);
                                        v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                        v41 = v40->f0x20_64;
                                        for (;;) {
                                            if ((uint32_t)v41 == 0x1fffe) break;
                                            v42 = (uint64_t)(uint32_t)v41 << 2;
                                            v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
                                            v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
                                            v45 = v41 == v44;
                                            if (v41 == v44) {
                                                v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
                                                v47 = v40->f0x28_64 + v42;
                                                *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
                                                v48 = (void *)v40->f0x0_64;
                                                if (v48 == NULL) break;
                                                v14 = ((char *)(v48)) + v40->f0x8_32 * (uint32_t)v41;
                                                if (v40->f0x18_64 != 0) {
                                                    sub_14004c030(v40, v14);
                                                }
                                                ((struct class_1466d8180 *)((struct class_1466d8180 *)v14))->ctor(((void *)(v23)), v39, 0);
                                                *(uint8_t *)(((char *)(v14)) + 866) = 1;
                                                return (uint64_t)v14;
                                            }
                                            v41 = v45 ? v41 : v44;
                                        }
                                        __trap("bp");
                                    }
                                }
                            }
                        }
                    }
                    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v49 = v16->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v49 == 0x1fffe) {
                            __trap("bp");
                        }
                        v18 = (uint32_t)v49;
                        v50 = (*(uint32_u *)(v16->f0x28_64 + (v18 << 2)) & 0x1ffff) | (v49 & 0xffffffff00000000);
                        v51 = atomic_cas64((uint64_t)&v16->f0x20_64, v49, v50);
                        v52 = v49 == v51;
                        v49 = v52 ? v49 : v51;
                        if (v52) {
                            v22 = v18;
                            break;
                        }
                    }
                }
            }
        }
        v53 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
        v54 = v16->f0x28_64 + (v18 << 2);
        *(uint32_u *)v54 = *(uint32_u *)v54 | v16->f0x30_32;
        v55 = (void *)v16->f0x0_64;
        if (v55 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v55)) + v16->f0x8_32 * v22;
        if (v16->f0x18_64 != 0) {
            sub_14004c030(v16, v14);
        }
        ((struct class_146517f10 *)((struct class_146517f10 *)v14))->ctor(0);
    }
    return (uint64_t)v14;
}

int32_t class_146372d30__vf12(uint64_t a1, struct s_142d3a790_1 *a2)
{
    uint64_t rsi;
    struct s_142d3a790_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = (struct s_142d3a790_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)v1->f0x650_64;
        v4 = (void *)v1->f0x660_64;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (sub_145203960(v3, v4, 430, 1) == 0) {
            if (sub_145203960(v3, v4, 218, 1) == 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_146372d30__vf38(uint64_t a1, struct s_142d3a800_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_142d3a800_32 *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (struct s_142d3a800_32 *)sub_145453850(a2);
    if (v2 == NULL) {
        v3 = sub_144e52850(a2->f0x9c_32);
        v4 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        if ((uint8_t)sub_142d3a880(((void *)(v2->f0x20_64)), v2->f0x28_16, a2, v1) == 0) {
            return 0;
        }
        v4 = (rdi & 0xffffffffffffff00) | 1;
        if (v1 != 0) {
            return v4;
        }
        v3 = sub_144e52850(a2->f0x9c_32);
    }
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    sub_142d3a960(a2, __noarg, __noarg);
    return (v4 & 0xffffffffffffff00) | 1;
}

int32_t sub_142d3a880(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    struct s_142d3a880_32 *v1;
    uint64_t v2, v3, v5, v10, v11;
    void *v4, *v9, *v12;
    uint32_t v6, v7, v8;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint64_t)a4 * 1392;
    v3 = 0;
    v4 = ((char *)(a1)) + 16;
    v5 = 0;
    do {
        if (v3 >= a2) goto continue_142d3a931;
        v6 = *(uint32_u *)v4;
        if (v6 == 0x1ffff) goto continue_142d3a931;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v1->f0x30_32) != 0) goto continue_142d3a931;
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_142d3a931;
        v9 = (void *)v1->f0x0_64;
        v10 = v7 * v1->f0x8_32 + (uint64_t)v9;
        if (((v9 == NULL) | (v10 == (uint64_t)a3)) != 0) goto continue_142d3a931;
        v11 = ((uint64_t)(sub_140de5ee0(*(uint32_u *)(v10 + 156))));
        if (v11 == 0) goto continue_142d3a931;
        v12 = (void *)(v11 + v2);
        if (*(uint8_t *)(((char *)(v12)) + 248) == 0 && *(uint8_t *)(((char *)(v12)) + 272) != 1) break;
    continue_142d3a931:
        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v3 > 6);
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 24;
    } while (v3 != 8);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_142d3a960(struct s_142d3a960_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1403e6780_0 *v1;
    struct s_140e6d980_0 *v2;

    v1 = (struct s_1403e6780_0 *)sub_1403e6730(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140e6d980_0 *)sub_1403e6780(v1, 0);
        if (v2 != NULL) {
            sub_141817330(((struct class_1465ad8c0 *)(((char *)((void *)v2)) + 32)), a1, (a3 & 0xffffffffffffff00) | 1, 1);
            sub_140e6d980(v2); return;
        }
    }
    return;
}
