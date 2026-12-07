#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c16c60.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c16c60(struct s_140c16c60_0 *a1)
{
    struct s_1447f74e0_0 *v1;
    uint64_t v2, v4, v5, v8, v9, v12, v14, v16, v18, v20, v23, v24, v26, v27, v28, v29, v32, v33, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_140c16c60_32 *v3;
    uint16_t v6, v21, v30;
    void *v7, *v10, *v11, *v13, *v15, *v17, *v19, *v22, *v25, *v31, *v34;

    if (__builtin_expect(!!((a1->f0x2_8 & 1) == 0), 0)) {
        v1 = (struct s_1447f74e0_0 *)a1->f0x100_64;
        if (v1 != NULL) {
            sub_1447f74e0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
        }
        a1->f0x100_64 = 0;
        v2 = a1->f0x108_64;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0);
        }
        a1->f0x108_64 = 0;
        v3 = (struct s_140c16c60_32 *)a1->f0x138_64;
        if (v3 != NULL) {
            if (v3->f0x22_16 != 0) {
                v4 = v3->f0x18_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
            if (v3->f0x12_16 != 0) {
                v5 = v3->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 0);
        }
        a1->f0x138_64 = 0;
    }
    v6 = a1->f0x132_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x128_64;
        v8 = (uint64_t)v6 * 120;
        v9 = 0;
        do {
            v10 = v7 + v9;
            *(uint32_u *)(v10 + 68) = 0;
            v11 = v10 + 72;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 64) = 0;
            *(uint64_u *)v11 = 0;
            v13 = v10 + 48;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(v10 + 56) = 0;
            v15 = v10 + 32;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
            *(uint32_u *)(v10 + 40) = 0;
            *(uint32_u *)(v10 + 20) = 0;
            v17 = v10 + 24;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v10 + 16) = 0;
            *(uint64_u *)v17 = 0;
            *(uint32_u *)(v10 + 4) = 0;
            v19 = v10 + 8;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v19 = 0;
            v9 = v9 + 120;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    v21 = a1->f0xfa_16;
    if (v21 != 0) {
        v22 = (void *)a1->f0xf0_64;
        v23 = (uint64_t)v21 * 360;
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (*(uint16_u *)(v25 + 346) != 0) {
                v26 = *(uint64_u *)(v25 + 336);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
            if (*(uint16_u *)(v25 + 330) != 0) {
                v27 = *(uint64_u *)(v25 + 320);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
            if (*(uint16_u *)(v25 + 314) != 0) {
                v28 = *(uint64_u *)(v25 + 304);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
            if (*(uint16_u *)(v25 + 298) == 0) goto continue_b69;
            v29 = *(uint64_u *)(v25 + 288);
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
        continue_b69:
            sub_140fd44a0(v25);
            v24 = v24 + 360;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    v30 = a1->f0xea_16;
    if (v30 != 0) {
        v31 = (void *)a1->f0xe0_64;
        v32 = (uint64_t)v30 * 112;
        v33 = 0;
        do {
            v34 = v31 + v33;
            sub_140c17080(*(uint64_u *)(v34 + 88), *(uint32_u *)(v34 + 100));
            v33 = v33 + 112;
        } while (v32 != v33);
        if (v31 != NULL) {
            sub_144d9c130(v31);
        }
    }
    if (a1->f0xda_16 != 0) {
        v35 = a1->f0xd0_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (a1->f0xca_16 != 0) {
        v36 = a1->f0xc0_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (a1->f0xba_16 != 0) {
        v37 = a1->f0xb0_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v38 = a1->f0xa0_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v39 = a1->f0x90_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v40 = a1->f0x80_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v41 = a1->f0x70_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v42 = a1->f0x60_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v43 = a1->f0x50_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v44 = a1->f0x40_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v45 = a1->f0x30_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v46 = a1->f0x20_64;
        if (v46 != 0) {
            sub_144d9c130(v46); return;
        }
    }
    return;
}

void sub_140c17080(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == 0), 0)) {
        return;
    }
    sub_144d9c130(a1); return;
}
