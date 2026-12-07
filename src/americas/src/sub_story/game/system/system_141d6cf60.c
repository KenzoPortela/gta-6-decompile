#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6cf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/system/system_141c09390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int32_t sub_141d6cf60(struct s_141d6cf60_0 *a1, void *a2, struct class_1466e4b68 *a3, struct s_141d6cf60_3 *a4, uint8_t a5)
{
    struct s_141d6cf60_32 *v1, *v13, *v23;
    bool v2;
    uint32_t v3, v7, v8, v11, v14, v15, v19, v25, v29, v30, v35, v40;
    uint64_t v4, v10, v12, v16, v17, v20, v21, v26, v27, v31, v32, v34, v36, v41, v42, v44, v45, v46,
        v47;
    struct s_141d6cf60_33 *v5;
    struct s_141a714c0_1 *v6;
    void *v9, *v37, *v39;
    int32_t v18, v33, v38, v43;
    struct s_141d6cf60_34 *v22;
    uint8_t v24;
    struct s_141d6cf60_35 *v28;
    struct s_1452e2b10_0 *v48;
    uint8_t local_1e8[32];
    uint8_t local_1c8[64];
    uint8_t local_188[308];

    v1 = (struct s_141d6cf60_32 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x38_8 & 8) == 0) {
        return 0;
    }
    v2 = a5 != 0;
    if (v2 && v1->f0x13c_32 == 0) {
        return 0;
    }
    v3 = a3->f0x60_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                v6 = NULL;
            } else {
                v8 = v5->f0x30_32;
                if ((v7 & v8) != v8) {
                    v6 = NULL;
                } else {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = v9 + (uint32_t)v4 * v5->f0x8_32;
                        if (*(uint8_t *)((void *)v6 + 48) != 3) {
                            v6 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v6 = NULL;
    }
    sub_141a71a10(local_188, a2, a3);
    v10 = sub_141a714c0(a2, v6);
    v11 = (*(uint32_u *)&local_188[304] & 0xffffffdf) | ((uint32_t)(uint8_t)v10 << 5);
    *(uint32_u *)&local_188[304] = v11;
    if ((uint8_t)sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8) != 0) {
        v12 = 8;
    } else {
        v12 = 0;
    }
    *(uint32_u *)&local_188[304] = (v11 & 0xfffffbf7) + v12 + 1024;
    if (v2) {
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        v13 = (struct s_141d6cf60_32 *)a1->f0x5f0_64;
        v14 = v13->f0x13c_32;
        if (v14 == 0) {
            v15 = 0;
            goto L_b13;
        }
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        do {
            v18 = *(uint32_u *)&local_1c8[60];
            *(uint32_u *)&local_1c8[60] = v18 + 1;
            v19 = *(uint32_u *)((void *)v13 + v17 + 320);
            v17 = v17 + 8;
            *(uint32_u *)(local_1e8 + ((int64_t)v18 << 2) + 32) = v19;
        } while (v16 != v17);
        if (*(uint32_u *)&local_1c8[60] == 0) {
            v15 = 0;
            goto L_b13;
        }
        v20 = a4->f0x0_64;
        v21 = a4->f0x8_64;
        if (v20 == 0) {
            v22 = (struct s_141d6cf60_34 *)((fn_t)v21)(v20, v17, (int64_t)v18, v19);
        } else {
            v22 = (struct s_141d6cf60_34 *)((fn_t)v21)(v20, v17, (int64_t)v18, v19);
        }
        if (v22 == NULL) {
            v15 = 0;
            goto L_b13;
        }
    } else {
        v23 = (struct s_141d6cf60_32 *)a1->f0x5f0_64;
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = v23->f0x11c_32;
            if (v25 != 0) {
                *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
                v26 = v25;
                goto L_b23;
            }
            v24 = v23->f0x13c_32 != 0;
        }
        v27 = sub_1419c2ab0(v23, a1->f0xa9b_8);
        if (v24 == 0 && (uint8_t)v27 == 0) {
            v15 = 0;
            goto L_b13;
        }
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        if (v24 == 0) {
            if ((uint8_t)v27 == 0) {
                v15 = 0;
                goto L_b13;
            }
            if ((v23->f0x38_8 & 0x10) != 0) {
                v28 = (struct s_141d6cf60_35 *)a1->f0x128_64;
                if (v28->f0x28_64 != 0) {
                    v29 = v28->f0x94_32;
                    *(uint32_u *)&local_1c8[60] = 1;
                    *(uint32_u *)local_1c8 = v29;
                }
            }
            v30 = v23->f0xfc_32;
            if (v30 == 0) goto L_b26;
            v31 = (uint64_t)v30 << 3;
            v32 = 0;
            do {
                v33 = *(uint32_u *)&local_1c8[60];
                *(uint32_u *)&local_1c8[60] = v33 + 1;
                v34 = v32 + 8;
                *(uint32_u *)(local_1e8 + ((int64_t)v33 << 2) + 32) = *(uint32_u *)((void *)v23 + v32 + 256);
                v32 = v34;
            } while (v31 != v32);
            goto L_b26;
        }
        v35 = v23->f0x11c_32;
        if (v35 != 0) {
            v26 = v35;
        L_b23:
            v36 = (uint64_t)v23 + (v26 << 3) + 288;
            v37 = (void *)v23 + 288;
            do {
                v38 = *(uint32_u *)&local_1c8[60];
                *(uint32_u *)&local_1c8[60] = v38 + 1;
                v39 = v37 + 8;
                *(uint32_u *)(local_1e8 + ((int64_t)v38 << 2) + 32) = *(uint32_u *)v37;
                v37 = v39;
            } while ((uint64_t)v37 != v36);
        }
        v40 = v23->f0x13c_32;
        if (v40 != 0) {
            v41 = (uint64_t)v40 << 3;
            v42 = 0;
            for (;;) {
                v43 = *(uint32_u *)&local_1c8[60];
                *(uint32_u *)&local_1c8[60] = v43 + 1;
                v44 = v42 + 8;
                *(uint32_u *)(local_1e8 + ((int64_t)v43 << 2) + 32) = *(uint32_u *)((void *)v23 + v42 + 320);
                if (v41 == v44) break;
                v42 = v44;
            }
        }
    L_b26:
        if (*(uint32_u *)&local_1c8[60] == 0) {
            v15 = 0;
            goto L_b13;
        }
        v45 = a4->f0x0_64;
        v46 = a4->f0x8_64;
        if (v45 == 0) {
            v22 = (struct s_141d6cf60_34 *)((fn_t)v46)(v45);
        } else {
            v22 = (struct s_141d6cf60_34 *)((fn_t)v46)(v45);
        }
        if (v22 == NULL) {
            v15 = 0;
            goto L_b13;
        }
        v22->f0x18_32 = 1;
    }
    VCALL(v22, 2)(v22, local_188, local_1c8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 6))(v22)   == 0) {
        v15 = 0;
    } else {
        v15 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
    }
L_b13:
    *(ptr_u *)&local_188[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_188[268] = 0;
    v47 = *(uint64_u *)&local_188[272];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_188[264] = 0;
    *(uint64_u *)&local_188[272] = 0;
    v48 = *(ptr_u *)&local_188[256];
    if (v48 != NULL) {
        sub_1452e2b10(v48, *(uint16_u *)&local_188[248]);
    }
    return v15;
}
