#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143dfde10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/physics/physics_1408300d0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

int32_t sub_143dfde10(struct s_143dfde10_0 *a1, void *a2)
{
    bool v1;
    struct s_14082fee0_0 *v2;
    uint64_t v3, v5, v8, v9, v10, v11, v12, v15, v16, v18, v19, v20, v22, v23, v24, v28, v29, v30, v32,
        v33, v34, v36, v37, v38, v39, v40;
    int32_t v4;
    uint32_t v6, v17, v26, v27;
    struct s_140051860_0 *v7, *v14;
    struct s_143dfde10_33 *v13;
    uint8_t v21, v25, v31, v35;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_50[12];

    local_68 = 0;
    v1 = a2 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)a2;
        v3 = sub_14082fec0(0, 6);
        sub_14082fee0(v2, 0x80000000, (uint32_t)v3, &local_68);
    }
    if (a1->f0x0_64 == (uint64_t)&g_14abc4750) {
        v4 = a1->f0x8_32;
        if (v4 == 0) {
            return 0xffffffff;
        }
        if (v1) {
            if (v4 < 1) {
                return 0xffffffff;
            }
            v5 = 0;
            while (*(uint64_u *)((void *)a1 + (v5 << 3) + 40) != 0) {
                v5 = v5 + 1;
                if ((uint32_t)v4 == v5) {
                    return 0xffffffff;
                }
            }
            v6 = v5;
        } else {
            if (v4 < 1) {
                return 0xffffffff;
            }
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
            v8 = 0;
            do {
                v9 = *(uint64_u *)((void *)a1 + (v8 << 3) + 40);
                if (v9 == 0) goto continue_b40;
                v10 = *(uint64_u *)&g_14abce178;
                local_90 = v9;
                if (((v10 + 0x1fffff >= v9) & (v10 <= v9)) == 1) {
                    v11 = *(uint64_u *)&g_14abce1e8;
                    v12 = (uint64_t)&local_90 - v11;
                    if (((v12 > 0xffffff) | ((uint64_t)&local_90 < v11)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                        v9 = local_90;
                    }
                }
                if ((uint8_t)sub_1408300d0(v7, &local_68, a2, v9) != 0) {
                    return v8;
                }
            continue_b40:
                v8 = v8 + 1;
            } while ((uint32_t)v4 != v8);
            v6 = 0xffffffff;
        }
    } else {
        v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint128_t *)local_78 = 0;
        *(uint128_t *)local_88 = 0;
        v14 = (struct s_140051860_0 *)v13->f0x1478_64;
        sub_143dfe1d0(local_50, a1, local_78, local_88);
        v15 = *(uint64_u *)local_50;
        if (v15 == 0) {
            v6 = 0;
        } else {
            v16 = v15 + 8;
            v6 = 0;
            for (;;) {
                v17 = *(uint32_u *)&local_78[4];
                local_a8 = v15;
                if ((v17 >> 29) & 1) {
                    v18 = *(uint64_u *)&g_14abce178;
                    v19 = *(uint64_u *)&local_78[8];
                    *(uint64_u *)local_a0 = v15;
                    v20 = v18 + 0x1fffff;
                    v21 = (v20 >= v15) & (v18 <= v15);
                    if (v21 != 1) {
                        v22 = (v20 & 0xffffffffffffff00) | v21;
                    } else {
                        v23 = *(uint64_u *)&g_14abce1e8;
                        v24 = (uint64_t)local_a0 - v23;
                        v25 = (uint64_t)local_a0 < v23;
                        if (((v24 > 0xffffff) | v25) != 0) {
                            v22 = (v20 & 0xffffffffffffff00) | v25;
                        } else {
                            v22 = *(uint64_u *)&g_14abce1f8;
                            *(uint8_t *)(v22 + (v24 >> 9)) = 1;
                        }
                    }
                    v26 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v19))(local_a0, v22);
                } else {
                    if ((v17 >> 30) & 1) {
                        local_a8 = v16;
                    }
                    sub_140051860(v14, local_78, 1, &local_a8, local_a0, 1);
                    v26 = *(uint32_u *)local_a0;
                }
                if (v26 == 0) {
                    v6 = 0xffffffff;
                    break;
                }
                v27 = *(uint32_u *)&local_88[4];
                local_a8 = v15;
                if ((v27 >> 29) & 1) {
                    v28 = *(uint64_u *)&g_14abce178;
                    v29 = *(uint64_u *)&local_88[8];
                    *(uint64_u *)local_a0 = v15;
                    v30 = v28 + 0x1fffff;
                    v31 = (v30 >= v15) & (v28 <= v15);
                    if (v31 != 1) {
                        v32 = (v30 & 0xffffffffffffff00) | v31;
                    } else {
                        v33 = *(uint64_u *)&g_14abce1e8;
                        v34 = (uint64_t)local_a0 - v33;
                        v35 = (uint64_t)local_a0 < v33;
                        if (((v34 > 0xffffff) | v35) != 0) {
                            v32 = (v30 & 0xffffffffffffff00) | v35;
                        } else {
                            v32 = *(uint64_u *)&g_14abce1f8;
                            *(uint8_t *)(v32 + (v34 >> 9)) = 1;
                        }
                    }
                    v36 = ((fn_t)v29)(local_a0, v32);
                } else {
                    if ((v27 >> 30) & 1) {
                        local_a8 = v16;
                    }
                    sub_140051860(v14, local_88, 1, &local_a8, local_a0, 1);
                    v36 = *(uint64_u *)local_a0;
                }
                if (v36 == 0) {
                    if (v1) break;
                } else {
                    v37 = sub_145171ec0(v36);
                    if (!v1) {
                        v38 = *(uint64_u *)&g_14abce178;
                        local_98 = v36;
                        if (((v38 + 0x1fffff >= v36) & (v38 <= v36)) == 1) {
                            v39 = *(uint64_u *)&g_14abce1e8;
                            v40 = (uint64_t)&local_98 - v39;
                            if (((v40 > 0xffffff) | ((uint64_t)&local_98 < v39)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v40 >> 9)) = 1;
                                v36 = local_98;
                            }
                        }
                        if ((uint8_t)sub_1408300d0(v14, &local_68, a2, v36) != 0) {
                            sub_145171ef0((uint32_t)v37);
                            break;
                        }
                    }
                    sub_145171ef0((uint32_t)v37);
                }
                v6 = v6 + 1;
            }
            sub_145171ef0(*(uint32_u *)&local_50[8]);
        }
    }
    return v6;
}

void sub_143dfe1d0(struct s_143dfe1d0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14082fee0_0 *v1;
    uint64_t v2, v6, v7, v8, v10, v11, v12, v16, v18;
    struct s_143dfe1d0_33 *v3;
    struct s_140051860_0 *v4;
    uint32_t v5;
    uint8_t v9, v13;
    void *v14;
    struct s_14082fee0_0 *v15, *v17;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    v1 = *(ptr_u *)a2;
    v2 = sub_14082fec0(91, 0);
    sub_14082fee0(v1, 0x8000005b, (uint32_t)v2, local_48);
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_50 = (uint64_t)a2;
    v4 = (struct s_140051860_0 *)v3->f0x1478_64;
    v5 = *(uint32_u *)&local_48[4];
    if ((v5 >> 29) & 1) {
        v6 = *(uint64_u *)&g_14abce178;
        v7 = *(uint64_u *)&local_48[8];
        local_58 = (uint64_t)a2;
        v8 = v6 + 0x1fffff;
        v9 = (v8 >= (uint64_t)a2) & (v6 <= (uint64_t)a2);
        if (v9 != 1) {
            v10 = (v8 & 0xffffffffffffff00) | v9;
        } else {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)&local_58 - v11;
            v13 = (uint64_t)&local_58 < v11;
            if (((v12 > 0xffffff) | v13) != 0) {
                v10 = (v8 & 0xffffffffffffff00) | v13;
            } else {
                v10 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v10 + (v12 >> 9)) = 1;
            }
        }
        v14 = (void *)((fn_t)v7)(&local_58, v10);
    } else {
        if ((v5 >> 30) & 1) {
            local_50 = (uint64_t)a2 + 8;
        }
        sub_140051860(v4, local_48, 1, &local_50, &local_58, 1);
        v14 = (void *)local_58;
    }
    v15 = *(ptr_u *)v14;
    v16 = sub_14082fec0(84, 0);
    sub_14082fee0(v15, 0x80000054, (uint32_t)v16, a3);
    if (a4 != NULL) {
        v17 = *(ptr_u *)v14;
        v18 = sub_14082fec0(84, 2);
        sub_14082fee0(v17, 0x80000054, (uint32_t)v18, a4);
    }
    a1->f0x0_64 = (uint64_t)v14;
    a1->f0x8_32 = (uint32_t)sub_145171ec0(v14);
    return;
}
