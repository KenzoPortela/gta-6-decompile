#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"

int8_t sub_140ac5470(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    struct s_140ac5470_32 *v1, *v2;
    uint32_t v3, v8, v13, v15, v21, v24, v28, v30, v33;
    uint8_t v4;
    struct s_140ac5470_33 *v5;
    uint64_t v6, v10, v11, v12, v14, v17, v18, v19, v20, v25, v26, v27, v29, v34;
    void *v7, *v9, *v16, *v22, *v23, *v31, *v32;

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
                    v10 = (uint64_t)v8 << 2;
                    v11 = 0;
                    do {
                        if (*(uint32_u *)(v9 + v11) == 0x55957db6) {
                            v4 = v5->f0x4_32 == 1;
                        }
                        v11 = v11 + 4;
                    } while (v10 != v11);
                continue_b53:
                    v5 = (void *)v5 + 24;
                    if (v5 == v7) {
                        return v4 & 1;
                    }
                }
            }
            v12 = v6 << 2;
            v4 = 1;
            do {
                v13 = v5->f0x0_32;
                if (v13 != 0x55957db6) {
                    v14 = 0;
                    while (*(uint32_u *)(a2 + v14) != v13) {
                        v14 = v14 + 4;
                        if (v12 == v14) goto continue_b32;
                    }
                }
                v15 = v5->f0xc_32;
                if (v15 == 0) goto continue_b32;
                v16 = (void *)v5->f0x10_64;
                v17 = (uint64_t)v15 << 2;
                v18 = 0;
                do {
                    if (*(uint32_u *)(v16 + v18) == 0x55957db6) {
                        v4 = v5->f0x4_32 == 1;
                    }
                    v18 = v18 + 4;
                } while (v17 != v18);
            continue_b32:
                v5 = (void *)v5 + 24;
            } while (v5 != v7);
        } else {
            v19 = a3;
            if (a1 == 0) {
                v20 = v19 << 2;
                v4 = 1;
                do {
                    if (v5->f0x0_32 != 0x55957db6) goto continue_b44;
                    v21 = v5->f0xc_32;
                    if (v21 == 0) goto continue_b44;
                    v22 = (void *)v5->f0x10_64;
                    v23 = v22 + ((uint64_t)v21 << 2);
                    do {
                        v24 = *(uint32_u *)v22;
                        if (v24 != 0x55957db6) {
                            v25 = 0;
                            do {
                                if (*(uint32_u *)(a4 + v25) == v24) {
                                    v4 = v5->f0x4_32 == 1;
                                    break;
                                }
                                v25 = v25 + 4;
                            } while (v20 != v25);
                        } else {
                            v4 = v5->f0x4_32 == 1;
                        }
                        v22 = v22 + 4;
                    } while (v22 != v23);
                continue_b44:
                    v5 = (void *)v5 + 24;
                } while (v5 != v7);
            } else {
                v26 = v6 << 2;
                v27 = v19 << 2;
                v4 = 1;
                do {
                    v28 = v5->f0x0_32;
                    if (v28 != 0x55957db6) {
                        v29 = 0;
                        while (*(uint32_u *)(a2 + v29) != v28) {
                            v29 = v29 + 4;
                            if (v26 == v29) goto continue_b17;
                        }
                    }
                    v30 = v5->f0xc_32;
                    if (v30 == 0) goto continue_b17;
                    v31 = (void *)v5->f0x10_64;
                    v32 = v31 + ((uint64_t)v30 << 2);
                    do {
                        v33 = *(uint32_u *)v31;
                        if (v33 != 0x55957db6) {
                            v34 = 0;
                            do {
                                if (*(uint32_u *)(a4 + v34) == v33) {
                                    v4 = v5->f0x4_32 == 1;
                                    break;
                                }
                                v34 = v34 + 4;
                            } while (v27 != v34);
                        } else {
                            v4 = v5->f0x4_32 == 1;
                        }
                        v31 = v31 + 4;
                    } while (v31 != v32);
                continue_b17:
                    v5 = (void *)v5 + 24;
                } while (v5 != v7);
            }
        }
    }
    return v4 & 1;
}
