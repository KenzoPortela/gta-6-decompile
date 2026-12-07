#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144303f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/frontend/frontend_144303ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

uint64_t class_1465c9880::vf1(void *a2)
{
    struct s_144303f20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465c84a0 *)((struct class_1465c84a0 *)v10))->ctor(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_1465c9880__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xd631d99);
}

void *class_1465c9880__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd631d99;
    return a2;
}

struct class_1465c84a0 *class_1465c84a0::ctor(struct class_1465c9880 *a2, void *a3)
{
    struct class_1465c84a0 *self = this;
    uint16_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    ((struct class_14647da00 *)((struct class_14647da00 *)self))->ctor(a2, a3);
    self->vt = ((struct class_1465c84a0_vtbl *)((void *)&g_1465c84a0));
    self->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)&self->f0x30_32 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 64)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 88)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 112)));
    self->f0x88_16 = 0;
    self->f0x8a_8 = 0;
    v1 = *(uint16_u *)(self->f0x8_64 + 24);
    if (self->f0x30_32 >= v1) {
        return self;
    }
    v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
    v3 = self->f0x34_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(self->f0x38_64)), (uint64_t)v3 << 3);
    }
    v4 = self->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0x38_64 = (uint64_t)v2;
    self->f0x30_32 = v1;
    return self;
}

int8_t class_1465c84a0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6d42f943) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c84a0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6d42f943;
    return a2;
}

struct class_1465c84a0 *class_1465c84a0::vf3(uint32_t a2)
{
    struct s_1443040f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c84a0::vf4()
{
    struct s_1443041c0_32 *v1;
    struct s_1443041c0_33 *v2;
    uint32_t v3, v14, v17, v18, v29;
    void *v4, *v16, *v30;
    uint64_t v5, v6, v8, v10, v11, v15, v19, v22, v25, v28, v31, v32;
    struct s_1443041c0_34 *v7;
    struct s_1443041c0_35 *v9;
    struct class_146600350 *v12;
    struct s_1443041c0_36 *v13;
    struct s_1443041c0_37 *v20;
    uint128_t v21, v24, v27;
    struct s_1443041c0_38 *v23;
    struct s_1443041c0_39 *v26;
    uint64_t local_f0;
    uint8_t local_e8[12];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1443041c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1443041c0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b6;
            v8 = sub_1412f13b0(((struct s_140014c60_34 *)(this->f0x10_64)), ((struct s_14111a9c0_0 *)(v7)));
            v9 = (struct s_1443041c0_35 *)this->f0x8_64;
            local_f0 = v8;
            if (v9->f0x18_16 != 0) {
                v10 = 0;
                v11 = 0;
                do {
                    v12 = ((struct class_146600350 *)(*(ptr_u *)(v9->f0x10_64 + v10)));
                    if (v12 != NULL) {
                        if ((uint8_t)sub_14519fae0(v12, ((struct s_1400704c0_1 *)(local_f0))) == 0) goto continue_b21;
                    }
                    v13 = (struct s_1443041c0_36 *)sub_144f97130(24);
                    v13->f0x10_64 = 0;
                    v13->f0x8_64 = 0xffffffff0001ffff;
                    v13->f0x0_64 = v9->f0x10_64 + v10;
                    v14 = this->f0x34_32;
                    if (v14 != this->f0x30_32) {
                        v15 = v14;
                        v16 = (void *)this->f0x38_64;
                    } else {
                        v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                        v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
                        v18 = this->f0x34_32;
                        if (v18 != 0) {
                            memcpy(v16, ((void *)(this->f0x38_64)), (uint64_t)v18 << 3);
                        }
                        v19 = this->f0x38_64;
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        this->f0x38_64 = (uint64_t)v16;
                        this->f0x30_32 = v17;
                        v15 = this->f0x34_32;
                    }
                    this->f0x34_32 = v15 + 1;
                    *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v13;
                continue_b21:
                    v11 = v11 + 1;
                    v10 = v10 + 64;
                } while (v11 < v9->f0x18_16);
            }
            if (this->f0x34_32 == 0) {
                return;
            }
            local_d0 = 0;
            local_d8 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_d0)));
            sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_d8);
            v20 = (struct s_1443041c0_37 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_e8 = (void *)sub_1443048d0;
            *(uint32_u *)&local_e8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), this, 0, local_e8, 16);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
            v21 = *(uint128_u *)local_c8;
            v22 = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_68[16] = *(uint64_u *)&local_c8[16];
            *(uint64_u *)&local_68[24] = v22;
            *(uint128_u *)local_68 = v21;
            sub_140a53010(((struct s_14020d810_34 *)(v20->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)), 0x4601c4d7, local_68, 1);
            v23 = (struct s_1443041c0_38 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_e8 = (void *)sub_1443048e0;
            *(uint32_u *)&local_e8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), this, 0, local_e8, 16);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
            v24 = *(uint128_u *)local_c8;
            v25 = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c8[16];
            *(uint64_u *)&local_88[24] = v25;
            *(uint128_u *)local_88 = v24;
            sub_140a53010(((struct s_14020d810_34 *)(v23->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 88)), 0x9123cb21, local_88, 1);
            v26 = (struct s_1443041c0_39 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_e8 = (void *)sub_1443048f0;
            *(uint32_u *)&local_e8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), this, 0, local_e8, 16);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
            v27 = *(uint128_u *)local_c8;
            v28 = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_a8[24] = v28;
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_c8[16];
            *(uint128_u *)local_a8 = v27;
            sub_140a53010(((struct s_14020d810_34 *)(v26->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 112)), 0x95bae8ca, local_a8, 1);
            v29 = this->f0x34_32;
            if (v29 == 0) {
                return;
            }
            v30 = (void *)this->f0x38_64;
            v31 = (uint64_t)v29 << 3;
            v32 = 0;
            for (;;) {
                sub_144304900(this, ((struct s_144304900_1 *)(*(uint64_u *)(((char *)(v30)) + v32))));
                v32 = v32 + 8;
                if (v31 == v32) {
                    return;
                }
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1443041c0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

uint64_t class_1465c84a0::vf6()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7, v9;
    struct s_144304800_0 *v5;
    struct s_144304780_0 *v8;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        if (*(uint8_t *)(this->f0x8_64 + 33) == 0) {
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
                if (v5 != NULL) {
                    sub_144304800(v5);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                }
                v4 = v4 + 8;
            } while (v3 != v4);
        } else {
            v6 = (uint64_t)v1 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + v7)));
                if (v8 != NULL) {
                    sub_144304780(v8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    }
    this->f0x34_32 = 0;
    v9 = this->f0x38_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 88)));
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 112)))));
}

int32_t class_1465c84a0::vf13()
{
    uint64_t rsi;
    uint32_t v1, v5, v9, v14, v16, v17;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v12, v18;
    struct s_1443045f0_33 *v13;
    struct s_1443045f0_34 *v15;
    uint64_t local_68;
    uint8_t local_60[32];

    if (*(uint8_t *)(this->f0x8_64 + 32) == 1) {
        if (this->f0x89_8 == 1) {
            v1 = this->f0x34_32;
            if (v1 == 0) {
                rsi = 0;
                return rsi;
            }
            v2 = (void *)this->f0x38_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_144304780(((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
                v4 = v4 + 8;
            } while (v3 != v4);
            rsi = 0;
            return rsi;
        }
        if (this->f0x8a_8 == 1) {
            v5 = this->f0x34_32;
            if (v5 == 0) {
                rsi = 0;
                return rsi;
            }
            v6 = (void *)this->f0x38_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            for (;;) {
                sub_144304800(((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v6)) + v8))));
                v8 = v8 + 8;
                if (v7 == v8) {
                    rsi = 0;
                    return rsi;
                }
            }
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (this->f0x88_8 != 1) {
            return rsi;
        }
    }
    v9 = this->f0x34_32;
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v9 == 0) {
        return rsi;
    }
    v10 = (void *)this->f0x38_64;
    v11 = (uint64_t)v9 << 3;
    v12 = 0;
    for (;;) {
        v13 = ((struct s_1402ab5e0_0 *)(*(ptr_u *)(((char *)(v10)) + v12)));
        if (v13 == NULL || v13->f0x0_64 == 0) goto continue_b24;
        v14 = v13->f0x8_32;
        if (v14 == 0x1ffff || v13->f0xc_32 == -1) goto continue_b24;
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v18 = 0;
        } else {
            v18 = v16 * v15->f0x8_32 + v15->f0x0_64;
        }
        if (v13->f0x10_8 == 0) {
            local_68 = v18;
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_144304880;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v13->f0x10_8 = v18 != 0;
        }
    continue_b24:
        v12 = v12 + 8;
        if (v11 == v12) {
            return rsi;
        }
    }
}

void sub_144304780(struct s_144304780_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144304780_32 *v2;
    void *v5, *v6;

    if (a1 == NULL) {
        return;
    }
    sub_1443048a0(((struct s_140006c10_32 *)(a1)));
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if ((*(uint8_t *)(((char *)(v6)) + 55) & 1) == 0) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf79_off1();
        }
        a1->f0x8_32 = 0x1ffff;
    }
    return;
}

void sub_144304800(struct s_144304800_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144304800_32 *v2;
    void *v5;

    if (a1 == NULL) {
        return;
    }
    sub_1443048a0(((struct s_140006c10_32 *)(a1)));
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_14031ebd0(((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 46); return;
            }
        }
    }
    return;
}

void sub_144304880(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1462e6510 *v1;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462e6510 *)(v1))->class_14633e180__vf60_off1(4, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1); return;
}

void sub_1443048a0(struct s_1443048a0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1456d02e0(v1);
        a1->f0xc_32 = 0xffffffff;
    }
    return;
}

void sub_1443048d0(struct s_1443048d0_0 *a1)
{
    a1->f0x88_8 = 1;
    return;
}

void sub_1443048e0(struct s_1443048e0_0 *a1)
{
    a1->f0x89_8 = 1;
    return;
}

void sub_1443048f0(struct s_1443048f0_0 *a1)
{
    a1->f0x8a_8 = 1;
    return;
}

void sub_144304900(struct class_1465c84a0 *a1, struct s_144304900_1 *a2)
{
    uint64_t v1, v3;
    struct s_144304900_32 *v2;
    struct s_144304900_33 *v4;
    uint32_t v5, v6;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == 0)) != 0), 0)) {
        return;
    }
    if (a2->f0x8_32 == 0x1ffff) {
        v2 = (struct s_144304900_32 *)a2->f0x0_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            if (v3 != 0) {
                sub_14086e840(((struct s_14068de80_0 *)(local_c8)), v3, 2);
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                *(uint32_u *)local_c8 = 0x3f800000;
                *(uint128_u *)&local_c8[4] = 0;
                *(uint32_u *)&local_c8[20] = 0x3f800000;
                *(uint128_u *)&local_c8[24] = 0;
                *(uint32_u *)&local_c8[40] = 0x3f800000;
                *(uint128_u *)&local_c8[44] = 0;
                *(uint32_u *)&local_c8[60] = 0;
                v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                local_160 = (uint64_t)a1;
                *(ptr_u *)local_e8 = &local_160;
                *(ptr_u *)&local_e8[8] = (void *)sub_144304a70;
                *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                *(uint32_u *)local_158 = v6 | v5;
                *(ptr_u *)&local_158[8] = a1;
                *(ptr_u *)local_108 = local_158;
                *(ptr_u *)&local_108[8] = (void *)sub_144304a90;
                *(ptr_u *)&local_108[16] = (void *)sub_142254ff0;
                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                a2->f0xc_32 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_c8)), local_108, local_e8, local_148, ((uint64_t)(local_128)));
            }
        }
    }
    return;
}

void sub_144304a70(void *a1, uint32_t a2)
{
    struct s_144304a70_32 *v1;

    v1 = ((struct s_14031c590_0 *)(*(ptr_u *)a1));
    sub_144304ef0(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2); return;
}

void sub_144304a90(struct s_144304a90_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4, v5;
    struct s_144304a90_32 *v2;
    struct s_144304a90_33 *v3;
    struct s_144304b00_2 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = (struct s_144304a90_32 *)a1->f0x8_64;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v6 = NULL;
    } else {
        v6 = (struct s_144304b00_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
    }
    sub_144304b00(v2->f0x34_32, ((void *)(v2->f0x38_64)), v6, a2, a3);
    return;
}

void sub_144304b00(uint32_t a1, void *a2, struct s_144304b00_2 *a3, uint64_t a4, uint64_t a5)
{
    struct class_1462e6510 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v5;
    struct s_144304b00_32 *v6;
    struct s_144304b00_33 *v7;
    struct s_144304b00_34 *v9;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct class_1462e6510 *)a5;
    if (((a3 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = a3->f0xa0_32;
    v3 = (uint64_t)a1 << 3;
    v4 = 0;
    v5 = a4;
    do {
        v6 = ((struct s_144304b00_32 *)(*(ptr_u *)(((char *)(a2)) + v4)));
        if (v6 != NULL && v6->f0x0_64 != 0 && v6->f0xc_32 == (uint32_t)a4) {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6->f0x8_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            ((struct class_1462e6510 *)(v1))->class_14633e180__vf60_off1(4, 0, (v5 & 0xffffffffffffff00) | 1);
            v9 = (struct s_144304b00_34 *)v6->f0x0_64;
            local_58 = *(uint128_t *)(((char *)((void *)v9)) + 32);
            local_68 = *(uint128_t *)(((char *)((void *)v9)) + 48);
            sub_144304c20(v1, a3, v9->f0x10_32, &local_68, ((uint64_t)(&local_58)));
            sub_14509c0b0(v1, v2, 0, 0);
            v5 = __clobbered_r9;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_144304c20(struct class_1462e6510 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_f0[8];
    uint8_t local_e8[107];

    *(uint32_u *)&local_e8[100] = 0;
    *(uint8_t *)&local_e8[106] = 0;
    *(ptr_u *)local_e8 = a2;
    v1 = (void *)a5;
    *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_e8[64] = 0;
    *(uint64_u *)&local_e8[80] = 0;
    *(uint64_u *)&local_e8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_e8[104] = 0;
    *(uint32_u *)&local_e8[20] = 0xffffffff;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_f0)), a3);
        if (*(uint8_t *)local_f0 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_f0[4];
        }
    }
    *(uint32_u *)&local_e8[16] = v2;
    *(uint32_u *)&local_e8[96] = 8;
    *(uint128_t *)&local_e8[32] = *(uint128_t *)a4;
    v3 = *(uint128_t *)v1;
    v4 = v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = (uint32_t)v15;
    v18 = (uint32_t)v16;
    v19 = v_shuffle32x4(v16, v15, 2, 2, 6, 6);
    v20 = v_shuffle32x4(v15, v16, 2, 2, 6, 6);
    *(uint128_t *)&local_e8[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    a1->vt->vf41(a1, 0, 1, 6);
    sub_1412854e0(((uint64_t)(a1)), local_e8);
    return;
}

void sub_144304ef0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_144304ef0_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_144304ef0_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 != NULL && v3->f0xc_32 == a3) {
            v3->f0x0_64 = 0;
            v3->f0x8_64 = 0xffffffff0001ffff;
            v3->f0x10_8 = 0;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void class_1465c84a0::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_1465c84a0_vtbl *)((void *)&g_1465c84a0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->vf6();
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 112)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 88)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
