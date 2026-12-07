#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e4400.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e4420.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

void sub_14050f7f0(struct class_1463d7460 *a1)
{
    ((struct class_1463d7650 *)((struct class_1463d7650 *)a1))->dtor(); return;
}

struct class_1463d7460 *class_1463d7460::ctor()
{
    ((struct class_1463d7650 *)((struct class_1463d7650 *)this))->ctor();
    this->vt = ((struct class_1463d7460_vtbl *)((void *)&g_1463d7460));
    return this;
}

struct class_1463d7650 *class_1463d7650::ctor()
{
    ((struct class_146204a50 *)((struct class_146204a50 *)this))->ctor();
    this->vt = ((struct class_1463d7650_vtbl *)((void *)&g_1463d7650));
    this->f0x10_64 = (uint64_t)this + 24;
    this->f0x8_64 = 16;
    return this;
}

struct class_146204a50 *class_146204a50::ctor()
{
    this->vt = ((struct class_146204a50_vtbl *)((void *)&g_146204a50));
    return this;
}

void class_1463d7650::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1463d7650_vtbl *)((void *)&g_1463d7650));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 1;
        do {
            sub_144ea5500(v1);
            v1 = ((char *)(v1)) + 2;
            v3 = v3 - 2;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)this + 24 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 16;
    this->f0x10_64 = 0;
    return;
}

int8_t sub_14050f8e0(uint8_t a1)
{
    return a1 >> 7;
}

void sub_14050f8f0(void *a1, uint8_t a2)
{
    sub_14050f900(a1, a2); return;
}

void sub_14050f900(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = a2;
    *(uint8_t *)(((char *)(a1)) + 2) = 1;
    return;
}

int32_t sub_14050f910(int8_t a1, struct s_14050f910_1 *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(a2->f0x30_32 == 4096), 0)) {
        if (__builtin_expect(!!(a2->f0x1c6_8 != 0), 0)) {
            v1 = 108;
            sub_144ebc390(((char *)((void *)a2)) + v1, (uint32_t)a1, &local_c);
            return local_c;
        }
    }
    v1 = 104;
    sub_144ebc390(((char *)((void *)a2)) + v1, (uint32_t)a1, &local_c);
    return local_c;
}

uint64_t sub_14050f960(struct s_1452e4400_0 *a1)
{
    uint64_t v1;
    uint8_t local_12[2];

    sub_1452e4420(local_12, 0xfffe);
    sub_1452e4400(a1, local_12);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5500)(local_12,   &v1);
    return v1;
}

struct class_1463d76d0 *class_1463d76d0::ctor()
{
    ((struct class_146204a50 *)((struct class_146204a50 *)this))->ctor();
    this->vt = ((struct class_1463d76d0_vtbl *)((void *)&g_1463d76d0));
    this->f0x10_64 = (uint64_t)this + 24;
    this->f0x8_64 = 4;
    return this;
}

uint64_t sub_14050f9d0(struct s_14050f9d0_0 *a1, uint64_t a2, struct s_14050f9d0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v8, v17, v18, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    uint64_t v5, v7, v9, v10, v11, v12, v13, v14, v16, v20, v22;
    struct s_14050f9d0_32 *v15;
    int16_t v19;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_58;
    uint8_t local_4a[10];

    *(uint64_u *)&local_4a[2] = a2;
    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return ((uint64_t)(sub_14540ab70(((struct s_1401bd0b0_0 *)(*(uint64_u *)&local_4a[2])))));
            }
            v5 = a3->f0x0_64;
            if (v5 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return ((uint64_t)(sub_14540ab70(((struct s_1401bd0b0_0 *)(*(uint64_u *)&local_4a[2])))));
            }
            v6 = a3->f0x8_32;
            if (v6 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return ((uint64_t)(sub_14540ab70(((struct s_1401bd0b0_0 *)(*(uint64_u *)&local_4a[2])))));
            }
            v7 = a1->f0x8_64;
            v8 = v4 - 1;
            v9 = ((uint64_t)a3->f0x12_8 << 32) | a3->f0x10_16;
            v10 = (((((uint64_t)a3->f0xc_32 << 32) | a3->f0x13_16) + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
            v11 = ((v10 >> 47) ^ (v9 ^ v10)) * 0x9ddfea08eb382d69;
            v12 = ((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69;
            v13 = (((v5 ^ v6) + 0x651e95c4d06fbfb1) ^ v12) * 0x9ddfea08eb382d69;
            v14 = ((v13 >> 47) ^ (v12 ^ v13)) * 0x9ddfea08eb382d69;
            v15 = (struct s_14050f9d0_32 *)(v7 + ((uint64_t)((((uint32_t)(v14 >> 47) ^ (uint32_t)v14) * 0xeb382d69) & v8) << 5));
            v16 = *(uint64_u *)v15;
            if (v16 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return ((uint64_t)(sub_14540ab70(((struct s_1401bd0b0_0 *)(*(uint64_u *)&local_4a[2])))));
            }
            v17 = *(uint32_u *)(((char *)((void *)v15)) + 8);
            if (v17 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return ((uint64_t)(sub_14540ab70(((struct s_1401bd0b0_0 *)(*(uint64_u *)&local_4a[2])))));
            }
            v18 = v17;
            do {
                if (v16 == v5 && v18 == v6) {
                    if ((uint8_t)sub_144f674a0(((struct s_1404da610_0 *)(((char *)((void *)v15)) + 12)), ((struct s_1404da610_0 *)(((char *)((void *)a3)) + 12))) != 0) {
                        v19 = v15->f0x18_16;
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                        if (v19 == 0xffff) {
                            return ((uint64_t)(sub_14540ab70(((struct s_1401bd0b0_0 *)(*(uint64_u *)&local_4a[2])))));
                        }
                        sub_1452e4420(local_4a, v19);
                        sub_1452e4400(((struct s_1401bd0b0_0 *)(*(uint64_u *)&local_4a[2])), local_4a);
                        ((uint64_t (*)(FD_ANYARGS))sub_144ea5500)(local_4a,   &v20);
                        return v20;
                    }
                }
                v15 = (struct s_14050f9d0_32 *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v15 - v7 + 32) >> 5) & v8) << 5));
                v16 = *(uint64_u *)v15;
                if (v16 == 0) break;
                v21 = *(uint32_u *)(((char *)((void *)v15)) + 8);
                v18 = v21;
            } while (v18 != 0);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
            return ((uint64_t)(sub_14540ab70(((struct s_1401bd0b0_0 *)(*(uint64_u *)&local_4a[2])))));
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = a1->f0x28_64;
            v27 = v25;
            for (;;) {
                if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                    pause();
                    v26 = a1->f0x28_64;
                } else {
                    v28 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b17;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = a1->f0x28_64;
        do {
            local_58 = v31;
            for (; v31 <= 4294967295; v31 = local_58) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_58) != 0) goto L_b17;
            }
            v32 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_58 != (uint64_t)v31);
    L_b17:
        v1 = v22;
    }
}

int8_t sub_14050fc40(struct s_14050fc40_0 *a1)
{
    uint64_t rax;
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = a1->f0x30_32;
    if (v1 < 4096) {
        if (v1 > 511) {
            if (v1 == 512 || v1 == 2048 || v1 == 1024) {
                return 0;
            }
            rax = 0;
            return 255;
        }
        v2 = v1 - 1;
        if (v2 <= 63) {
            v3 = (uint64_t)v2 & 0x3f;
            if (lshr64(139, v3) & 1) {
                rax = 0;
                return 1;
            }
            if (lshr64(0x8000000080008000, v3) & 1) {
                return 0;
            }
        }
        if (v1 != 256) {
            if (v1 == 128) {
                return 0;
            }
            rax = 0;
            return 255;
        }
        rax = 0;
    } else {
        if (v1 <= 8191) {
            if (__builtin_expect(!!(v1 != 4096), 0)) {
                return 255;
            }
            return a1->f0x1c6_8;
        }
        if (v1 > 32767) {
            if (v1 > 262143) {
                if (v1 == 262144 || v1 == 4194304 || v1 == 524288) {
                    v4 = a1->f0x78_32 ^ 1;
                    return ((a1->f0x7c_32 ^ 1) | v4) == 0;
                }
                return 255;
            }
            if (v1 != 32768) {
                return 255;
            }
        } else if (v1 != 8192 && v1 != 16384) {
            return 255;
        }
    }
    return 1;
}

int8_t sub_14050fd30(struct s_14050fd30_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!((((int32_t)a3 < 0) | (a1 == NULL)) == 0 && a1->f0x8_16 > a3), 0)) {
        v1 = *(uint8_t *)(a1->f0x0_64 + (uint64_t)a3 * 80 + 60);
        if (a4 != 255) {
            return (v1 >> ((uint32_t)a4 & 0x1f)) & 1;
        }
    } else {
        if (__builtin_expect(!!(a4 != 255), 0)) {
            v1 = (uint8_t)a2 & 0x7f;
            return (v1 >> ((uint32_t)a4 & 0x1f)) & 1;
        }
        v1 = a2;
    }
    return ((uint8_t)v1 & 0x40) >> 6;
}

int8_t sub_14050fd90(struct s_14050fd90_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!((((int32_t)a3 < 0) | (a1 == NULL)) == 0 && a1->f0x8_16 > a3), 0)) {
        v1 = *(uint8_t *)(a1->f0x0_64 + (uint64_t)a3 * 80 + 61);
        if (a4 != 255) {
            return (v1 >> ((uint32_t)a4 & 0x1f)) & 1;
        }
    } else {
        if (__builtin_expect(!!(a4 != 255), 0)) {
            v1 = (uint8_t)a2 & 0x7f;
            return (v1 >> ((uint32_t)a4 & 0x1f)) & 1;
        }
        v1 = a2;
    }
    return ((uint8_t)v1 & 0x40) >> 6;
}

void class_1463d76d0::dtor()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    this->vt = ((struct class_1463d76d0_vtbl *)((void *)&g_1463d76d0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 104;
        v4 = ((char *)(v1)) + 15;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v1)) + v5 + 96);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 104;
        } while (v3 != v5);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 24 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 4;
    this->f0x10_64 = 0;
    return;
}
