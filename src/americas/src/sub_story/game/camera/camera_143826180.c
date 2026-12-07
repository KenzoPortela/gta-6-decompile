#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143826180.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_143826180(uint64_t a1, void *a2, void *a3)
{
    void *v1, *v4, *v8, *v11, *v12, *v15, *v16, *v17, *v18, *v21, *v23, *v25, *v29, *v30, *v32, *v34,
        *v35, *v36, *v39, *v42, *v44;
    uint64_t v2, v3, v7, v9, v10, v19, v31, v33;
    uint32_t v5, v6, v13, v14, v20, v22, v24, v26, v27, v28, v37, v38, v40, v41;
    struct s_143826180_32 *v43;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_ec[172];

    v1 = a3 - 172;
    local_f8 = a1;
    local_100 = (uint64_t)a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -9008875012741874045) >> 1) * 172;
    v4 = a2 + v3;
    if (!((int64_t)v2 < 6881)) {
        v9 = ((v2 >> 2) * 0x82fa0be82fa0be83 + 1) >> 3;
        v10 = v9 * 172;
        v11 = a2 + v10;
        v12 = a2 + v9 * 344;
        local_108 = (uint64_t)v11;
        v13 = *(uint32_u *)v11;
        if (v13 >= *(uint32_u *)a2) {
            v14 = v13;
        } else {
            v15 = (void *)local_108;
            memcpy(local_ec, v15, 172);
            memcpy(v15, a2, 172);
            memcpy(a2, local_ec, 172);
            v14 = *(uint32_u *)v15;
        }
        if (*(uint32_u *)v12 < v14) {
            memcpy(local_ec, v12, 172);
            v16 = (void *)local_108;
            memcpy(v12, v16, 172);
            memcpy(v16, local_ec, 172);
            if (*(uint32_u *)v16 < *(uint32_u *)a2) {
                v17 = (void *)local_108;
                memcpy(local_ec, v17, 172);
                memcpy(v17, a2, 172);
                memcpy(a2, local_ec, 172);
            }
        }
        v18 = v4 + v10;
        v19 = v9 * 0xffffffffffffff54;
        v20 = *(uint32_u *)v4;
        v21 = v4 + v19;
        if (v20 >= *(uint32_u *)v21) {
            v22 = v20;
        } else {
            memcpy(local_ec, v4, 172);
            memcpy(v4, v21, 172);
            memcpy(v21, local_ec, 172);
            v22 = *(uint32_u *)v4;
        }
        if (*(uint32_u *)v18 < v22) {
            memcpy(local_ec, v18, 172);
            memcpy(v18, v4, 172);
            memcpy(v4, local_ec, 172);
            if (*(uint32_u *)v4 < *(uint32_u *)v21) {
                memcpy(local_ec, v4, 172);
                memcpy(v4, v21, 172);
                memcpy(v21, local_ec, 172);
            }
        }
        v23 = v1 + v19;
        v24 = *(uint32_u *)v23;
        v25 = v1 + v9 * 0xfffffffffffffea8;
        if (v24 >= *(uint32_u *)v25) {
            v26 = v24;
        } else {
            memcpy(local_ec, v23, 172);
            memcpy(v23, v25, 172);
            memcpy(v25, local_ec, 172);
            v26 = *(uint32_u *)v23;
        }
        if (*(uint32_u *)v1 < v26) {
            memcpy(local_ec, v1, 172);
            memcpy(v1, v23, 172);
            memcpy(v23, local_ec, 172);
            if (*(uint32_u *)v23 < *(uint32_u *)v25) {
                memcpy(local_ec, v23, 172);
                memcpy(v23, v25, 172);
                memcpy(v25, local_ec, 172);
            }
        }
        v27 = *(uint32_u *)v4;
        if (v27 >= *(uint32_u *)local_108) {
            v28 = v27;
        } else {
            memcpy(local_ec, v4, 172);
            v29 = (void *)local_108;
            memcpy(v4, v29, 172);
            memcpy(v29, local_ec, 172);
            v28 = *(uint32_u *)v4;
        }
        if (*(uint32_u *)v23 < v28) {
            memcpy(local_ec, v23, 172);
            memcpy(v23, v4, 172);
            memcpy(v4, local_ec, 172);
            if (*(uint32_u *)v4 < *(uint32_u *)local_108) {
                memcpy(local_ec, v4, 172);
                v30 = (void *)local_108;
                memcpy(v4, v30, 172);
                v31 = (uint64_t)local_ec;
                memcpy(v30, v31, 172);
            }
        }
    } else {
        v5 = *(uint32_u *)v4;
        if (v5 >= *(uint32_u *)a2) {
            v6 = v5;
        } else {
            memcpy(local_ec, v4, 172);
            memcpy(v4, a2, 172);
            memcpy(a2, local_ec, 172);
            v6 = *(uint32_u *)v4;
        }
        if (__builtin_expect(!!(*(uint32_u *)v23 < v28), 0)) {
            memcpy(local_ec, v1, 172);
            memcpy(v1, v4, 172);
            memcpy(v4, local_ec, 172);
            if (*(uint32_u *)v4 < *(uint32_u *)a2) {
                memcpy(local_ec, v4, 172);
                memcpy(v4, a2, 172);
                v7 = (uint64_t)local_ec;
                v8 = a2;
                memcpy(v8, v7, 172);
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        v32 = v4 - 172;
        if (*(uint32_u *)v4 != *(uint32_u *)v32) break;
        v4 = v32;
    }
    v33 = local_100;
    v34 = a2 + 172 + v3;
    while ((uint64_t)v34 < v33) {
        if (*(uint32_u *)v4 != *(uint32_u *)v34) break;
        v34 = v34 + 172;
    }
    v35 = v34;
    v36 = v4;
    for (;;) {
        if ((uint64_t)v34 < v33) {
            v37 = *(uint32_u *)v4;
            v38 = *(uint32_u *)v34;
            if (v37 >= v38) {
                if (v37 > v38) goto L_1438266c1;
                if (v34 != v35) {
                    memcpy(local_ec, v35, 172);
                    memcpy(v35, v34, 172);
                    memcpy(v34, local_ec, 172);
                }
                v35 = v35 + 172;
            }
            v34 = v34 + 172;
            continue;
        }
    L_1438266c1:
        if ((uint64_t)v36 <= (uint64_t)a2) {
            v39 = v36;
        } else {
            do {
                v40 = *(uint32_u *)v4;
                v39 = v36 - 172;
                v41 = *(uint32_u *)v39;
                if (v41 >= v40) {
                    if (v41 > v40) {
                        v39 = v36;
                        goto L_b51;
                    }
                    v42 = v4 - 172;
                    if (v36 == v4) {
                        v4 = v42;
                    } else {
                        memcpy(local_ec, v42, 172);
                        memcpy(v42, v39, 172);
                        memcpy(v39, local_ec, 172);
                        v4 = v42;
                    }
                }
                v36 = v39;
            } while ((uint64_t)v36 > (uint64_t)a2);
        }
    L_b51:
        if ((uint64_t)v34 == local_100 && v39 == a2) {
            v43 = (struct s_143826180_32 *)local_f8;
            v43->f0x0_64 = (uint64_t)v4;
            v43->f0x8_64 = (uint64_t)v35;
            return;
        }
        if (v39 == a2) {
            if (v35 != v34) {
                memcpy(local_ec, v4, 172);
                memcpy(v4, v35, 172);
                memcpy(v35, local_ec, 172);
            }
            v35 = v35 + 172;
            memcpy(local_ec, v4, 172);
            memcpy(v4, v34, 172);
            memcpy(v34, local_ec, 172);
            v34 = v34 + 172;
            v33 = local_100;
            v4 = v4 + 172;
            v36 = a2;
        } else {
            v36 = v39 - 172;
            if ((uint64_t)v34 == local_100) {
                v44 = v4 - 172;
                if (v39 != v4) {
                    memcpy(local_ec, v36, 172);
                    memcpy(v36, v44, 172);
                    memcpy(v44, local_ec, 172);
                }
                v35 = v35 - 172;
                memcpy(local_ec, v44, 172);
                memcpy(v44, v35, 172);
                memcpy(v35, local_ec, 172);
                v33 = local_100;
                v4 = v44;
            } else {
                memcpy(local_ec, v34, 172);
                memcpy(v34, v36, 172);
                memcpy(v36, local_ec, 172);
                v34 = v34 + 172;
                v33 = local_100;
            }
        }
    }
}
