#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/animation/animation_1411536a0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_145b53f40.h"

int32_t sub_141a0ea10(struct s_140004b40_0 *a1, struct s_141a0ea80_0 *a2)
{
    uint64_t v1;

    sub_140004b40(a1);
    v1 = sub_141a0ea80(a2);
    sub_144d9dab0(a1);
    return v1;
}

void sub_141a0ea40(struct s_1418491b0_0 *a1, struct s_141a0ea40_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)((void *)a2 + 160);
    local_28 = *(uint128_t *)((void *)a2 + 144);
    sub_1418491b0(a1, a2->f0x14_32, a2->f0x18_64, &local_28, &local_18);
    return;
}

int32_t sub_141a0ea80(struct s_141a0ea80_0 *a1)
{
    struct s_141a0ea80_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v12, v13, v14, v15, v21, v28, v29, v30, v32, v34, v38, v39, v40,
        v41, v43, v45, v49, v51, v55, v56, v59, v60, v62, v63, v64, v65, v66, v69, v70, v72, v75, v76,
        v77, v78;
    uint64_t v3, v16, v17, v18, v19, v22, v31, v33, v35, v37, v42, v44, v46, v52, v57, v67;
    void *v4, *v8, *v11, *v23, *v53, *v54, *v58, *v61, *v68, *v71;
    bool v20, v36, v47, v74;
    struct s_141a0ea80_0 *v24, *v73;
    int32_t v25;
    struct s_145b53fc0_0 *v26;
    struct s_141a0ea80_34 *v27;
    v256_t v48;
    struct s_141a0ea80_33 *v50;

    v1 = *(ptr_u *)&g_14a21b698;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x35_8 == 0) {
        if (a1->f0x44_32 != 0 && a1->f0x48_64 == 0) {
            return 0;
        }
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x28_64;
            v5 = v1->f0x30_32;
            v3 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
                v6 = (uint32_t)v3 + 1;
                if (v2 == v6) {
                    v7 = 0xffffffff;
                    goto L_b44;
                }
                v3 = v6;
            }
        }
        if ((uint32_t)v3 == v2) {
            v7 = 0xffffffff;
        } else {
            v8 = (void *)v1->f0x0_64;
            v9 = v1->f0x8_32;
            for (;;) {
                v10 = v9 * (uint32_t)v3;
                v11 = v8 + v10;
                if ((uint8_t)sub_1435e5d20(v11, a1) != 0) break;
                v12 = v3 + 1;
                v13 = v2 > v12 ? v2 : v12;
                v14 = v13 - 1;
                for (;;) {
                    if (v14 == (uint32_t)v3) {
                        v3 = v13;
                        break;
                    }
                    v15 = (uint32_t)v3 + 1;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                        v3 = v15;
                        break;
                    }
                    v3 = v15;
                }
                if ((uint32_t)v3 == v2) {
                    v7 = 0xffffffff;
                    goto L_b44;
                }
            }
            if (*(uint8_t *)(v11 + 170) != 1) {
                if (*(uint8_t *)(v11 + 168) == 0) {
                    return 0;
                }
                v7 = 0xffffffff;
            } else {
                v7 = v10 / v9;
            }
        }
    L_b44:
        if (v2 == v1->f0x10_32) {
            return 0;
        }
        v16 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) break;
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v1->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v1->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 == v19) {
                v21 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v22 = v1->f0x28_64 + v17;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v1->f0x30_32;
                v23 = (void *)v1->f0x0_64;
                if (v23 == NULL) break;
                v24 = v23 + v1->f0x8_32 * (uint32_t)v16;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v24);
                }
                sub_141153790(v24, a1);
                v25 = a1->f0x30_32;
                if (v25 >= 0) {
                    v26 = (struct s_145b53fc0_0 *)sub_1415a98f0((uint32_t)v25);
                    if (v26 == NULL) {
                        if (v24 == NULL) {
                            return 0;
                        }
                        sub_1411536a0(v24);
                        v27 = *(ptr_u *)&g_14a21b698;
                        v28 = ((uint64_t)v24 - v27->f0x0_64) / v27->f0x8_32;
                        v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                        v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                        v31 = v27->f0x20_64;
                        v32 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                        v33 = v30 & 0x1ffff;
                        v34 = v30 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v27->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | v34;
                            v35 = atomic_cas64((uint64_t)&v27->f0x20_64, v31, ((v31 & 0xffffffff00000000) + 0x100000000) | v33);
                            v36 = v31 == v35;
                            v31 = v36 ? v31 : v35;
                            if (v36) break;
                        }
                    } else {
                        v37 = sub_145b53f40(v26);
                        *(uint64_u *)((void *)v24 + 160) = v37;
                        if (v37 != 0) {
                            v38 = a1->f0x30_32;
                            *(uint32_u *)((void *)v24 + 176) = 1;
                            v24->f0x30_32 = v38;
                            goto L_141a0edec;
                        }
                        sub_1411536a0(v24);
                        v27 = *(ptr_u *)&g_14a21b698;
                        v39 = ((uint64_t)v24 - v27->f0x0_64) / v27->f0x8_32;
                        v40 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
                        v41 = v40 < 0xfffe0000 ? v40 + 0x20000 : (v39 & 0x1ffff) | 0x20000;
                        v42 = v27->f0x20_64;
                        v43 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                        v44 = v41 & 0x1ffff;
                        v45 = v41 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v27->f0x28_64 + (v44 << 2)) = ((uint32_t)v42 & 0x1ffff) | v45;
                            v46 = atomic_cas64((uint64_t)&v27->f0x20_64, v42, ((v42 & 0xffffffff00000000) + 0x100000000) | v44);
                            v47 = v42 == v46;
                            if (v42 != v46) {
                                v42 = v47 ? v42 : v46;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v27->f0x18_64 == 0) {
                        return 0;
                    }
                    sub_140189080(v27, v24);
                    return 0;
                }
                if (a1->f0x34_8 == 1) {
                    v48 = *(v256_u *)((void *)a1 + 16);
                    *(uint32_u *)((void *)v24 + 176) = 0;
                    *(v256_u *)v24 = v48;
                }
            L_141a0edec:
                v49 = *(uint32_u *)&g_148ef7d74 + 1;
                *(uint32_u *)&g_148ef7d74 = v49;
                v24->f0x34_32 = v49;
                a1->f0x40_32 = v49;
                *(uint32_u *)((void *)v24 + 36) = *(uint32_u *)&g_14abbef44;
                sub_141849070((void *)v24 + 64, a1, 0);
                if (v7 == -1) {
                    return v24->f0x48_32;
                }
                v50 = *(ptr_u *)&g_14a21b698;
                v51 = v7 & 0x1ffff;
                v52 = (~*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & v50->f0x30_32) == 0 ? v51 * v50->f0x8_32 + v50->f0x0_64 : 0;
                v53 = (void *)(v52 + 72);
                v54 = (void *)(v52 + 76);
                if ((uint8_t)sub_14116e0b0(*(uint32_u *)v53, *(uint8_t *)v54) == 0) {
                    sub_1435e5df0(v24->f0x48_32, v24->f0x4c_8);
                    sub_1435e5df0(*(uint32_u *)v53, *(uint8_t *)v54);
                    *(uint8_t *)(v52 + 170) = 0;
                    *(uint8_t *)(v52 + 168) = 1;
                    return v24->f0x48_32;
                }
                *(uint8_t *)(v52 + 170) = 1;
                return v24->f0x48_32;
            }
            v16 = v20 ? v16 : v19;
        }
        __trap("bp");
    }
    v55 = a1->f0x40_32;
    v56 = v1->f0xc_32;
    if (v55 == -1) {
        if (v56 == 0) {
            v57 = 0;
        } else {
            v58 = (void *)v1->f0x28_64;
            v59 = v1->f0x30_32;
            v57 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v58 + ((uint64_t)((uint32_t)v57 & 0x1ffff) << 2)) & v59) == 0) break;
                v60 = (uint32_t)v57 + 1;
                if (v56 == v60) {
                    return 0;
                }
                v57 = v60;
            }
        }
        if ((uint32_t)v57 == v56) {
            return 0;
        }
        v61 = (void *)v1->f0x0_64;
        v62 = v1->f0x8_32;
        for (;;) {
            v24 = v61 + v62 * (uint32_t)v57;
            if (v24->f0xaa_8 == 0 && v24->f0xa8_8 == 0) {
                if ((uint8_t)sub_1435e5d20(v24, a1) != 0) break;
            }
            v63 = v57 + 1;
            v64 = v56 > v63 ? v56 : v63;
            v65 = v64 - 1;
            for (;;) {
                if (v65 == (uint32_t)v57) {
                    v57 = v64;
                    break;
                }
                v66 = (uint32_t)v57 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v66 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v57 = v66;
                    break;
                }
                v57 = v66;
            }
            if ((uint32_t)v57 == v56) {
                return 0;
            }
        }
    } else {
        if (v56 == 0) {
            v67 = 0;
        } else {
            v68 = (void *)v1->f0x28_64;
            v69 = v1->f0x30_32;
            v67 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v68 + ((uint64_t)((uint32_t)v67 & 0x1ffff) << 2)) & v69) == 0) break;
                v70 = (uint32_t)v67 + 1;
                if (v56 == v70) {
                    return 0;
                }
                v67 = v70;
            }
        }
        if ((uint32_t)v67 == v56) {
            return 0;
        }
        v71 = (void *)v1->f0x0_64;
        v72 = v1->f0x8_32;
        v73 = NULL;
        for (;;) {
            v24 = v71 + v72 * (uint32_t)v67;
            v74 = v24->f0x34_32 == v55;
            v73 = v74 ? v24 : v73;
            if (v74) break;
            v75 = v67 + 1;
            v76 = v56 > v75 ? v56 : v75;
            v77 = v76 - 1;
            for (;;) {
                if (v77 == (uint32_t)v67) {
                    v67 = v76;
                    break;
                }
                v78 = (uint32_t)v67 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v78 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v67 = v78;
                    break;
                }
                v67 = v78;
            }
            if ((uint32_t)v67 == v56) {
                if (v73 != NULL) {
                    v24 = v73;
                    break;
                }
                return 0;
            }
        }
    }
    if ((uint8_t)sub_14116e0b0(v24->f0x48_32, v24->f0x4c_8) == 0) {
        a1->f0x40_32 = v24->f0x34_32;
        v24->f0xa8_8 = 1;
        sub_141849070((void *)v24 + 64, a1, 0);
    } else if (v24->f0xa8_8 == 0) {
        v24->f0xaa_8 = 1;
    }
    return v24->f0x48_32;
}
