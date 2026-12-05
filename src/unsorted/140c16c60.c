#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c16c60.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140fd44a0.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144d9a260.h"

void sub_140c16c60(struct s_140c16c60_0 *a1)
{
    struct s_1447f74e0_0 *v1;
    uint64_t v2, v4, v5, v8, v11, v13, v15, v17, v19, v22, v24, v25, v26, v27, v30, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_140c16c60_32 *v3;
    uint16_t v6, v20, v28;
    void *v7, *v9, *v10, *v12, *v14, *v16, *v18, *v21, *v23, *v29, *v31;

    if (__builtin_expect(!!((a1->f0x2_8 & 1) == 0), 0)) {
        v1 = (struct s_1447f74e0_0 *)a1->f0x100_64;
        if (v1 != NULL) {
            sub_1447f74e0(v1);
            sub_144d9c130(v1);
        }
        a1->f0x100_64 = 0;
        v2 = a1->f0x108_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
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
            sub_144d9c130(v3);
        }
        a1->f0x138_64 = 0;
    }
    v6 = a1->f0x132_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x128_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            *(uint32_u *)(v9 + 68) = 0;
            v10 = v9 + 72;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 64) = 0;
            *(uint64_u *)v10 = 0;
            v12 = v9 + 48;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v9 + 56) = 0;
            v14 = v9 + 32;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(v9 + 40) = 0;
            *(uint32_u *)(v9 + 20) = 0;
            v16 = v9 + 24;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v9 + 16) = 0;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)(v9 + 4) = 0;
            v18 = v9 + 8;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v18 = 0;
            v8 = v8 + 120;
        } while ((uint64_t)v6 * 120 != v8);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    v20 = a1->f0xfa_16;
    if (v20 != 0) {
        v21 = (void *)a1->f0xf0_64;
        v22 = 0;
        do {
            v23 = v21 + v22;
            if (*(uint16_u *)(v23 + 346) != 0) {
                v24 = *(uint64_u *)(v23 + 336);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
            if (*(uint16_u *)(v23 + 330) != 0) {
                v25 = *(uint64_u *)(v23 + 320);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
            if (*(uint16_u *)(v23 + 314) != 0) {
                v26 = *(uint64_u *)(v23 + 304);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
            if (*(uint16_u *)(v23 + 298) == 0) goto continue_b69;
            v27 = *(uint64_u *)(v23 + 288);
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        continue_b69:
            sub_140fd44a0(v23);
            v22 = v22 + 360;
        } while ((uint64_t)v20 * 360 != v22);
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
    }
    v28 = a1->f0xea_16;
    if (v28 != 0) {
        v29 = (void *)a1->f0xe0_64;
        v30 = 0;
        do {
            v31 = v29 + v30;
            sub_140c17080(*(uint64_u *)(v31 + 88), *(uint32_u *)(v31 + 100));
            v30 = v30 + 112;
        } while ((uint64_t)v28 * 112 != v30);
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0xda_16 != 0) {
        v32 = a1->f0xd0_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (a1->f0xca_16 != 0) {
        v33 = a1->f0xc0_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (a1->f0xba_16 != 0) {
        v34 = a1->f0xb0_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v35 = a1->f0xa0_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v36 = a1->f0x90_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v37 = a1->f0x80_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v38 = a1->f0x70_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v39 = a1->f0x60_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v40 = a1->f0x50_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v41 = a1->f0x40_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v42 = a1->f0x30_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v43 = a1->f0x20_64;
        if (v43 != 0) {
            sub_144d9c130(v43); return;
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
