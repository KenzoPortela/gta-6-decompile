#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4a530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68150.h"
#include "americas/src/sub_story/game/network/network_141a4a940.h"

void class_146384d40::sub_141a4a530()
{
    uint32_t v1, v4, v7, v9, v10, v16, v18, v19, v33, v34, v38;
    uint64_t v2, v3, v5, v11, v12, v14, v20, v21, v22, v23, v24, v32, v39, v40;
    void *v6, *v13, *v26, *v30, *v31, *v35, *v37, *v41;
    struct s_141a4a530_36 *v8;
    struct s_141a4a530_32 *v15;
    struct s_141a4a530_33 *v17;
    bool v25;
    int32_t v27;
    struct s_141a4a530_34 *v28;
    struct s_141a4a530_35 *v29;
    struct s_141a4a530_37 *v36;
    v256_t v42;

    v1 = this->f0xdd4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = this->f0xdd8_64 + v2;
            v6 = (void *)(v5 + 48);
            v7 = *(uint32_u *)v6;
            if (v7 == 0x1ffff) goto continue_b3;
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v11 = 0;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v11 = 0;
            } else {
                v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
            }
            if (*(uint8_t *)(v5 + 1) != 0 || *(uint8_t *)v5 != 1) goto continue_b3;
            if (v11 != 0) {
                if ((uint32_t)this->sub_141a4a8c0(v11) != -1) goto continue_b3;
            }
            *(uint16_u *)v5 = 0;
            *(uint32_u *)v6 = 0x1ffff;
            v4 = this->f0xdd4_32;
        continue_b3:
            v3 = v3 + 1;
            v2 = v2 + 56;
        } while (v3 < v4);
    }
    if (this->f0xde4_32 != 0) {
        v12 = 0;
        for (;;) {
            v13 = (void *)this->f0xde8_64;
            v14 = v12 * 24;
            v15 = ((struct s_140c681a0_16 *)(((char *)(v13)) + v14));
            v16 = v15->f0x0_32;
            if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v20 = 0;
                    } else {
                        v20 = v18 * v17->f0x8_32 + v17->f0x0_64;
                    }
                } else {
                    v20 = 0;
                }
                if (*(uint32_u *)(((char *)((void *)v15)) + 12) != 0) {
                    if (v20 != 0) {
                        v21 = 0;
                        do {
                            v22 = *(uint64_u *)(((char *)(v13)) + v14 + 16) + (v21 << 3);
                            if (*(uint8_t *)(v22 + 1) != 1 || *(uint8_t *)v22 == 1) {
                                if ((uint32_t)this->sub_141a4a8c0(v20) == -1) {
                                    *(uint16_u *)v22 = 0;
                                    *(uint32_u *)(v22 + 4) = 0x1ffff;
                                    v13 = (void *)this->f0xde8_64;
                                }
                            }
                            v15 = ((struct s_140c681a0_16 *)(((char *)(v13)) + v14));
                            v21 = v21 + 1;
                        } while (v21 < *(uint32_u *)(((char *)((void *)v15)) + 12));
                    } else {
                        v23 = 0;
                        do {
                            v24 = *(uint64_u *)(((char *)(v13)) + v14 + 16) + (v23 << 3);
                            if (*(uint8_t *)(v24 + 1) != 1 || *(uint8_t *)v24 == 1) {
                                *(uint16_u *)v24 = 0;
                                *(uint32_u *)(v24 + 4) = 0x1ffff;
                                v13 = (void *)this->f0xde8_64;
                            }
                            v15 = ((struct s_140c681a0_16 *)(((char *)(v13)) + v14));
                            v23 = v23 + 1;
                        } while (v23 < *(uint32_u *)(((char *)((void *)v15)) + 12));
                    }
                }
                v25 = v20 == 0;
                if (v25 || v15->f0x6_8 == 0) {
                    if (v15->f0x4_8 == 1) {
                        if (!v25) {
                            if ((uint32_t)this->sub_141a4a8c0(v20) != -1) goto L_b7;
                        }
                        v26 = ((char *)(v13)) + v14;
                        *(uint16_u *)(((char *)(v26)) + 4) = 0;
                        *(uint8_t *)(((char *)(v26)) + 6) = 0;
                        v15->f0x0_32 = 0x1ffff;
                    }
                }
            }
        L_b7:
            v12 = v12 + 1;
            if (v12 >= this->f0xde4_32) break;
        }
    }
    v27 = this->f0xb30_32;
    if (__builtin_expect(!!(v27 <= 0), 1)) {
        return;
    }
    v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v29 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    v30 = ((char *)((void *)this)) + 48;
    v31 = ((char *)((void *)this)) + (int64_t)v27 * 44 + 4;
    v32 = (int64_t)v27 + 1;
    for (;;) {
        v33 = *(uint32_u *)v31;
        if (v33 != 0x1ffff) {
            v34 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2));
            if ((~v34 & v28->f0x30_32) == 0) {
                if ((v34 & 0x7fe0000) == (v33 & 0xfffe0000) && v28->f0x0_64 != 0) goto L_b33;
            }
            v35 = ((char *)(v31)) + 12;
            if (__builtin_expect(!!(*(uint32_u *)v35 == 0), 1)) {
                v36 = ((struct s_140014c20_0 *)(*(ptr_u *)(v29->f0x90_64 + ((uint64_t)*(uint32_u *)(((char *)(v31)) + 4) << 3))));
                if (v36 == NULL) goto L_b33;
                v37 = (void *)this->f0xe10_64;
                v38 = (uint32_t)sub_141a4a940(this->f0xe08_32, v37, v36->f0x8_32);
                if (v38 != -1) {
                    v39 = (uint64_t)v37 + (uint64_t)(v38 >> 4) * 208 + (uint64_t)(v38 & 0xf) * 12 + 21;
                    *(uint8_t *)v39 = *(uint8_t *)v39 - 1;
                }
            }
            v40 = (int64_t)(int32_t)this->f0xb30_32 - 1;
            this->f0xb30_32 = v40;
            v41 = ((char *)(v30)) + v40 * 44;
            v42 = *(v256_u *)v41;
            *(v256_u *)v35 = *(v256_u *)(((char *)(v41)) + 12);
            *(v256_u *)v31 = v42;
        }
    L_b33:
        v32 = v32 - 1;
        v31 = ((char *)(v31)) - 44;
        if (v32 < 2) break;
    }
    return;
}

int32_t class_146384d40::sub_141a4a8c0(uint64_t a2)
{
    int32_t v1;
    struct s_141a4a8c0_32 *v2;
    void *v3;
    uint64_t v4, v6;
    uint32_t v5, v7, v8;

    v1 = this->f0xb30_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = ((char *)((void *)this)) + 48;
    v4 = 0;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
        if (v6 == a2) {
            return v4;
        }
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 44;
    } while ((uint64_t)v1 != v4);
    return 0xffffffff;
}
