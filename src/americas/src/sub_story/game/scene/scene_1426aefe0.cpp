#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aefe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/script/script_141f9a660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1462095a0 *class_1462095a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1462b03b0::sub_1426af010(void *a2)
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0x28c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 588;
        v6 = *(uint64_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8);
        if (v6 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2, v6)   != 0) {
                v7 = *(uint16_u *)v5;
                v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                if (v8 == NULL) {
                    v9 = v7;
                } else {
                    VCALL(v8, 0)(v8, 1);
                    v9 = *(uint16_u *)v5;
                }
                v4 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                if ((int32_t)v4 > (int32_t)v3) {
                    v10 = (int32_t)v3;
                    do {
                        v11 = ((char *)((void *)this)) + (v10 << 1);
                        v10 = v10 + 1;
                        *(uint16_u *)(((char *)(v11)) + 588) = *(uint16_u *)(((char *)(v11)) + 590);
                    } while (v4 != v10);
                }
                this->f0x28c_32 = v4;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 522) = this->f0x208_16;
                this->f0x208_16 = v9;
                continue;
            }
            v4 = this->f0x28c_32;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

void class_1462b03b0::sub_1426af100()
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426af100_32 *v6;
    uint16_t v7, v9;

    v1 = this->f0x28c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 588;
        v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
        if (v6 != NULL) {
            if ((v6->f0x20_8 & 2) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6)   != 0) {
                    v7 = *(uint16_u *)v5;
                    v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                    if (v8 == NULL) {
                        v9 = v7;
                    } else {
                        VCALL(v8, 0)(v8, 1);
                        v9 = *(uint16_u *)v5;
                    }
                    v4 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                    if ((int32_t)v4 > (int32_t)v3) {
                        v10 = (int32_t)v3;
                        do {
                            v11 = ((char *)((void *)this)) + (v10 << 1);
                            v10 = v10 + 1;
                            *(uint16_u *)(((char *)(v11)) + 588) = *(uint16_u *)(((char *)(v11)) + 590);
                        } while (v4 != v10);
                    }
                    this->f0x28c_32 = v4;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 522) = this->f0x208_16;
                    this->f0x208_16 = v9;
                    continue;
                }
                v4 = this->f0x28c_32;
            }
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

void class_1462095a0::dtor()
{
    uint32_t v1, v7, v13;
    uint64_t v2, v3, v8, v9, v14, v15, v26;
    void *v4, *v5, *v10, *v11, *v16, *v17, *v20, *v23, *v27;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v18;
    int32_t v19, v22;
    int64_t v21;
    v256_t v24, v25;
    struct s_1452e2b10_0 *v28;

    this->vt = ((struct class_1462095a0_vtbl *)((void *)&g_1462095a0));
    sub_1426af3c0(((struct s_141f9a660_0 *)(((char *)((void *)this)) + 656)));
    sub_1426af570(((char *)((void *)this)) + 0x32c0);
    this->f0x32c0_64 = 32;
    v1 = this->f0x22b4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 7;
        v3 = 0;
        do {
            v4 = ((char *)((void *)this)) + v3;
            v5 = ((char *)(v4)) + 8904;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_1452e2b10(v6, *(uint16_u *)(((char *)(v4)) + 8896));
            }
            *(uint64_u *)v5 = 0;
            v3 = v3 + 128;
        } while (v2 != v3);
    }
    this->f0x22b0_64 = 32;
    v7 = this->f0x12a4_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 7;
        v9 = 0;
        do {
            v10 = ((char *)((void *)this)) + v9;
            v11 = ((char *)(v10)) + 4792;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_1452e2b10(v12, *(uint16_u *)(((char *)(v10)) + 4784));
            }
            *(uint64_u *)v11 = 0;
            v9 = v9 + 128;
        } while (v8 != v9);
    }
    this->f0x12a0_64 = 32;
    v13 = this->f0x294_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 7;
        v15 = 0;
        do {
            v16 = ((char *)((void *)this)) + v15;
            v17 = ((char *)(v16)) + 680;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1452e2b10(v18, *(uint16_u *)(((char *)(v16)) + 672));
            }
            *(uint64_u *)v17 = 0;
            v15 = v15 + 128;
        } while (v14 != v15);
    }
    this->f0x290_64 = 32;
    this->vt = ((struct class_1462095a0_vtbl *)((void *)&g_1462b03b0));
    v19 = this->f0x28c_32;
    if (v19 >= 1) {
        v20 = ((char *)((void *)this)) + 8;
        v21 = 0;
        v22 = v19;
        do {
            v23 = *(ptr_u *)(((char *)(v20)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v21 << 1) + 588) << 4) + 8);
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
                v22 = this->f0x28c_32;
            }
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v24 = *(v256_t *)&g_14615c000;
    v25 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v24;
    *(v256_u *)(((char *)((void *)this)) + 552) = v25;
    this->f0x248_16 = 32;
    v26 = 512;
    do {
        v27 = ((char *)((void *)this)) + v26;
        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
        if (v28 != NULL) {
            sub_1452e2b10(v28, *(uint16_u *)(((char *)(v27)) - 8));
        }
        *(uint64_u *)v27 = 0;
        v26 = v26 - 16;
    } while (v26 != 0);
    return;
}

void sub_1426af3c0(struct s_1426af3c0_0 *a1)
{
    void *v1, *v4, *v8, *v9, *v11, *v14, *v18, *v19, *v21, *v24, *v28, *v29;
    uint64_t v2, v3, v6, v7, v12, v13, v16, v17, v22, v23, v26, v27;
    uint32_t v5, v15, v25;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v30;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 88;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(((char *)(v1)) - 8);
            if (v3 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 200);
            }
            v4 = *(ptr_u *)v1;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v5 = a1->f0x4_32;
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 128;
        } while (v2 < v5);
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 7;
            v7 = 0;
            do {
                v8 = ((char *)((void *)a1)) + v7;
                v9 = ((char *)(v8)) + 24;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    sub_1452e2b10(v10, *(uint16_u *)(((char *)(v8)) + 16));
                }
                *(uint64_u *)v9 = 0;
                v7 = v7 + 128;
            } while (v6 != v7);
        }
    }
    a1->f0x0_64 = 32;
    if (a1->f0x1014_32 != 0) {
        v11 = ((char *)((void *)a1)) + 4200;
        v12 = 0;
        do {
            v13 = *(uint64_u *)(((char *)(v11)) - 8);
            if (v13 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 200);
            }
            v14 = *(ptr_u *)v11;
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
            }
            v15 = a1->f0x1014_32;
            v12 = v12 + 1;
            v11 = ((char *)(v11)) + 128;
        } while (v12 < v15);
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 7;
            v17 = 0;
            do {
                v18 = ((char *)((void *)a1)) + v17;
                v19 = ((char *)(v18)) + 4136;
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                if (v20 != NULL) {
                    sub_1452e2b10(v20, *(uint16_u *)(((char *)(v18)) + 4128));
                }
                *(uint64_u *)v19 = 0;
                v17 = v17 + 128;
            } while (v16 != v17);
        }
    }
    a1->f0x1010_64 = 32;
    if (a1->f0x2024_32 == 0) {
        a1->f0x2020_64 = 32;
        return;
    }
    v21 = ((char *)((void *)a1)) + 8312;
    v22 = 0;
    do {
        v23 = *(uint64_u *)(((char *)(v21)) - 8);
        if (v23 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 200);
        }
        v24 = *(ptr_u *)v21;
        if (v24 != NULL) {
            VCALL(v24, 0)(v24, 1);
        }
        v25 = a1->f0x2024_32;
        v22 = v22 + 1;
        v21 = ((char *)(v21)) + 128;
    } while (v22 < v25);
    if (v25 == 0) {
        a1->f0x2020_64 = 32;
        return;
    }
    v26 = (uint64_t)v25 << 7;
    v27 = 0;
    do {
        v28 = ((char *)((void *)a1)) + v27;
        v29 = ((char *)(v28)) + 8248;
        v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)v29));
        if (v30 != NULL) {
            sub_1452e2b10(v30, *(uint16_u *)(((char *)(v28)) + 8240));
        }
        *(uint64_u *)v29 = 0;
        v27 = v27 + 128;
    } while (v26 != v27);
    a1->f0x2020_64 = 32;
    return;
}

void sub_1426af570(void *a1)
{
    *(uint64_u *)a1 = 32;
    return;
}

struct class_1462b03b0 *class_1462b03b0::deleting_dtor(uint32_t a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v9;
    int64_t v3;
    v256_t v6, v7;
    uint64_t v8;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1462b03b0_vtbl *)((void *)&g_1462b03b0));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 588) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x28c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v6;
    *(v256_u *)(((char *)((void *)this)) + 552) = v7;
    this->f0x248_16 = 32;
    v8 = 512;
    do {
        v9 = ((char *)((void *)this)) + v8;
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            sub_1452e2b10(v10, *(uint16_u *)(((char *)(v9)) - 8));
        }
        *(uint64_u *)v9 = 0;
        v8 = v8 - 16;
    } while (v8 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
