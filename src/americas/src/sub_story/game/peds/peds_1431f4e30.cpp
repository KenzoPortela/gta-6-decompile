#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f4e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"
#include "americas/src/sub_story/game/audio/audio_144ea55d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea56d0.h"
#include "americas/src/sub_story/game/system/system_1452e8b70.h"

int8_t sub_1431f4e30(struct class_1463d7670 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    return sub_140b956e0(v1, a1->f0x10_64);
}

void sub_1431f4e40(void *a1, void *a2)
{
    uint64_t v1, v3, v5, v12;
    int64_t v2, v4, v6, v7, v9, v10, v13, v14, v16, v18;
    void *v8, *v11, *v15, *v17;
    uint8_t local_52[18];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (int64_t)v1 >> 2;
    if (v2 < 1) {
        return;
    }
    v3 = (v1 >> 1) - 1;
    v4 = v3 >> 1;
    if (((uint8_t)v1 & 2) != 0) {
        for (;;) {
            v5 = v2 - 1;
            sub_144ea55d0(local_52, ((char *)(a1)) + (v2 << 1) - 2);
            if (v2 > v4) {
                v6 = v5;
                goto continue_b27;
            }
            v7 = v5;
            do {
                v8 = ((char *)(a1)) + (v7 << 2);
                if (*(uint16_u *)(((char *)(v8)) + 4) < *(uint16_u *)(((char *)(v8)) + 2)) {
                    v9 = (v7 << 1) + 1;
                } else {
                    v9 = (v7 << 1) + 2;
                }
                sub_1452e8b70(((char *)(a1)) + (v7 << 1), ((char *)(a1)) + (v9 << 1));
                v7 = v9;
            } while (v7 < v4);
            for (;;) {
                v10 = v9 - 1;
                v11 = ((char *)(a1)) + ((uint64_t)v10 & 0xfffffffffffffffe);
                if (*(uint16_u *)v11 >= *(uint16_u *)local_52) break;
                v6 = v10 >> 1;
                sub_1452e8b70(((char *)(a1)) + (v9 << 1), v11);
                if (v6 < v2) goto continue_b27;
                v9 = v6;
            }
            v6 = v9;
        continue_b27:
            sub_1452e8b70(((char *)(a1)) + (v6 << 1), local_52);
            sub_144ea5500(local_52);
            if (v2 <= 1) {
                return;
            }
            v2 = v5;
        }
    }
    *(ptr_u *)&local_52[10] = ((char *)(a1)) + (v1 & 0xfffffffffffffffe) - 2;
    *(ptr_u *)&local_52[2] = ((char *)(a1)) + (v3 & 0xfffffffffffffffe);
    for (;;) {
        v12 = v2 - 1;
        sub_144ea55d0(local_52, ((char *)(a1)) + (v2 << 1) - 2);
        if (__builtin_expect(!!(v2 > v4), 0)) {
            v13 = v12;
        } else {
            v14 = v12;
            do {
                v15 = ((char *)(a1)) + (v14 << 2);
                if (*(uint16_u *)(((char *)(v15)) + 4) < *(uint16_u *)(((char *)(v15)) + 2)) {
                    v13 = (v14 << 1) + 1;
                } else {
                    v13 = (v14 << 1) + 2;
                }
                sub_1452e8b70(((char *)(a1)) + (v14 << 1), ((char *)(a1)) + (v13 << 1));
                v14 = v13;
            } while (v14 < v4);
        }
        if (v13 == v4) {
            sub_1452e8b70(((void *)(*(uint64_u *)&local_52[2])), ((void *)(*(uint64_u *)&local_52[10])));
            v13 = v3;
        }
        if (v13 >= v2) {
            for (;;) {
                v16 = v13 - 1;
                v17 = ((char *)(a1)) + ((uint64_t)v16 & 0xfffffffffffffffe);
                if (*(uint16_u *)v17 >= *(uint16_u *)local_52) break;
                v18 = v16 >> 1;
                sub_1452e8b70(((char *)(a1)) + (v13 << 1), v17);
                if (v18 < v2) {
                    v13 = v18;
                    break;
                }
                v13 = v18;
            }
        }
        sub_1452e8b70(((char *)(a1)) + (v13 << 1), local_52);
        sub_144ea5500(local_52);
        if (v2 > 1) {
            v2 = v12;
        } else {
            break;
        }
    }
    return;
}

void sub_1431f5010(void *a1, void *a2)
{
    void *v1, *v7, *v9;
    int64_t v2, v3, v4, v5, v6, v10;
    uint64_t v8;
    uint16_t local_2a;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
        return;
    }
    v1 = ((char *)(a2)) - 2;
    sub_144ea55d0(&local_2a, v1);
    sub_1452e8b70(v1, a1);
    v2 = (uint64_t)v1 - (uint64_t)a1;
    v3 = (v2 >> 1) - 1;
    v4 = v3 >> 1;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = ((char *)(a1)) + (v6 << 2);
            if (*(uint16_u *)(((char *)(v7)) + 4) < *(uint16_u *)(((char *)(v7)) + 2)) {
                v5 = (v6 << 1) + 1;
            } else {
                v5 = (v6 << 1) + 2;
            }
            sub_1452e8b70(((char *)(a1)) + (v6 << 1), ((char *)(a1)) + (v5 << 1));
            v6 = v5;
        } while (v6 < v4);
    }
    if (((uint8_t)v2 & 2) == 0 && v5 == v4) {
        sub_1452e8b70(((char *)(a1)) + (v4 << 1), ((char *)(a1)) + (v3 << 1));
        v5 = v3;
    }
    if (v5 >= 1) {
        for (;;) {
            v8 = v5 - 1;
            v9 = ((char *)(a1)) + (v8 & 0xfffffffffffffffe);
            if (*(uint16_u *)v9 >= local_2a) break;
            v10 = v8 >> 1;
            sub_1452e8b70(((char *)(a1)) + (v5 << 1), v9);
            if (v8 <= 1) {
                v5 = 0;
                break;
            }
            v5 = v10;
        }
    }
    sub_1452e8b70(((char *)(a1)) + (v5 << 1), &local_2a);
    sub_144ea5500(&local_2a);
    return;
}

void sub_1431f5120(struct s_1431f5120_0 *a1, struct s_1431f5120_1 *a2, uint8_t a3)
{
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x12_8 = a2->f0x12_8;
    a1->f0x10_16 = a2->f0x10_16;
    a1->f0x13_8 = a2->f0x13_8;
    a1->f0x14_8 = a2->f0x14_8;
    a1->f0x1e_8 = (a1->f0x1e_8 & 0xfb) | (a3 << 2);
    return;
}

struct class_1463d76d0 *class_1463d76d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void class_1463d76d0::vf2()
{
    void *v1, *v4, *v7;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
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
    v7 = ((char *)((void *)this)) + 24;
    this->f0xc_32 = 0;
    if (__builtin_expect(!!(v7 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = (uint64_t)v7;
    this->f0x8_32 = 4;
    return;
}

int8_t class_1463d7670__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x92c2b74d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xc50f9233) | (a2 == 0xbc3e7725);
    }
    return v1;
}

void *class_1463d7670__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x92c2b74d;
    return a2;
}

uint64_t class_1463d7670::vf4()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 4)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = sub_1431f4e30(this);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    return sub_144ea56d0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72))), this);
}
