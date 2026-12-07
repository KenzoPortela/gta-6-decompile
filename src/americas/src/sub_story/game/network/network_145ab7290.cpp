#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab7290.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006590.h"
#include "americas/src/sub_story/game/network/network_1411cc510.h"
#include "americas/src/sub_story/game/network/network_14135c440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/network/network_144065730.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"

int32_t class_1465a0700::vf3(struct s_145ab73e0_1 *a2)
{
    return sub_145ab73e0(this, a2, 0);
}

int32_t class_1465a0700::vf4(struct s_145ab73e0_1 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_145ab73e0(this, a2, (a3 & 0xffffffffffffff00) | 1);
    this->f0x40_32 = 0;
    return v1;
}

void class_1465a0700::vf1()
{
    uint8_t v1;

    if (this->f0x28_8 != 0) {
        return;
    }
    v1 = this->f0x20_64;
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        sub_140006590(((struct s_140006410_0 *)(this->f0x8_64)), 239);
        sub_140006590(((struct s_140006410_0 *)(this->f0x8_64)), 187);
        sub_140006590(((struct s_140006410_0 *)(this->f0x8_64)), 191);
        v1 = this->f0x20_64;
    }
    if ((v1 & 1) != 0) {
        sub_144da7d30(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)("<\?xml version=\"1.0\" encoding=\"UTF-8\"\?>\r\n")));
    }
    this->f0x28_8 = 1;
    return;
}

int32_t class_1465a0700::vf6(void *a2)
{
    struct s_145ab7320_32 *v1, *v4;
    int32_t v2, v5;
    void *v3, *v6;
    uint64_t v7, v8;

    this->f0x30_32 = this->f0x30_32 - 1;
    if (__builtin_expect(!!(this->f0x44_8 == 1), 0)) {
        if (this->f0x40_32 == 3) {
            ((struct class_1465a1bc0 *)(this))->sub_144066f30();
        }
    } else {
        v1 = (struct s_145ab7320_32 *)this->f0x8_64;
        if (v1->f0x24_32 != 0) {
            sub_140006590(v1, 13);
        } else {
            v2 = v1->f0x20_32;
            if (v2 >= (int32_t)v1->f0x28_32) {
                sub_140006590(v1, 13);
            } else {
                v3 = (void *)v1->f0x10_64;
                v1->f0x20_32 = v2 + 1;
                *(uint8_t *)(((char *)(v3)) + v2) = 13;
            }
        }
        v4 = (struct s_145ab7320_32 *)this->f0x8_64;
        if (v4->f0x24_32 != 0) {
            sub_140006590(v4, 10);
            sub_14135c440(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32);
        } else {
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x28_32) {
                sub_140006590(v4, 10);
                sub_14135c440(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32);
            } else {
                v6 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                *(uint8_t *)(((char *)(v6)) + v5) = 10;
                sub_14135c440(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32);
            }
        }
    }
    v7 = *(uint64_u *)a2;
    v8 = sub_144da7d30(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)("</%s>")), v7 != 0 ? v7 : (uint64_t)"Item");
    this->f0x44_8 = 0;
    this->f0x40_32 = 0;
    return v8;
}

int32_t sub_145ab73e0(struct class_1465a0700 *a1, struct s_145ab73e0_1 *a2, uint64_t a3)
{
    struct s_145ab73e0_32 *v1, *v5, *v18, *v21, *v24;
    uint8_t v2;
    int32_t v3, v6, v10, v17, v19, v22, v26;
    void *v4, *v7, *v13, *v14, *v20, *v23, *v27;
    uint64_t v8, v11, v15, v16, v25;
    uint16_t v9;
    bool v12;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (struct s_145ab73e0_32 *)a1->f0x8_64;
    v2 = a3;
    if (v1->f0x24_32 != 0) {
        sub_140006590(v1, 13);
    } else {
        v3 = v1->f0x20_32;
        if (v3 >= (int32_t)v1->f0x28_32) {
            sub_140006590(v1, 13);
        } else {
            v4 = (void *)v1->f0x10_64;
            v1->f0x20_32 = v3 + 1;
            *(uint8_t *)(((char *)(v4)) + v3) = 13;
        }
    }
    v5 = (struct s_145ab73e0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v5->f0x24_32 != 0), 0)) {
        sub_140006590(v5, 10);
    } else {
        v6 = v5->f0x20_32;
        if (__builtin_expect(!!(v6 >= (int32_t)v5->f0x28_32), 0)) {
            sub_140006590(v5, 10);
        } else {
            v7 = (void *)v5->f0x10_64;
            v5->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    sub_14135c440(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
    v8 = a2->f0x0_64;
    sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)("<%s")), v8 != 0 ? v8 : (uint64_t)"Item");
    a1->f0x40_32 = 0;
    v9 = a2->f0x10_16;
    v10 = a1->f0x18_32;
    if (__builtin_expect(!!(v9 != 0), 1)) {
        local_91 = a3;
        local_90 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        v11 = 0;
        do {
            v12 = v10 < v9;
            v13 = (void *)(a2->f0x8_64 + v11);
            v14 = (void *)sub_141d275c0(((struct s_141d275c0_0 *)(v13)), local_88, 64, 0, (*(uint8_t *)(((char *)(v13)) + 17) & 0x20) >> 5);
            v15 = *(uint64_u *)v13;
            sub_145ab76b0(a1, v15 == 0 ? (uint64_t)"value" : v15, v14, v12);
            v16 = *(uint64_u *)v13;
            if (__builtin_expect(!!((uint32_t)strcmp(((void *)(v16 == 0 ? (uint64_t)"value" : v16)), ((void *)("content"))) == 0), 1)) {
                a1->f0x40_32 = (uint32_t)sub_1411cc510(((void *)(*(uint64_u *)(((char *)(v13)) + 8))));
            }
            v2 = local_91;
            v11 = v11 + 24;
        } while (local_90 != v11);
    }
    if (__builtin_expect(!!((a1->f0x20_8 & 2) != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x30_32 == 0), 0)) {
            sub_145ab76b0(a1, ((uint64_t)("xmlns:xsi")), ((void *)("http://www.w3.org/2001/XMLSchema-instance")), v10 < v9);
            v17 = (uint64_t)v9 + 1;
        } else {
            v17 = v9;
        }
        if ((a2->f0x1a_8 & 0x40) != 0) {
            sub_145ab76b0(a1, ((uint64_t)("xsi:nil")), ((void *)("true")), v10 < v9);
            v17 = v17 + 1;
        }
    } else {
        v17 = v9;
    }
    if (__builtin_expect(!!(v10 < v9 && v17 > 0), 0)) {
        v18 = (struct s_145ab73e0_32 *)a1->f0x8_64;
        if (v18->f0x24_32 == 0) {
            v19 = v18->f0x20_32;
            if (v19 >= (int32_t)v18->f0x28_32) {
                sub_140006590(v18, 13);
            } else {
                v20 = (void *)v18->f0x10_64;
                v18->f0x20_32 = v19 + 1;
                *(uint8_t *)(((char *)(v20)) + v19) = 13;
            }
        } else {
            sub_140006590(v18, 13);
        }
        v21 = (struct s_145ab73e0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v21->f0x24_32 == 0), 0)) {
            v22 = v21->f0x20_32;
            if (v22 >= (int32_t)v21->f0x28_32) {
                sub_140006590(v21, 10);
                sub_14135c440(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
            } else {
                v23 = (void *)v21->f0x10_64;
                v21->f0x20_32 = v22 + 1;
                *(uint8_t *)(((char *)(v23)) + v22) = 10;
                sub_14135c440(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
            }
        } else {
            sub_140006590(v21, 10);
            sub_14135c440(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32);
        }
    }
    v24 = (struct s_145ab73e0_32 *)a1->f0x8_64;
    if (!(v2 == 0)) {
        v25 = sub_144da7d30(v24, ((void *)(" />")));
    } else {
        if (__builtin_expect(!!(v24->f0x24_32 != 0), 1)) {
            v25 = sub_140006590(v24, 62);
            a1->f0x30_32 = a1->f0x30_32 + 1;
        } else {
            v26 = v24->f0x20_32;
            if (v26 >= (int32_t)v24->f0x28_32) {
                v25 = sub_140006590(v24, 62);
                a1->f0x30_32 = a1->f0x30_32 + 1;
            } else {
                v24->f0x20_32 = v26 + 1;
                v27 = (void *)v24->f0x10_64;
                *(uint8_t *)(((char *)(v27)) + v26) = 62;
                v25 = v26;
                a1->f0x30_32 = a1->f0x30_32 + 1;
            }
        }
    }
    a1->f0x44_8 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_32 = 0;
    return v25;
}

void sub_145ab76b0(struct class_1465a0700 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    struct s_145ab76b0_32 *v1, *v4;
    int32_t v2, v6;
    void *v3, *v5, *v7;

    v1 = (struct s_145ab76b0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if (v1->f0x24_32 != 0) {
            sub_140006590(v1, 13);
        } else {
            v2 = v1->f0x20_32;
            if (v2 >= (int32_t)v1->f0x28_32) {
                sub_140006590(v1, 13);
            } else {
                v3 = (void *)v1->f0x10_64;
                v1->f0x20_32 = v2 + 1;
                *(uint8_t *)(((char *)(v3)) + v2) = 13;
            }
        }
        v4 = (struct s_145ab76b0_32 *)a1->f0x8_64;
        if (v4->f0x24_32 != 0) {
            sub_140006590(v4, 10);
            sub_14135c440(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32 + 1);
            v1 = (struct s_145ab76b0_32 *)a1->f0x8_64;
            v5 = (void *)"%s=\"";
        } else {
            v6 = v4->f0x20_32;
            if (v6 >= (int32_t)v4->f0x28_32) {
                sub_140006590(v4, 10);
            } else {
                v7 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v6 + 1;
                *(uint8_t *)(((char *)(v7)) + v6) = 10;
            }
            sub_14135c440(((struct s_140006410_0 *)(a1->f0x8_64)), a1->f0x30_32 + 1);
            v1 = (struct s_145ab76b0_32 *)a1->f0x8_64;
            v5 = (void *)"%s=\"";
        }
    } else {
        v5 = (void *)" %s=\"";
    }
    sub_144da7d30(v1, v5, a2);
    sub_145ab7780(((struct s_140006410_0 *)(a1->f0x8_64)), a3, 0xffffffff, 1);
    sub_144da7d30(((struct s_140006410_0 *)(a1->f0x8_64)), ((void *)(&g_14678a1d3)));
    return;
}

void sub_145ab7780(struct s_145ab77e0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    if (a2 == NULL) {
        return;
    }
    if (a3 != 0) {
        v1 = (a3 >> 31) & 1 ? 0xffffffff : a3;
        v2 = v1 + (v1 == 0);
        v3 = 0;
        do {
            v4 = *(uint8_t *)(((char *)(a2)) + v3);
            if (v4 == 0) break;
            sub_145ab77e0(a1, v4, a4);
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    return;
}

void sub_145ab77e0(struct s_145ab77e0_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v6, *v8;
    int32_t v2, v5, v7;

    if (!(a2 > 38)) {
        if (a2 == 34) {
            if (a3 != 0) {
                v1 = (void *)"&quot;";
                sub_144da7db0(a1, v1, 6); return;
            }
            if (__builtin_expect(!!(a1->f0x24_32 == 0), 0)) {
                v5 = a1->f0x20_32;
                if (v5 < (int32_t)a1->f0x28_32) {
                    v6 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v5 + 1;
                    *(uint8_t *)(((char *)(v6)) + v5) = 34;
                    return;
                }
            }
            sub_140006590(a1, 34); return;
        }
        if (a2 == 38) {
            sub_144da7db0(a1, ((void *)("&amp;")), 5); return;
        }
    } else {
        if (a2 == 39) {
            if (a3 != 0) {
                v1 = (void *)"&apos;";
                sub_144da7db0(a1, v1, 6); return;
            }
            if (__builtin_expect(!!(a1->f0x24_32 == 0), 0)) {
                v2 = a1->f0x20_32;
                if (v2 < (int32_t)a1->f0x28_32) {
                    v3 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v2 + 1;
                    *(uint8_t *)(((char *)(v3)) + v2) = 39;
                    return;
                }
            }
            sub_140006590(a1, 39); return;
        }
        if (a2 == 62) {
            v4 = (void *)"&gt;";
            sub_144da7db0(a1, v4, 4); return;
        }
        if (a2 == 60) {
            v4 = (void *)"&lt;";
            sub_144da7db0(a1, v4, 4); return;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, a2); return;
    }
    v7 = a1->f0x20_32;
    if (v7 >= (int32_t)a1->f0x28_32) {
        sub_140006590(a1, a2); return;
    }
    v8 = (void *)a1->f0x10_64;
    a1->f0x20_32 = v7 + 1;
    *(uint8_t *)(((char *)(v8)) + v7) = a2;
    return;
}
