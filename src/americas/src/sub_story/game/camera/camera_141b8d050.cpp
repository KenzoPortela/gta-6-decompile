#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8d050.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a65810.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146705510::vf44()
{
    uint64_t v1;

    v1 = sub_14544ed30(8, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    sub_140c92be0(((struct class_146707380 *)(this)), *(uint8_t *)(this->f0x8_64 + 120) ^ 1);
    return sub_141b8d090(this);
}

uint64_t sub_141b8d090(struct class_146705510 *a1)
{
    void *v1, *v4, *v5, *v9, *v11, *v13, *v14, *v18, *v23;
    struct s_141b8d090_32 *v2;
    uint16_t v3, v12, v21, v29;
    uint64_t v6, v8, v15, v17, v20, v24, v28, v31, v35;
    uint32_t v7, v10, v16, v19, v25, v27, v32, v34;
    struct s_141b8d090_33 *v22, *v26;
    struct s_141b8d090_34 *v30, *v33;

    v1 = ((char *)((void *)a1)) + 152;
    memset(v1, 0, 288);
    v2 = (struct s_141b8d090_32 *)a1->f0x8_64;
    v3 = v2->f0x40_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)v2->f0x38_64;
        v5 = *(ptr_u *)&g_146dd5bb0;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v4)) + (v6 << 2));
            v8 = 0;
            do {
                v9 = ((char *)(v5)) + v8;
                if (*(uint32_u *)v9 == v7) {
                    v10 = *(uint64_u *)(((char *)(v9)) + 4);
                    v11 = ((char *)(v1)) + ((uint64_t)(v10 >> 5) << 2);
                    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                    break;
                }
                v8 = v8 + 12;
            } while (v8 != 0x3450);
            v6 = v6 + 1;
        } while (v6 != v3);
    }
    v12 = v2->f0x50_16;
    if (v12 != 0) {
        v13 = (void *)v2->f0x48_64;
        v14 = *(ptr_u *)&g_146dd5bb0;
        v15 = 0;
        for (;;) {
            v16 = *(uint32_u *)(((char *)(v13)) + (v15 << 2));
            v17 = 0;
            do {
                v18 = ((char *)(v14)) + v17;
                if (*(uint32_u *)v18 == v16) {
                    v19 = *(uint64_u *)(((char *)(v18)) + 4);
                    v20 = (uint64_t)a1 + ((uint64_t)(v19 >> 5) << 2) + 292;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
                    break;
                }
                v17 = v17 + 12;
            } while (v17 != 0x3450);
            v15 = v15 + 1;
            if (v15 == v12) break;
        }
    }
    v21 = v2->f0x60_16;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = ((struct s_141b8d090_33 *)(*(ptr_u *)&g_146dd5bd0));
        v23 = (void *)v2->f0x58_64;
        v24 = 0;
        for (;;) {
            v25 = *(uint32_u *)(((char *)(v23)) + (v24 << 2));
            if (__builtin_expect(!!(v22->f0x0_32 == v25), 1)) {
                v26 = v22;
            } else if (v22->f0xc_32 == v25) {
                v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 12));
            } else if (v22->f0x18_32 != v25) {
                if (__builtin_expect(!!(v22->f0x24_32 == v25), 1)) {
                    v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 36));
                } else if (v22->f0x30_32 == v25) {
                    v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 48));
                } else if (v22->f0x3c_32 == v25) {
                    v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 60));
                } else if (v22->f0x48_32 == v25) {
                    v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 72));
                } else if (v22->f0x54_32 != v25) {
                    if (v22->f0x60_32 != v25) {
                        if (v22->f0x6c_32 != v25) {
                            if (v22->f0x78_32 != v25) {
                                if (v22->f0x84_32 != v25) {
                                    if (v22->f0x90_32 != v25) {
                                        if (v22->f0x9c_32 != v25) {
                                            if (v22->f0xa8_32 != v25) {
                                                if (v22->f0xb4_32 != v25) goto L_141b8d1f2;
                                                v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 180));
                                            } else {
                                                v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 168));
                                            }
                                        } else {
                                            v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 156));
                                        }
                                    } else {
                                        v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 144));
                                    }
                                } else {
                                    v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 132));
                                }
                            } else {
                                v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 120));
                            }
                        } else {
                            v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 108));
                        }
                    } else {
                        v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 96));
                    }
                } else {
                    v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 84));
                }
            } else {
                v26 = ((struct s_141b8d090_33 *)(((char *)((void *)v22)) + 24));
            }
            v27 = v26->f0x4_64;
            v28 = (uint64_t)a1 + ((uint64_t)(v27 >> 5) << 2) + 432;
            *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << ((uint8_t)v27 & 0x1f));
        L_141b8d1f2:
            v24 = v24 + 1;
            if (v21 == v24) break;
        }
    }
    v29 = v2->f0x70_16;
    if (__builtin_expect(!!(v29 == 0), 1)) {
        return (uint64_t)v2;
    }
    v30 = ((struct s_141b8d090_33 *)(*(ptr_u *)&g_146dd5bd0));
    v2 = (struct s_141b8d090_32 *)v2->f0x68_64;
    v31 = 0;
    for (;;) {
        v32 = *(uint32_u *)(((char *)((void *)v2)) + (v31 << 2));
        if (__builtin_expect(!!(v30->f0x0_32 == v32), 1)) {
            v33 = v30;
        } else if (v30->f0xc_32 == v32) {
            v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 12));
        } else if (v30->f0x18_32 != v32) {
            if (v30->f0x24_32 == v32) {
                v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 36));
            } else if (v30->f0x30_32 == v32) {
                v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 48));
            } else if (v30->f0x3c_32 == v32) {
                v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 60));
            } else if (v30->f0x48_32 == v32) {
                v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 72));
            } else if (v30->f0x54_32 != v32) {
                if (v30->f0x60_32 != v32) {
                    if (v30->f0x6c_32 != v32) {
                        if (v30->f0x78_32 != v32) {
                            if (v30->f0x84_32 != v32) {
                                if (v30->f0x90_32 != v32) {
                                    if (v30->f0x9c_32 != v32) {
                                        if (v30->f0xa8_32 != v32) {
                                            if (v30->f0xb4_32 != v32) goto L_141b8d25d;
                                            v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 180));
                                        } else {
                                            v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 168));
                                        }
                                    } else {
                                        v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 156));
                                    }
                                } else {
                                    v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 144));
                                }
                            } else {
                                v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 132));
                            }
                        } else {
                            v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 120));
                        }
                    } else {
                        v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 108));
                    }
                } else {
                    v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 96));
                }
            } else {
                v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 84));
            }
        } else {
            v33 = ((struct s_141b8d090_33 *)(((char *)((void *)v30)) + 24));
        }
        v34 = v33->f0x4_64;
        v35 = (uint64_t)a1 + ((uint64_t)(v34 >> 5) << 2) + 436;
        *(uint32_u *)v35 = *(uint32_u *)v35 | ((uint32_t)1 << ((uint8_t)v34 & 0x1f));
    L_141b8d25d:
        v31 = v31 + 1;
        if (v29 == v31) break;
    }
    return (uint64_t)v2;
}
