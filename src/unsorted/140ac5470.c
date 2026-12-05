#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac5470.h"
#include "unsorted/140661a20.h"

int8_t sub_140ac5470(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    struct s_140ac5470_32 *v1, *v2;
    uint32_t v3, v8, v11, v13, v17, v20, v22, v24, v27;
    uint8_t v4;
    struct s_140ac5470_33 *v5;
    uint64_t v6, v10, v12, v15, v16, v21, v23, v28;
    void *v7, *v9, *v14, *v18, *v19, *v25, *v26;

    v1 = *(ptr_u *)&g_14a922c30;
    v2 = v1 != NULL ? v1 : (struct s_140ac5470_32 *)&g_14a922cc8;
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        v4 = 1;
    } else {
        v5 = (struct s_140ac5470_33 *)v2->f0x18_64;
        v6 = a1;
        v7 = (void *)v5 + (uint64_t)v3 * 24;
        if (a3 == 0) {
            if (a1 == 0) {
                v4 = 1;
                for (;;) {
                    if (v5->f0x0_32 != 0x55957db6) goto continue_b53;
                    v8 = v5->f0xc_32;
                    if (v8 == 0) goto continue_b53;
                    v9 = (void *)v5->f0x10_64;
                    v10 = 0;
                    do {
                        if (*(uint32_u *)(v9 + v10) == 0x55957db6) {
                            v4 = v5->f0x4_32 == 1;
                        }
                        v10 = v10 + 4;
                    } while ((uint64_t)v8 << 2 != v10);
                continue_b53:
                    v5 = (void *)v5 + 24;
                    if (v5 == v7) {
                        return v4 & 1;
                    }
                }
            }
            v4 = 1;
            do {
                v11 = v5->f0x0_32;
                if (v11 != 0x55957db6) {
                    v12 = 0;
                    while (*(uint32_u *)(a2 + v12) != v11) {
                        v12 = v12 + 4;
                        if (v6 << 2 == v12) goto continue_b32;
                    }
                }
                v13 = v5->f0xc_32;
                if (v13 == 0) goto continue_b32;
                v14 = (void *)v5->f0x10_64;
                v15 = 0;
                do {
                    if (*(uint32_u *)(v14 + v15) == 0x55957db6) {
                        v4 = v5->f0x4_32 == 1;
                    }
                    v15 = v15 + 4;
                } while ((uint64_t)v13 << 2 != v15);
            continue_b32:
                v5 = (void *)v5 + 24;
            } while (v5 != v7);
        } else {
            v16 = a3;
            if (a1 == 0) {
                v4 = 1;
                do {
                    if (v5->f0x0_32 != 0x55957db6) goto continue_b44;
                    v17 = v5->f0xc_32;
                    if (v17 == 0) goto continue_b44;
                    v18 = (void *)v5->f0x10_64;
                    v19 = v18;
                    do {
                        v20 = *(uint32_u *)v19;
                        if (v20 != 0x55957db6) {
                            v21 = 0;
                            do {
                                if (*(uint32_u *)(a4 + v21) == v20) {
                                    v4 = v5->f0x4_32 == 1;
                                    break;
                                }
                                v21 = v21 + 4;
                            } while (v16 << 2 != v21);
                        } else {
                            v4 = v5->f0x4_32 == 1;
                        }
                        v19 = v19 + 4;
                    } while ((uint64_t)v19 != (uint64_t)v18 + ((uint64_t)v17 << 2));
                continue_b44:
                    v5 = (void *)v5 + 24;
                } while (v5 != v7);
            } else {
                v4 = 1;
                do {
                    v22 = v5->f0x0_32;
                    if (v22 != 0x55957db6) {
                        v23 = 0;
                        while (*(uint32_u *)(a2 + v23) != v22) {
                            v23 = v23 + 4;
                            if (v6 << 2 == v23) goto continue_b17;
                        }
                    }
                    v24 = v5->f0xc_32;
                    if (v24 == 0) goto continue_b17;
                    v25 = (void *)v5->f0x10_64;
                    v26 = v25;
                    do {
                        v27 = *(uint32_u *)v26;
                        if (v27 != 0x55957db6) {
                            v28 = 0;
                            do {
                                if (*(uint32_u *)(a4 + v28) == v27) {
                                    v4 = v5->f0x4_32 == 1;
                                    break;
                                }
                                v28 = v28 + 4;
                            } while (v16 << 2 != v28);
                        } else {
                            v4 = v5->f0x4_32 == 1;
                        }
                        v26 = v26 + 4;
                    } while ((uint64_t)v26 != (uint64_t)v25 + ((uint64_t)v24 << 2));
                continue_b17:
                    v5 = (void *)v5 + 24;
                } while (v5 != v7);
            }
        }
    }
    return v4 & 1;
}
