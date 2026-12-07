#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"

int32_t sub_144efd710(struct s_144efd710_0 *a1, uint64_t a2, void *a3)
{
    uint64_t r15;
    uint64_t v1, v2, v6, v18, v21, v22, v23, v25, v26, v27, v28, v29, v32, v35, v45;
    uint32_t v3, v4, v7, v10, v11, v19, v20, v30, v31, v33, v39, v40, v42, v43;
    bool v5, v8, v13, v17, v34, v38, v41, v47;
    int64_t v9, v12, v14, v15, v16, v36, v37, v44, v46;
    struct s_144efd710_33 *v24;
    uint64_t local_48;

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        r15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(r15 + 5184) = 1;
        v2 = sub_1400063f0();
        *(uint64_u *)(r15 + 5176) = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != v1) {
        v3 = a1->f0x0_32;
        for (;;) {
        continue_b6:
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)a1, v3, v3 + 1);
                v5 = v3 == v4;
                if (v5) {
                    r15 = (uint64_t)&local_48;
                    break;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)a1, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = a1->f0x8_64;
                v10 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v11 = v10;
                while (v11 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x8_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v13 = v9 == v12;
                        v14 = v13 ? v9 : v12;
                        if (v9 == v14) {
                            v3 = v6;
                            goto continue_b6;
                        }
                        v9 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    local_48 = v15;
                    for (; v15 <= 4294967295; v15 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) {
                            v3 = v6;
                            goto continue_b6;
                        }
                    }
                    v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_48 != (uint64_t)v15);
                v3 = v6;
            }
        }
    }
    if (a2 == 0) {
        v18 = 0;
    } else {
        v19 = a1->f0x28_32;
        if (v19 == 0) {
            v18 = 0;
        } else {
            v20 = v19 - 1;
            v21 = ((a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
            v22 = ((v21 >> 47) ^ v21 ^ 5) * 0x9ddfea08eb382d69;
            v23 = a1->f0x30_64;
            v24 = (struct s_144efd710_33 *)(v23 + ((uint64_t)((((uint32_t)(v22 >> 47) ^ (uint32_t)v22) * 0xeb382d69) & v20) << 4));
            v25 = *(uint64_u *)v24;
            if (v25 == 0) {
                v18 = 0;
            } else {
                do {
                    if (v25 != a2) goto continue_144efd8ea;
                    v26 = v24->f0x8_64;
                    if ((v26 & 0x3c00000000000000) != 0x1400000000000000) goto continue_144efd8ea;
                    if (((uint32_t)(v26 >> 62) | 2) == 3) {
                        v18 = 1;
                        r15 = 0;
                        goto L_b32;
                    }
                    *(uint32_u *)a3 = *(uint32_u *)(a1->f0x48_64 + ((uint32_t)v26 & 0x3ffffff));
                    v18 = 1;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    goto L_b32;
                continue_144efd8ea:
                    v24 = (struct s_144efd710_33 *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 16) >> 4) & v20) << 4));
                    v25 = *(uint64_u *)v24;
                } while (v25 != 0);
                v18 = 0;
            }
        }
    }
L_b32:
    v27 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(v28 + 5184) = 1;
        v29 = sub_1400063f0();
        *(uint64_u *)(v28 + 5176) = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 == v27) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v30 = atomic_add32((uint64_t)a1, 0xffffffff);
    v31 = v30 - 1;
    if ((uint8_t)v31 != 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    if ((v31 & 0xff0000) != 0) {
        v32 = v31;
        for (;;) {
            if (((uint32_t)v32 & 0xff0000) == 0) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
            v33 = atomic_cas32((uint64_t)a1, (uint32_t)v32, (uint32_t)(v32 - 0x10000));
            v34 = (uint32_t)v32 == v33;
            v35 = v34 ? (uint64_t)(uint32_t)v32 : (uint64_t)v33;
            if ((uint32_t)v32 != v33) {
                v32 = v35;
            } else {
                v36 = a1->f0x10_64;
                for (;;) {
                    local_48 = v36;
                    for (;;) {
                        if (v36 > -1) {
                            v37 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                            v38 = v36 == v37;
                            v36 = v38 ? v36 : v37;
                            if (local_48 == (uint64_t)v36) goto break_b53;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, &local_48) != 0) goto break_b53;
                        v36 = local_48;
                    }
                }
            }
        break_b53:
            if (v34) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
        }
    }
    if ((v31 & 0xff00) == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v39 = a1->f0x0_32;
    for (;;) {
        v40 = atomic_cas32((uint64_t)a1, v39, v39 & 0xffff00ff);
        v41 = v39 == v40;
        v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
        if (v39 != v40) {
            v39 = v42;
        } else {
            break;
        }
    }
    v43 = (v42 >> 8) & 0xff;
    if (v43 == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v44 = a1->f0x8_64;
    v45 = (uint64_t)v43 << 32;
    local_48 = v44;
    for (;;) {
        if (v44 < 0) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 8, v43, &local_48) != 0) break;
            v44 = local_48;
        } else {
            v46 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v44, v44 + v45);
            v47 = v44 == v46;
            v44 = v47 ? v44 : v46;
            if (local_48 == (uint64_t)v44) break;
            local_48 = v44;
        }
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
}
