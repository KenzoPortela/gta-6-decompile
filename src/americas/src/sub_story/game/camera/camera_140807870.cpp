#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140074630.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/audio/audio_140869ba0.h"
#include "americas/src/sub_story/game/physics/physics_14086eb70.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2ec0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141045d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/audio/audio_141168860.h"
#include "americas/src/sub_story/game/audio/audio_1413ac570.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/audio/audio_141f746b0.h"
#include "americas/src/sub_story/game/audio/audio_141f75400.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/audio/audio_14245b0f0.h"
#include "americas/src/sub_story/game/audio/audio_14245b130.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e74680.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145eb1740.h"

void sub_140807870(struct s_140807870_0 *a1, double a2)
{
    void *v1, *v8, *v11, *v12, *v22, *v23, *v24, *v25;
    uint64_t v2, v9, v10, v14, v16, v18, v19, v20;
    double v3, v4;
    struct s_140807870_32 *v5;
    uint128_t v6;
    uint32_t v7, v13;
    struct s_140807870_33 *v15;
    struct s_140807870_34 *v17;
    struct s_140807870_35 *v21;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[256];

    v1 = ((char *)((void *)a1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_1451d3c50(a1->f0x8_16);
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    if (sub_144e74680(a1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v3 = *(double_u *)v2;
    v4 = v3 + a2;
    v5 = (struct s_140807870_32 *)sub_140074630(a1);
    if (v5 == NULL) {
        v6 = (uint128_t)as_u64(v4);
    } else {
        v6 = (uint128_t)as_u64(f64_max_x86(v4, v5->f0x80_f64 - v5->f0x88_f64));
    }
    local_160 = (uint64_t)local_158;
    *(uint64_u *)local_168 = 32;
    v7 = a1->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x18_64;
        v9 = (uint64_t)v7 << 3;
        if (v7 > 32) {
            v10 = sub_144d9c140(8, v9);
            if (v10 == 0) {
                v10 = (uint64_t)local_158;
            }
            local_160 = v10;
            *(uint32_u *)local_168 = v7;
        } else {
            v10 = (uint64_t)local_158;
        }
        memcpy(((void *)(v10)), v8, v9);
        *(uint32_u *)&local_168[4] = v7;
    }
    a1->f0x14_32 = 0;
    v11 = ((char *)((void *)a1)) + 32;
    v12 = (void *)a1->f0x18_64;
    if (v11 != v12 && v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
        v13 = *(uint32_u *)&local_168[4];
    } else {
        v13 = v7;
    }
    a1->f0x18_64 = (uint64_t)v11;
    a1->f0x10_32 = 32;
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = ((struct s_1401179a0_0 *)(*(ptr_u *)(local_160 + (v14 << 3))));
            if (v15->f0x90_32 == 1) {
                sub_140808300(a1, v15, v3, v6);
                v13 = *(uint32_u *)&local_168[4];
            }
            v14 = v14 + 1;
        } while (v14 < v13);
        if (v13 != 0) {
            v16 = 0;
            do {
                v17 = ((struct s_1401179a0_0 *)(*(ptr_u *)(local_160 + (v16 << 3))));
                if (v17->f0x90_32 != 1) {
                    sub_140808300(a1, v17, v3, v6);
                    v13 = *(uint32_u *)&local_168[4];
                }
                v16 = v16 + 1;
                v18 = v13;
            } while (v16 < v18);
            if (v13 != 0) {
                v19 = v18 << 3;
                v20 = -v19;
                do {
                    v21 = ((struct s_1400f9670_36 *)(*(ptr_u *)(local_160 + v19 - 8)));
                    if (v21->f0x90_32 == 3) {
                        sub_140807b30(v21);
                        v21 = ((struct s_1400f9670_36 *)(*(ptr_u *)(local_160 + v19 - 8)));
                    }
                    sub_140807af0(((struct s_140807af0_0 *)(v21)));
                    v22 = (void *)local_160;
                    v23 = *(ptr_u *)(((char *)(v22)) + v19 - 8);
                    if (v23 != NULL) {
                        VCALL(v23, 0)(v23, 1);
                        v22 = (void *)local_160;
                    }
                    v24 = ((char *)(v22)) + v19;
                    memmove(((char *)(v24)) - 8, v24, v20 + ((uint64_t)*(uint32_u *)&local_168[4] << 3));
                    *(uint32_u *)&local_168[4] = *(uint32_u *)&local_168[4] - 1;
                    v19 = v19 - 8;
                    v20 = v20 + 8;
                } while (v19 != 0);
            }
        }
    }
    *(uint32_u *)&local_168[4] = 0;
    v25 = (void *)local_160;
    if ((void *)local_158 != v25 && v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_140807af0(struct s_140807af0_0 *a1)
{
    VCALL(a1, 25)(a1);
    a1->f0x94_32 = 0;
    a1->f0x9c_32 = 0xffffffff;
    sub_14154ef30(((struct class_146627d10 *)(a1))); return;
}

void sub_140807b30(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 176) = 0;
    *(uint8_t *)(((char *)(a1)) + 784) = 1;
    *(uint8_t *)(((char *)(a1)) + 864) = 1;
    *(uint8_t *)(((char *)(a1)) + 944) = 1;
    *(uint8_t *)(((char *)(a1)) + 544) = 1;
    *(uint8_t *)(((char *)(a1)) + 624) = 1;
    *(uint8_t *)(((char *)(a1)) + 704) = 1;
    return;
}

uint64_t sub_140807b70(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461d8938 *)((struct class_1461d8938 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

struct class_1461da120 *class_1461da120::deleting_dtor(uint32_t a2)
{
    struct s_140807b80_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0ea0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1461da2d0 *class_1461da2d0::deleting_dtor(uint32_t a2)
{
    struct s_140807c60_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0ec8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461da2d0::dtor()
{
    struct s_1409519a0_0 *v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1461da2d0_vtbl *)((void *)&g_1461da2d0));
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 192)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_140ca93c0(this);
    v2 = ((char *)((void *)this)) + 216;
    sub_141045dc0(((struct s_141045dc0_0 *)(v2)));
    v3 = this->f0x3c0_64;
    this->f0x3bc_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x3b8_32 = 0;
    this->f0x3c0_64 = 0;
    sub_144ddb0c0(this->f0x1b0_16);
    sub_141045d70(((struct s_140838910_0 *)(v2)));
    sub_140807fb0(((struct class_146307460 *)(this))); return;
}

void class_1461da120::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1461da120_vtbl *)((void *)&g_1461da120));
    sub_1408080a0(this);
    sub_140807fe0(this);
    sub_1408081e0(this);
    sub_140808120(this);
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)this)) + 708)));
    sub_144fefc30(((char *)((void *)this)) + 704);
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 248)));
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0xec_32 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xdc_32 = 0;
    v3 = this->f0xe0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xcc_32 = 0;
    v4 = this->f0xd0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xbc_32 = 0;
    v5 = this->f0xc0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v6 = this->f0xb0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    sub_140807fb0(((struct class_146307460 *)(this))); return;
}

void sub_140807fb0(struct class_146307460 *a1)
{
    ((struct class_146307460 *)(a1))->dtor(); return;
}

void class_146307460::dtor()
{
    this->vt = ((struct class_146307460_vtbl *)((void *)&g_146307460));
    sub_144ddb0c0(this->f0x50_16); return;
}

uint64_t sub_140807fe0(struct class_1461da120 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 720;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140808030(((void *)(*(uint64_u *)&g_14ab5cdf8 + 2584)), ((struct class_1461d8840 *)(a1)));
    a1->f0x318_64 = 0;
    a1->f0x330_64 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_140808030(void *a1, struct class_1461d8840 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    struct s_1420cdfb0_0 *v5;

    v1 = ((char *)(a1)) + 336;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = 8;
    do {
        v3 = ((char *)(a1)) + v2;
        v4 = ((char *)(v3)) - 8;
        if (*(uint64_u *)v4 != (uint64_t)a2) goto continue_b5;
        v5 = ((struct class_1461d7230 *)(*(ptr_u *)v3));
        if (v5 != NULL) {
            sub_1420cdfb0(v5, 0xffffffff);
            *(uint64_u *)v3 = 0;
        }
        *(uint64_u *)v4 = 0;
    continue_b5:
        v2 = v2 + 16;
    } while (v2 != 344);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1408080a0(struct class_1461da120 *a1)
{
    void *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;

    v1 = ((char *)((void *)a1)) + 720;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 832)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 840)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    a1->f0x9c_32 = 0xffffffff;
    a1->f0x94_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140808120(struct class_1461da120 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x308_64;
    if (v1 != NULL) {
        sub_140808580(((struct s_14086eb70_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140808190_1 *)(a1->f0x2f0_64)), v1);
        a1->f0x308_64 = 0;
    }
    v2 = (void *)a1->f0x310_64;
    if (v2 != NULL) {
        sub_140808190(((struct s_1400552e0_1 *)(*(uint64_u *)a1->f0x78_64)), ((struct s_140808190_1 *)(a1->f0x2f0_64)), v2);
        a1->f0x310_64 = 0;
    }
    return;
}

void sub_140808190(struct s_140d6aeb0_0 *a1, struct s_140808190_1 *a2, void *a3)
{
    struct s_140808260_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_140808260_0 *)sub_1408081d0(a1, a2->f0x8_32);
        if (v1 != NULL) {
            sub_140808260(v1, a3); return;
        }
    }
    return;
}

uint64_t sub_1408081d0(struct s_140d6aeb0_0 *a1, uint32_t a2)
{
    return sub_14245b0f0(a1, a2);
}

void sub_1408081e0(struct class_1461da120 *a1)
{
    void *v1;
    uint32_t local_1c;

    sub_140869da0(a1);
    v1 = ((char *)((void *)a1)) + 704;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        sub_144fefc30(v1);
    }
    a1->f0x338_64 = 0;
    if ((uint8_t)sub_1453e9e90(a1->f0x2c4_32, a1->f0x2c8_32) != 0) {
        sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 708)));
    }
    a1->f0x35c_32 = 0;
    return;
}

void sub_140808260(struct s_140808260_0 *a1, void *a2)
{
    uint32_t v1, v6, v7, v8, v9;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) break;
        if (v3 == 8) {
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    a1->f0x2c_32 = a1->f0x2c_32 - 1;
    *(uint128_u *)a2 = 0;
    v6 = a1->f0x14_32;
    if (v6 == a1->f0x10_32) {
        v7 = v6 >> 1;
        ((void (*)(FD_ANYARGS))sub_145eb1740)(((char *)((void *)a1)) + 16, (v6 > 1 ? v7 : 1) + v6, (uint8_t)v7);
    }
    *(ptr_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x1c_32 << 3)) = a2;
    v8 = a1->f0x1c_32;
    v9 = a1->f0x10_32;
    a1->f0x1c_32 = v8 + (uint64_t)-(v8 + 1 >= v9 ? v9 : 0) + 1;
    a1->f0x14_32 = a1->f0x14_32 + 1;
    return;
}

void sub_140808300(struct s_14245e150_0 *a1, struct s_140808300_1 *a2, double a3, double a4)
{
    uint32_t v1, v3;
    double v2, v4, v5, v6, v8, v11, v12;
    uint64_t v7, v9, v10;
    uint32_t local_19c;
    uint8_t local_198[320];

    v1 = a2->f0x54_32;
    if (v1 == 0 || v1 == 6) {
        return;
    }
    v2 = a2->f0x80_f64;
    if (!(as_f64((uint64_t)sub_1401179a0(a2)) > a4)) {
        return;
    }
    v3 = a2->f0x90_32 - 1;
    if (v3 > 3) {
        return;
    }
    v4 = a2->f0x88_f64;
    v5 = f64_max_x86(a3, v2 - v4 + (a3 - a4));
    switch ((uint64_t)v3) {
    case 0:
        v6 = f64_max_x86(0.0, v4 + (a4 - v2));
        sub_1409b2ec0(((struct s_1409b2ec0_0 *)(local_198)));
        *(double_u *)local_198 = v5;
        *(uint128_u *)&local_198[16] = *(uint128_t *)(((char *)((void *)a2)) + 752);
        *(double_u *)&local_198[56] = v6;
        *(uint128_u *)&local_198[40] = *(uint128_t *)(((char *)((void *)a2)) + 800);
        *(uint32_u *)&local_198[68] = a2->f0x3a3_32;
        *(uint8_t *)&local_198[72] = a2->f0x3a7_8;
        *(uint8_t *)&local_198[73] = a2->f0x3a8_8;
        v7 = (uint64_t)local_198;
        break;
    case 1:
        v8 = f64_max_x86(0.0, v4 + 0.25 + (a4 - v2));
        sub_141f746b0(((struct s_1409b2ec0_0 *)(local_198)));
        *(double_u *)local_198 = v5 + 0.25;
        *(double_u *)&local_198[40] = v8;
        *(uint64_u *)&local_198[296] = a2->f0x108_64;
        *(uint32_u *)&local_198[304] = a2->f0x114_32;
        *(uint64_u *)&local_198[312] = a2->f0xc0_64;
        *(uint8_t *)&local_198[288] = 1;
        *(uint32_u *)&local_198[284] = a2->f0x120_32;
        *(uint8_t *)&local_198[292] = a2->f0x124_8;
        *(uint8_t *)&local_198[290] = a2->f0x125_8;
        *(uint8_t *)&local_198[291] = a2->f0x126_8;
        v7 = (uint64_t)local_198;
        break;
    case 2:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_19c = 18;
        v9 = sub_141168bd0(a1, 0, &local_19c);
        v10 = sub_141168bd0(a1, 1, &local_19c);
        v11 = a2->f0x88_f64;
        v12 = f64_max_x86(v11, v11 + (a4 - v2));
        sub_141f75400(((struct s_1409b2ec0_0 *)(local_198)));
        *(double_u *)local_198 = v5;
        *(uint64_u *)&local_198[24] = v9;
        *(uint64_u *)&local_198[32] = v10;
        *(uint64_u *)&local_198[16] = a2->f0xa8_64;
        *(double_u *)&local_198[40] = v12;
        v7 = (uint64_t)local_198;
        sub_14245e150(a1, ((struct s_140014c20_0 *)(v7)));
        return;
    case 3:
        sub_14245f270(((struct s_1409b2ec0_0 *)(local_198)));
        *(double_u *)local_198 = v5;
        v7 = (uint64_t)local_198;
        sub_14245e150(a1, ((struct s_140014c20_0 *)(v7)));
        return;
    default:
        __unreachable();
    }
    sub_14245e150(a1, ((struct s_140014c20_0 *)(v7)));
    return;
}

void sub_140808580(struct s_140bb1390_0 *a1, struct s_140808580_1 *a2, void *a3)
{
    struct s_140808260_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_140808260_0 *)sub_1408085c0(a1, a2->f0x8_32);
        if (v1 != NULL) {
            sub_140808260(v1, a3); return;
        }
    }
    return;
}

uint64_t sub_1408085c0(struct s_140bb1390_0 *a1, uint32_t a2)
{
    return sub_14245b130(a1, a2);
}

struct class_1461d8938 *class_1461d8938::deleting_dtor(uint32_t a2)
{
    struct s_1408085d0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0bf8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461d8938::dtor()
{
    struct s_140d87a10_0 *v1;
    void *v2;

    this->vt = ((struct class_1461d8938_vtbl *)((void *)&g_1461d8938));
    this->f0x10_64 = (uint64_t)&g_1461d8940;
    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0xb8_64)));
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 184)));
    v2 = ((char *)((void *)this)) + 224;
    ((struct class_1461d8910 *)((struct class_1461d8910 *)v2))->vf1();
    ((struct class_1461d8910 *)((struct class_1461d8910 *)v2))->dtor();
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 184)));
    sub_140807fb0(((struct class_146307460 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_1461d8910::dtor()
{
    this->vt = ((struct class_1461d8910_vtbl *)((void *)&g_1461d8910));
    sub_14068ae70(((struct class_146307620 *)(this))); return;
}
