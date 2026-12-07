#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f065f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_142f06560.h"

void *class_1463acdc0::vf3(void *a2, struct s_142f065f0_2 *a3)
{
    struct s_142f065f0_32 *v1;
    void *v2, *v5, *v18, *v23;
    struct s_142f065f0_33 *v3;
    struct s_142f065f0_34 *v4;
    uint32_t v6, v7, v8, v12, v13, v15, v22, v24, v26;
    uint64_t v9, v10, v11, v16, v17, v20, v21;
    uint8_t v14, v25;
    uint32_t v19;
    bool v27;

    v1 = (struct s_142f065f0_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v3 = (struct s_142f065f0_33 *)v1->f0x0_64;
    if (v3 == NULL) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v4 = (struct s_142f065f0_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v6 = this->f0x18_32 << 4;
    v5 = (void *)this->f0x20_64;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144;
    v11 = v10 + ((uint64_t)(v7 & 0xf) << 3);
    if (v11 == v9) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v12 = v4->f0x10_32;
    v13 = v12 - 1;
    if (v12 == 0) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v14 = v1->f0x14_8;
    v15 = a3->f0x138_32;
    v16 = v9 + 16;
    v17 = v11 + 16;
    do {
        v18 = ((char *)(v5)) + v17;
        v19 = *(uint32_u *)v18;
        if (v19 != 0) {
            v20 = v19 & v13;
            v21 = v4->f0x18_64;
            v22 = *(uint32_u *)(v21 + (v20 << 3));
            v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
            if (v22 != 0 && v22 != (uint32_t)v19) {
                v23 = (void *)(v21 + 8);
                do {
                    v20 = v13 & (uint32_t)(((uint64_t)v23 + (v20 << 3) - v21) >> 3);
                    v24 = *(uint32_u *)(v21 + (v20 << 3));
                    v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(v24 != 0);
                } while (v24 != 0 && v24 != (uint32_t)v19);
            }
            if ((uint8_t)v10 != 0) {
                if (*(uint32_u *)(v21 + (v20 << 3) + 4) == v15) {
                    if (v19 < 189763270) {
                        if (v19 > -1532769514) {
                            if (v19 == -1532769513) {
                                v25 = 3;
                            } else if (v19 == -21034583) {
                                v25 = 1;
                            } else {
                                v25 = 0;
                            }
                        } else if (v19 == -1910860710) {
                            v25 = 8;
                        } else if (v19 != -1596409386) {
                            v25 = 0;
                        } else {
                            v25 = 7;
                        }
                    } else if (v19 < 709374077) {
                        if (v19 == 189763270) {
                            v25 = 9;
                        } else if (v19 != 564403203) {
                            v25 = 0;
                        } else {
                            v25 = 6;
                        }
                    } else if (v19 == 709374077) {
                        v25 = 4;
                    } else if (v19 == 909007663) {
                        v25 = 5;
                    } else if (v19 != 2006205678) {
                        v25 = 0;
                    } else {
                        v25 = 2;
                    }
                    if (v14 == v25) {
                        v2 = ((char *)(v18)) + 4;
                        *(uint32_u *)a2 = *(uint32_u *)v2;
                        return a2;
                    }
                }
            }
        }
        if (v7 == v6) {
            v26 = v6;
            goto continue_b50;
        }
        v26 = v7 + 1;
        for (;;) {
            v27 = v26 == v6;
            if (v26 >= v6) {
                if (v27) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) goto continue_b50;
            v26 = v26 + 1;
        }
        v26 = v6;
    continue_b50:
        v17 = (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 16;
        v7 = v26;
    } while (v17 != v16);
    v2 = ((char *)((void *)this)) + 16;
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return a2;
}
