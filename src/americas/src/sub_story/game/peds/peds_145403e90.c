#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145403e90.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/script/script_140888be0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t sub_145403e90(struct s_145403e90_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v9, v10, v13, v14, v15, v18, v21, v22, v23, v26, v27, v28, v29, v32;
    void *v2, *v4, *v33;
    uint64_t v3, v6, v7, v11, v12, v16, v24, v25, v30, v34, v36;
    int32_t v8;
    struct s_145403e90_33 *v17, *v20;
    bool v19;
    struct s_14017c310_0 *v31;
    struct s_145403e90_34 *v35;
    uint8_t local_78[36];
    uint32_t local_54;

    if (a2 == 0) {
        v1 = a1->f0xd0_32;
        v2 = (void *)a1->f0xd8_64;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = v2;
            v3 = 0;
            while (*(uint32_u *)v4 == 0) {
                v3 = v3 + 1;
                if (v1 == v3) goto L_b5;
                v4 = v4 + 12;
            }
        }
        if ((uint32_t)v3 != v1) {
            v5 = 0;
            for (;;) {
                v6 = (uint64_t)v2 + (uint64_t)(uint32_t)v3 * 12;
                v7 = v6 + 8;
                v8 = *(uint32_u *)v7;
                if (v8 < 1) {
                    if (v5 <= 4) {
                        *(uint32_u *)(local_78 + ((uint64_t)v5 << 2) + 44) = *(uint32_u *)v6;
                        v5 = v5 + 1;
                    }
                } else {
                    *(uint32_u *)v7 = v8 - 1;
                }
                for (;;) {
                    v9 = (uint32_t)v3 + 1;
                    if (v9 >= v1) {
                        if (v9 != v1) {
                            v3 = v9;
                            continue;
                        }
                        if (v5 == 0) goto L_b5;
                        v10 = a1->f0xd0_32;
                        if (v10 == 0) goto L_b5;
                        v11 = v10;
                        v12 = 0;
                        for (;;) {
                            if ((uint32_t)v11 != 0) {
                                v13 = *(uint32_u *)(local_78 + (v12 << 2) + 44);
                                if (v13 != 0) {
                                    v14 = v11 - 1;
                                    v15 = v13;
                                    for (;;) {
                                        v16 = (uint64_t)(v15 & v14) * 12;
                                        v17 = v2 + v16;
                                        v18 = v17->f0x0_32;
                                        v19 = v18 == 0;
                                        if (v19 || v18 == v13) break;
                                        v15 = (uint32_t)((v16 + 12) >> 2) * 0xaaaaaaab;
                                    }
                                    if (!v19) {
                                        v20 = v2 + (uint64_t)(((uint32_t)((v16 + 12) >> 2) * 0xaaaaaaab) & v14) * 12;
                                        v21 = v20->f0x0_32;
                                        v22 = v21;
                                        while (v22 != 0) {
                                            v23 = v11 - 1;
                                            v24 = (uint32_t)v11;
                                            v25 = (uint64_t)v2 + (uint64_t)(v22 & v23) * 12;
                                            if ((uint32_t)(((uint64_t)v17 + ((uint64_t)v17 < v25 ? v24 : 0) * 12 - v25) >> 2) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v20 + ((uint64_t)v20 >= v25 ? 0 : v24) * 12 - v25) >> 2) * 0xaaaaaaab) {
                                                v26 = v23;
                                            } else {
                                                v17->f0x8_32 = v20->f0x8_32;
                                                v17->f0x0_64 = v20->f0x0_64;
                                                v27 = a1->f0xd0_32;
                                                v2 = (void *)a1->f0xd8_64;
                                                v26 = v27 - 1;
                                                v11 = v27;
                                                v17 = v20;
                                            }
                                            v20 = v2 + (uint64_t)(((uint32_t)(((uint64_t)v20 - (uint64_t)v2 + 12) >> 2) * 0xaaaaaaab) & v26) * 12;
                                            v28 = v20->f0x0_32;
                                            v22 = v28;
                                        }
                                        v17->f0x0_32 = 0;
                                        a1->f0xd4_32 = a1->f0xd4_32 - 1;
                                    }
                                }
                            }
                            v12 = v12 + 1;
                            if (v12 == v5) goto L_b5;
                            v11 = a1->f0xd0_32;
                        }
                    } else {
                        if (*(uint32_u *)(v2 + (uint64_t)v9 * 12) != 0) break;
                        v3 = v9;
                    }
                }
                v3 = v9;
            }
        }
    }
L_b5:
    v29 = *(uint32_u *)(sub_144ecff10(a1->f0x8_64) + 156);
    v30 = sub_144e6ea40(v29);
    if (v30 == 0) {
        return v30;
    }
    v31 = (struct s_14017c310_0 *)sub_144e6e9f0(v30);
    v32 = a1->f0xd0_32;
    v33 = (void *)a1->f0xd8_64;
    if (v32 == 0) {
        v34 = 0;
        v30 = (uint64_t)v31;
    } else {
        v30 = (uint64_t)v33;
        v34 = 0;
        while (*(uint32_u *)v30 == 0) {
            v34 = v34 + 1;
            v30 = v30 + 12;
            if (v32 == v34) {
                return v30;
            }
        }
    }
    if ((uint32_t)v34 == v32) {
        return v30;
    }
    v35 = v33 + (uint64_t)(uint32_t)v34 * 12;
    for (;;) {
        local_54 = v35->f0x4_32;
        sub_14017c310(v31, v35->f0x0_32, &local_54, 2);
        if ((uint32_t)v34 == v32) {
            v36 = v32;
            v30 = v32;
        } else {
            v30 = (uint32_t)v34 + 1;
            for (;;) {
                if ((uint32_t)v30 >= v32) {
                    if ((uint32_t)v30 == v32) {
                        v36 = v32;
                        v30 = v32;
                        break;
                    }
                } else {
                    v36 = (uint32_t)v30;
                    if (*(uint32_u *)(v33 + v36 * 12) != 0) break;
                }
                v30 = (uint32_t)v30 + 1;
            }
        }
        v35 = v33 + v36 * 12;
        if ((uint64_t)v35 == (uint64_t)a1->f0xd0_32 * 12 + a1->f0xd8_64) break;
        v34 = (uint32_t)v30;
    }
    return v30;
}
