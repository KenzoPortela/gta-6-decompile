#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9b320.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007f80.h"
#include "unsorted/140018d40.h"
#include "unsorted/140032130.h"
#include "unsorted/14004c030.h"
#include "unsorted/140084350.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140455620.h"
#include "unsorted/140737990.h"
#include "unsorted/140799480.h"
#include "unsorted/1409f0fb0.h"
#include "unsorted/1409f1cf0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1420b9a00.h"
#include "unsorted/143222a00.h"
#include "unsorted/143225300.h"
#include "unsorted/144212980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/145593570.h"

void class_1465bde70::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_140d9b760(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_140d9b360(struct s_140d9b360_0 *a1)
{
    struct s_140d9b480_1 *v1;
    void *v2;

    v1 = (struct s_140d9b480_1 *)sub_140d9b3b0(*(uint32_u *)(a1->f0x48_64 + 12));
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL && v2 != v1) {
        sub_141484dd0(a1);
    }
    sub_140d9b480(((struct s_140d9b480_0 *)(((char *)((void *)a1)) + 80)), v1); return;
}

void *sub_140d9b3b0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_143225300_0 *v3;
    struct s_140799480_0 *v4;

    if (a1 == 2) {
        return sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
    }
    v1 = a1 - 1;
    if (v1 > 4) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_140d9b720(((struct s_140084350_38 *)(sub_145073c10())));
    case 1:
        return NULL;
    case 2:
        v2 = (void *)sub_140d9b720(((struct s_140084350_38 *)(sub_145073c10())));
        if (v2 == NULL) {
            return sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
        }
        return v2;
    case 3:
        v3 = (struct s_143225300_0 *)sub_144e6be00();
        if (v3 != NULL) {
            return ((void *)(sub_143225300(v3)));
        }
        break;
    case 4:
        v4 = (struct s_140799480_0 *)sub_144e6be00();
        if (v4 != NULL) {
            return ((void *)(sub_143223f00(v4)));
        }
        break;
    default:
        __unreachable();
    }
    return NULL;
}

void *sub_140d9b440(struct s_140d9b440_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0xa2e92989)   != 0) {
            return (void *)a1->f0x910_64;
        }
    }
    return NULL;
}

void sub_140d9b480(struct s_140d9b480_0 *a1, struct s_140d9b480_1 *a2)
{
    struct s_140d9b480_1 *v1;
    struct s_140d9b480_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v27;
    void *v5, *v7, *v14, *v23, *v24;
    uint64_t v6, v15, v16, v19, v20, v22, v26;
    uint16_t v8, v9, v11, v28, v29;
    bool v17, v21;
    struct s_140d9b480_32 *v18;
    struct s_140d9b480_33 *v25;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_140d9b480_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        *(uint8_t *)v14 = *(uint8_t *)v14 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7));
        v15 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v15;
            v16 = v2->f0x20_64;
            v17 = v15 == v16;
            v2->f0x20_64 = v17 ? (v15 & 0xffffffff00000000) + v13 + 0x100000000 : v16;
            if (v15 != v16) {
                v15 = v17 ? v15 : v16;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == -2) break;
        v20 = v18->f0x20_64;
        v21 = v19 == v20;
        v18->f0x20_64 = v21 ? *(uint32_u *)(v18->f0x0_64 + v18->f0x8_32 * (uint32_t)v19) | (v19 & 0xffffffff00000000) : v20;
        if (v19 == v20) {
            v18->f0x10_32 = v18->f0x10_32 + 1;
            v22 = v18->f0x28_64 + ((uint32_t)v19 >> 3);
            *(uint8_t *)v22 = *(uint8_t *)v22 | (uint8_t)((uint32_t)1 << ((uint8_t)v19 & 7));
            v23 = (void *)v18->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v24);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v24)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v25 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v26 = v25->f0x0_64;
            v27 = v25->f0x8_32;
            v28 = ((uint64_t)v24 - v26) / v27;
            v29 = a2->f0x8_16;
            if (v29 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v25->f0x28_64 + ((uint32_t)v29 >> 3)) >> ((uint32_t)v29 & 7)) & 1 ? v26 + v27 * v29 : 0) + 8) = v28;
            }
            a2->f0x8_16 = v28;
            a1->f0x0_16 = v28;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v19 = v21 ? v19 : v20;
    }
    __trap("bp");
}

void *sub_140d9b720(struct s_140d9b720_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0x1f13c983)   != 0) {
            return (void *)a1->f0x910_64;
        }
    }
    return NULL;
}

void sub_140d9b760(struct class_1465bde70 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x1c0_64;
    }
    if (v1 != NULL) {
        a1->f0x30_32 = 0;
        sub_140d9b8e0(a1, sub_140d9b7b0(a1, v1));
        a1->f0x1c8_8 = 1;
    }
    return;
}

void *sub_140d9b7b0(struct class_1465bde70 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_140d9b7b0_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)sub_1420b9a00(a1);
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = a1->f0x14_32;
        if (v2 != a1->f0x10_32) {
            v3 = v2;
            v4 = (void *)a1->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x18_64 = (uint64_t)v4;
            a1->f0x10_32 = v5;
            v3 = a1->f0x14_32;
        }
        a1->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(a1->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_140d9b7b0_32 *)a1->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}

void sub_140d9b8e0(struct class_1465bde70 *a1, void *a2)
{
    uint64_t rsi;
    struct class_1466467e0 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint8_t v5, v6, v8;
    uint32_t v7, v10;
    struct s_140d9b8e0_32 *v9;
    struct s_140d9b8e0_33 *v11, *v12, *v13, *v14, *v15;

    v1 = (struct class_1466467e0 *)a1->f0x48_64;
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((struct s_140d9b760_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        v10 = v9->f0x8_32;
        if (v10 <= 11) {
            switch ((uint64_t)v10) {
            case 0: case 2:
                rsi = (rsi & 0xffffffffffffff00) | 1;
                if (((uint8_t)v7 & 1) != 0) goto continue_b11;
                v11 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                a1->f0x150_32 = v9->f0x18_32;
                sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 57, ((char *)((void *)a1)) + 96, ((uint64_t)(a2)));
                goto continue_b11;
            case 1: case 3:
                break;
            case 4: case 6:
                if ((v6 & 1) == 0) {
                    v12 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                    a1->f0x98_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                    a1->f0x170_32 = v9->f0x18_32;
                    sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 50, ((char *)((void *)a1)) + 144, ((uint64_t)(a2)));
                }
                v6 = 1;
                break;
            case 5: case 7:
                if ((v5 & 1) == 0) {
                    v13 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                    a1->f0xb8_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                    a1->f0x188_32 = v9->f0x18_32;
                    sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 52, ((char *)((void *)a1)) + 176, ((uint64_t)(a2)));
                }
                v5 = 1;
                break;
            case 8: case 11:
                if ((v8 & 1) == 0) {
                    v14 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                    a1->f0xd8_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                    a1->f0x1a0_32 = v9->f0x18_32;
                    ((void (*)(FD_ANYARGS))sub_140bd14b0)(v14->f0x1dc_32, v14->f0x1e0_64, 43, ((char *)((void *)a1)) + 208, a2,   &v9);
                }
                v8 = 1;
                break;
            case 9: case 10:
                v15 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                a1->f0xf8_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                a1->f0x1b8_32 = v9->f0x18_32;
                sub_140bd14b0(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 84, ((char *)((void *)a1)) + 240, ((uint64_t)(a2)));
                break;
            default:
                __unreachable();
            }
        }
        rsi = v7;
    continue_b11:
        v4 = v4 + 8;
        v7 = rsi;
    } while ((uint32_t)v2 << 3 != v4);
    return;
}
