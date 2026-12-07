#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14127e9e0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f110.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14127e9e0(struct s_14127e9e0_0 *a1, struct s_14127e9e0_1 *a2)
{
    int32_t v1, v6, v24, v33, v38;
    uint32_t v2, v4, v8, v11, v14, v17, v19, v22, v25, v28, v31, v34, v36, v39, v42, v45, v48, v51, v54,
        v57, v64;
    void *v3, *v10, *v13, *v16, *v21, *v27, *v30, *v35, *v41, *v44, *v47, *v50, *v53, *v58, *v61, *v63;
    uint64_t v5, v9, v12, v15, v18, v20, v23, v26, v29, v32, v37, v40, v43, v46, v49, v52, v55, v56, v59,
        v60, v62, v65;
    uint8_t v7;

    v1 = a2->f0x0_32;
    if (v1 >= 1) {
        v2 = v1 + a1->f0x104_32;
        if (v2 > a1->f0x100_32) {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
            v4 = a1->f0x104_32;
            if (v4 != 0) {
                memcpy(v3, a1->f0x108_64, (uint64_t)v4 << 3);
            }
            v5 = a1->f0x108_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x108_64 = (uint64_t)v3;
            a1->f0x100_32 = v2;
        }
    }
    v6 = a2->f0x4_32;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v8 = v6 + a1->f0x14c_32;
        if (v8 <= a1->f0x148_32) {
            v7 = 0;
        } else {
            v9 = (uint64_t)v8 << 4;
            v10 = (void *)sub_144d9c140(16, v9);
            v11 = a1->f0x14c_32;
            if (v11 != 0) {
                memcpy(v10, a1->f0x150_64, (uint64_t)v11 << 4);
            }
            v12 = a1->f0x150_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x150_64 = (uint64_t)v10;
            a1->f0x148_32 = v8;
            if (a1->f0x158_32 < v8) {
                v13 = (void *)sub_144d9c140(16, v9);
                v14 = a1->f0x15c_32;
                if (v14 != 0) {
                    memcpy(v13, a1->f0x160_64, (uint64_t)v14 << 4);
                }
                v15 = a1->f0x160_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0x160_64 = (uint64_t)v13;
                a1->f0x158_32 = v8;
            }
            if (a1->f0x168_32 < v8) {
                v16 = (void *)sub_144d9c140(16, v9);
                v17 = a1->f0x16c_32;
                if (v17 != 0) {
                    memcpy(v16, a1->f0x170_64, (uint64_t)v17 << 4);
                }
                v18 = a1->f0x170_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0x170_64 = (uint64_t)v16;
                a1->f0x168_32 = v8;
            }
            if (a1->f0x178_32 < v8) {
                v9 = sub_144d9c140(16, v9);
                v19 = a1->f0x17c_32;
                if (v19 != 0) {
                    memcpy(v9, a1->f0x180_64, (uint64_t)v19 << 4);
                }
                v20 = a1->f0x180_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x180_64 = v9;
                a1->f0x178_32 = v8;
            }
            v7 = 1;
            if (a1->f0x188_32 < v8) {
                v21 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
                v22 = a1->f0x18c_32;
                if (v22 != 0) {
                    memcpy(v21, a1->f0x190_64, (uint64_t)v22 << 2);
                }
                v23 = a1->f0x190_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                a1->f0x190_64 = (uint64_t)v21;
                a1->f0x188_32 = v8;
            }
        }
    }
    v24 = a2->f0x8_32;
    if (v24 > 0) {
        v25 = v24 + a1->f0x19c_32;
        if (v25 > a1->f0x198_32) {
            v26 = (uint64_t)v25 << 5;
            v27 = (void *)sub_144d9c140(16, v26);
            v28 = a1->f0x19c_32;
            if (v28 != 0) {
                memcpy(v27, a1->f0x1a0_64, (uint64_t)v28 << 5);
            }
            v29 = a1->f0x1a0_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            a1->f0x1a0_64 = (uint64_t)v27;
            a1->f0x198_32 = v25;
            if (a1->f0x1a8_32 >= v25) {
                sub_14127f110(a1);
                goto L_b38;
            }
            v30 = (void *)sub_144d9c140(16, v26);
            v31 = a1->f0x1ac_32;
            if (v31 != 0) {
                memcpy(v30, a1->f0x1b0_64, (uint64_t)v31 << 5);
            }
            v32 = a1->f0x1b0_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a1->f0x1b0_64 = (uint64_t)v30;
            a1->f0x1a8_32 = v25;
            sub_14127f110(a1);
            goto L_b38;
        }
    }
    if (v7 != 0) {
        sub_14127f110(a1);
    }
L_b38:
    v33 = a2->f0xc_32;
    if (v33 > 0) {
        v34 = v33 + a1->f0x114_32;
        if (v34 > a1->f0x110_32) {
            v35 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
            v36 = a1->f0x114_32;
            if (v36 != 0) {
                memcpy(v35, a1->f0x118_64, (uint64_t)v36 << 3);
            }
            v37 = a1->f0x118_64;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            a1->f0x118_64 = (uint64_t)v35;
            a1->f0x110_32 = v34;
        }
    }
    v38 = a2->f0x10_32;
    if (v38 <= 0) {
        return;
    }
    v39 = v38 + a1->f0x1bc_32;
    if (v39 <= a1->f0x1b8_32) {
        return;
    }
    v40 = (uint64_t)v39 << 5;
    v41 = (void *)sub_144d9c140(16, v40);
    v42 = a1->f0x1bc_32;
    if (v42 != 0) {
        memcpy(v41, a1->f0x1c0_64, (uint64_t)v42 << 5);
    }
    v43 = a1->f0x1c0_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x1c0_64 = (uint64_t)v41;
    a1->f0x1b8_32 = v39;
    if (a1->f0x1c8_32 < v39) {
        v44 = (void *)sub_144d9c140(16, v40);
        v45 = a1->f0x1cc_32;
        if (v45 != 0) {
            memcpy(v44, a1->f0x1d0_64, (uint64_t)v45 << 5);
        }
        v46 = a1->f0x1d0_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        a1->f0x1d0_64 = (uint64_t)v44;
        a1->f0x1c8_32 = v39;
    }
    if (a1->f0x1d8_32 < v39) {
        v47 = (void *)sub_144d9c140(16, v40);
        v48 = a1->f0x1dc_32;
        if (v48 != 0) {
            memcpy(v47, a1->f0x1e0_64, (uint64_t)v48 << 5);
        }
        v49 = a1->f0x1e0_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        a1->f0x1e0_64 = (uint64_t)v47;
        a1->f0x1d8_32 = v39;
    }
    if (a1->f0x1e8_32 < v39) {
        v50 = (void *)sub_144d9c140(16, v40);
        v51 = a1->f0x1ec_32;
        if (v51 != 0) {
            memcpy(v50, a1->f0x1f0_64, (uint64_t)v51 << 5);
        }
        v52 = a1->f0x1f0_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        a1->f0x1f0_64 = (uint64_t)v50;
        a1->f0x1e8_32 = v39;
    }
    if (a1->f0x1f8_32 < v39) {
        v53 = (void *)sub_144d9c140(16, v40);
        v54 = a1->f0x1fc_32;
        if (v54 != 0) {
            memcpy(v53, a1->f0x200_64, (uint64_t)v54 << 5);
        }
        v55 = a1->f0x200_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        a1->f0x200_64 = (uint64_t)v53;
        a1->f0x1f8_32 = v39;
    }
    if (a1->f0x208_32 < v39) {
        v56 = sub_144d9c140(16, (uint64_t)v39 << 4);
        v57 = a1->f0x20c_32;
        if (v57 != 0) {
            v58 = (void *)a1->f0x210_64;
            v59 = (uint64_t)v57 << 4;
            v60 = 0;
            do {
                v61 = (void *)(v56 + v60);
                if (v61 != NULL) {
                    *(uint128_t *)v61 = *(uint128_t *)(v58 + v60);
                }
                v60 = v60 + 16;
            } while (v59 != v60);
        }
        v62 = a1->f0x210_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
        a1->f0x210_64 = v56;
        a1->f0x208_32 = v39;
    }
    if (a1->f0x218_32 >= v39) {
        sub_1412a3100(a1); return;
    }
    v63 = (void *)sub_144d9c140(4, (uint64_t)v39 << 2);
    v64 = a1->f0x21c_32;
    if (v64 != 0) {
        memcpy(v63, a1->f0x220_64, (uint64_t)v64 << 2);
    }
    v65 = a1->f0x220_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    a1->f0x220_64 = (uint64_t)v63;
    a1->f0x218_32 = v39;
    sub_1412a3100(a1); return;
}
