#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed17b0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140330020.h"
#include "unsorted/140430810.h"
#include "unsorted/1409c5770.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/140ed1640.h"
#include "unsorted/144d96cb0.h"
#include "unsorted/144d9a260.h"

void class_1463e3290::vf6()
{
    struct s_140ed17b0_32 *v1;
    struct s_140ed17b0_33 *v2, *v9;
    uint64_t v3, v7, v13, v14, v17, v21, v24, v26, v29, v32, v33, v38, v39;
    uint32_t v4, v8, v15, v16, v35, v41, v42;
    void *v5, *v6, *v11, *v12, *v20, *v22, *v23, *v25, *v28, *v30, *v31, *v36, *v37, *v40;
    int32_t v10;
    struct s_144d96cb0_0 *v18;
    uint16_t v19, v27;
    struct s_140ed17b0_34 *v34;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1178));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = this->f0x8_64;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v5)) + v7);
                    v9 = ((struct s_140ed1640_33 *)(((char *)(v6)) + v8));
                    if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
                    v7 = v7 + 4;
                    if ((uint64_t)v4 << 2 == v7) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v10 = v1->f0x14_32 - 1;
                if (v10 < 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v11 = (void *)v1->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                    v9 = ((struct s_140ed1640_33 *)(((char *)(v12)) + v16));
                    v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == v3) break;
                    if (v17 > v3) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v9 == NULL) {
                v2 = NULL;
            } else {
                v2 = v9->f0x19_8 != 0 ? v9 : NULL;
            }
        }
    }
L_b20:
    if (this->f0x10_8 == 0) {
        v18 = (struct s_144d96cb0_0 *)sub_1400bf810(this->f0x8_64, 0, 0);
        if (v18 != NULL) {
            sub_144d96cb0(v18);
        }
    }
    v19 = this->f0x20_16;
    if (v19 != 0) {
        v20 = (void *)this->f0x18_64;
        v21 = 0;
        do {
            v22 = ((char *)(v20)) + v21;
            *(uint32_u *)(((char *)(v22)) + 20) = 0;
            v23 = ((char *)(v22)) + 24;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint64_u *)v23 = 0;
            *(uint32_u *)(((char *)(v22)) + 16) = 0;
            *(uint32_u *)(((char *)(v22)) + 36) = 0;
            v25 = ((char *)(v22)) + 40;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint64_u *)v25 = 0;
            *(uint32_u *)(((char *)(v22)) + 32) = 0;
            v21 = v21 + 64;
        } while ((uint32_t)v19 << 6 != v21);
    }
    v27 = this->f0x30_16;
    if (v27 != 0) {
        v28 = (void *)this->f0x28_64;
        v29 = 0;
        do {
            v30 = ((char *)(v28)) + v29;
            *(uint32_u *)(((char *)(v30)) + 20) = 0;
            v31 = ((char *)(v30)) + 24;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint64_u *)v31 = 0;
            *(uint32_u *)(((char *)(v30)) + 16) = 0;
            v29 = v29 + 40;
        } while ((uint64_t)((uint32_t)v27 << 3) * 5 != v29);
    }
    this->f0x5c_32 = 0;
    v33 = this->f0x60_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    this->f0x60_64 = 0;
    this->f0x58_32 = 0;
    v34 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148fe1178));
    if (v34 == NULL) {
        if (v2 == NULL) {
            return;
        }
        VCALL(v2, 0)(v2, 1); return;
    }
    v35 = v34->f0x14_32;
    if (v35 == 0) {
        if (v2 == NULL) {
            return;
        }
        VCALL(v2, 0)(v2, 1); return;
    }
    v36 = (void *)v34->f0x18_64;
    v37 = *(ptr_u *)&g_14ab83ec0;
    v38 = (uint64_t)v35 << 2;
    v39 = 0;
    for (;;) {
        v40 = ((char *)(v36)) + v39;
        v41 = *(uint32_u *)v40;
        if ((v41 == 0 ? (uint64_t)v41 : (uint64_t)v37 + v41) == (uint64_t)v2) break;
        v39 = v39 + 4;
        if (v38 == v39) {
            if (v2 == NULL) {
                return;
            }
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    if (v38 - 4 == v39) {
        v42 = v35;
    } else {
        memmove(v40, ((char *)(v40)) + 4, v38 - v39 - 4);
        v42 = v34->f0x14_32;
    }
    v34->f0x14_32 = v42 - 1;
    v34->f0x22_8 = 1;
    v34->f0x21_8 = v34->f0x20_8;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
