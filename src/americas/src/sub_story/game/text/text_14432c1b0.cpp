#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14432c1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/audio/audio_141422a90.h"
#include "americas/src/sub_story/game/system/system_1416f7d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14186a560.h"
#include "americas/src/sub_story/game/text/text_141895090.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffca00.h"
#include "americas/src/sub_story/game/control/control_142a549d0.h"
#include "americas/src/sub_story/game/network/network_1436cc630.h"
#include "americas/src/sub_story/game/network/network_1436cd600.h"
#include "americas/src/sub_story/game/network/network_1436cd850.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/peds/peds_14432b500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465c4e80 *class_1465c4f30__vf1_off1(uint64_t a1, uint64_t a2)
{
    struct s_14432c1b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c4e80 *v10;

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
            v10 = ((struct class_1465c4e80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c4e80 *)(v10))->ctor(a1, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465c4f30__vf5_off1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x99a7dab5);
}

void *class_1465c4f30__vf6_off1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x99a7dab5;
    return a2;
}

struct class_14659e650 *class_1465c4f30__vf8_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbd858));
}

struct class_1465c4e80 *class_1465c4e80::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(((void *)(a2)), ((void *)(a3)));
    this->vt = ((struct class_1465c4e80_vtbl *)((void *)&g_1465c4e80));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = a2;
    return this;
}

int8_t class_1465c4e80__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0x4bdf67fe);
}

void *class_1465c4e80__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4bdf67fe;
    return a2;
}

struct class_1465c4e80 *class_1465c4e80::vf3(uint32_t a2)
{
    struct s_14432c300_32 *v1;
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

void class_1465c4e80::vf4()
{
    sub_14432c8d0(this); return;
}

int8_t class_1465c4e80::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14432c550_0 *v5;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14432c550_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            sub_14432c550(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return 1;
}

int32_t class_1465c4e80::vf6()
{
    return sub_14432c430(this);
}

int32_t sub_14432c430(struct class_1465c4e80 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_14432c490_0 *v5;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x1c_32 = 0;
        return v2;
    }
    v3 = 0;
    v2 = v1;
    do {
        v4 = v3 << 3;
        v5 = ((struct s_14432c490_0 *)(*(ptr_u *)(a1->f0x20_64 + v4)));
        if (v5 != NULL) {
            sub_14432c490(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
            *(uint64_u *)(a1->f0x20_64 + v4) = 0;
            v2 = a1->f0x1c_32;
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    a1->f0x1c_32 = 0;
    return v2;
}

void sub_14432c490(struct s_14432c490_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9;
    struct s_14432c490_32 *v2;
    void *v6;
    uint64_t v8, v10, v11, v12;

    v1 = a1->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149aa4180));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    sub_141895090(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401aded0_32 *)(((char *)(v6)) + v3 * v2->f0x8_32)));
                }
            }
        }
    }
    v7 = a1->f0x24_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = v8 << 3;
            v11 = *(uint64_u *)(a1->f0x28_64 + v10);
            if (v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 32);
                *(uint64_u *)(a1->f0x28_64 + v10) = 0;
                v9 = a1->f0x24_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    a1->f0x24_32 = 0;
    v12 = a1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_14432c550(struct s_14432c550_0 *a1)
{
    struct s_14432c550_33 *v1;
    struct s_14432c550_34 *v2;
    uint32_t v3, v8, v10, v11, v12, v17, v19, v21, v24, v27, v29, v30;
    void *v4, *v13, *v18, *v22, *v26, *v28, *v31;
    uint64_t v5, v6, v14, v16, v20, v23, v32, v33;
    struct s_14432c550_35 *v7;
    struct s_14432c550_36 *v9;
    struct s_14432c550_37 *v15, *v25;
    struct s_14432c6f0_0 *v34;

    v1 = ((struct s_14432c550_33 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432c550_34 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b6;
            v8 = a1->f0x10_32;
            if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
                return;
            }
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149aa4180));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((v8 ^ v11) > 0x1ffff) {
                return;
            }
            v12 = v9->f0x30_32;
            if ((v11 & v12) != v12) {
                return;
            }
            v13 = (void *)v9->f0x0_64;
            if (v13 == NULL) {
                return;
            }
            v14 = v7->f0x20_64;
            v16 = (uint64_t)v13 + v10 * v9->f0x8_32 + 328;
            v15 = (struct s_14432c550_37 *)a1->f0x0_64;
            v17 = *(uint32_u *)v16;
            if (((uint8_t)v17 & 2) != 0) {
                v18 = (void *)v15->f0x20_64;
                if (v18 == NULL) {
                    v19 = v17;
                } else {
                    v20 = VCALL(v18, 4)(v18, v14);
                    v21 = *(uint32_u *)v16;
                    if ((uint8_t)v20 == 0) {
                        v19 = v21;
                    } else {
                        v19 = v21 & 0xfffffffd;
                        *(uint32_u *)v16 = v19;
                    }
                }
            } else {
                v22 = (void *)v15->f0x28_64;
                if (v22 == NULL) {
                    v19 = v17;
                } else {
                    v23 = VCALL(v22, 4)(v22, v14);
                    v24 = *(uint32_u *)v16;
                    if ((uint8_t)v23 == 0) {
                        v19 = v24;
                    } else {
                        v19 = v24 | 2;
                        *(uint32_u *)v16 = v19;
                    }
                }
            }
            v25 = (struct s_14432c550_37 *)a1->f0x0_64;
            if (((uint8_t)v19 & 0x10) != 0) {
                v26 = (void *)v25->f0x38_64;
                if (v26 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 4))(v26, v14)   != 0) {
                        v27 = *(uint32_u *)v16 & 0xffffffef;
                        *(uint32_u *)v16 = v27;
                    }
                }
            } else {
                v28 = (void *)v25->f0x30_64;
                if (v28 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 4))(v28, v14)   != 0) {
                        v29 = *(uint32_u *)v16 | 0x10;
                        *(uint32_u *)v16 = v29;
                    }
                }
            }
            v30 = a1->f0x24_32;
            if (v30 == 0) {
                return;
            }
            v31 = (void *)a1->f0x28_64;
            v32 = (uint64_t)v30 << 3;
            v33 = 0;
            do {
                v34 = ((struct s_14432c6f0_0 *)(*(ptr_u *)(((char *)(v31)) + v33)));
                if (v34 != NULL) {
                    sub_14432c6f0(v34);
                }
                v33 = v33 + 8;
            } while (v32 != v33);
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_14432c550_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_14432c6f0(struct s_14432c6f0_0 *a1)
{
    struct s_14432c6f0_33 *v1;
    struct s_14432c6f0_34 *v2;
    uint32_t v3, v8, v10, v11, v12, v17, v19, v21, v24, v28, v31, v34;
    void *v4, *v13, *v18, *v22, *v26, *v29, *v33, *v35;
    uint64_t v5, v6, v14, v16, v20, v23, v27, v30;
    struct s_14432c6f0_35 *v7;
    struct s_14432c6f0_36 *v9;
    struct s_14432c6f0_37 *v15, *v25, *v32;

    v1 = ((struct s_14432c6f0_33 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432c6f0_34 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b6;
            v8 = a1->f0x0_32;
            if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
                return;
            }
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((v8 ^ v11) > 0x1ffff) {
                return;
            }
            v12 = v9->f0x30_32;
            if ((v11 & v12) != v12) {
                return;
            }
            v13 = (void *)v9->f0x0_64;
            if (v13 == NULL) {
                return;
            }
            v14 = v7->f0x20_64;
            v16 = (uint64_t)v13 + v10 * v9->f0x8_32 + 140;
            v15 = (struct s_14432c6f0_37 *)a1->f0x8_64;
            v17 = *(uint32_u *)v16;
            if (((uint8_t)v17 & 2) != 0) {
                v18 = (void *)v15->f0x28_64;
                if (v18 == NULL) {
                    v19 = v17;
                } else {
                    v20 = VCALL(v18, 4)(v18, v14);
                    v21 = *(uint32_u *)v16;
                    if ((uint8_t)v20 == 0) {
                        v19 = v21;
                    } else {
                        v19 = v21 & 0xfffffffd;
                        *(uint32_u *)v16 = v19;
                    }
                }
            } else {
                v22 = (void *)v15->f0x30_64;
                if (v22 == NULL) {
                    v19 = v17;
                } else {
                    v23 = VCALL(v22, 4)(v22, v14);
                    v24 = *(uint32_u *)v16;
                    if ((uint8_t)v23 == 0) {
                        v19 = v24;
                    } else {
                        v19 = v24 | 2;
                        *(uint32_u *)v16 = v19;
                    }
                }
            }
            v25 = (struct s_14432c6f0_37 *)a1->f0x8_64;
            if (((uint8_t)v19 & 4) != 0) {
                v26 = (void *)v25->f0x50_64;
                if (v26 != NULL) {
                    v27 = VCALL(v26, 4)(v26, v14);
                    v28 = *(uint32_u *)v16;
                    if ((uint8_t)v27 == 0) {
                        v19 = v28;
                    } else {
                        v19 = v28 & 0xfffffffb;
                        *(uint32_u *)v16 = v19;
                    }
                }
            } else {
                v29 = (void *)v25->f0x48_64;
                if (v29 != NULL) {
                    v30 = VCALL(v29, 4)(v29, v14);
                    v31 = *(uint32_u *)v16;
                    if ((uint8_t)v30 == 0) {
                        v19 = v31;
                    } else {
                        v19 = v31 | 4;
                        *(uint32_u *)v16 = v19;
                    }
                }
            }
            v32 = (struct s_14432c6f0_37 *)a1->f0x8_64;
            if (((uint8_t)v19 & 0x20) != 0) {
                v33 = (void *)v32->f0x40_64;
                if (v33 == NULL) {
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 4))(v33, v14)   == 0) {
                    return;
                }
                v34 = *(uint32_u *)v16 & 0xffffffdf;
            } else {
                v35 = (void *)v32->f0x38_64;
                if (v35 == NULL) {
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 4))(v35, v14)   == 0) {
                    return;
                }
                v34 = *(uint32_u *)v16 | 0x20;
            }
            *(uint32_u *)v16 = v34;
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_14432c6f0_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_14432c8d0(struct class_1465c4e80 *a1)
{
    struct s_14432c8d0_32 *v1;
    struct s_14432c8d0_33 *v2;
    uint32_t v3, v18, v21, v22;
    void *v4, *v11, *v12, *v20;
    uint64_t v5, v6, v8, v13, v14, v16, v19, v23;
    struct s_14432c8d0_34 *v7;
    struct s_14432c8d0_35 *v9;
    uint16_t v10;
    struct s_14432c8d0_36 *v15;
    struct s_14432ca70_0 *v17;

    v1 = (struct s_14432c8d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432c8d0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x741eeb28)   == 0) goto continue_b6;
            v8 = ((uint64_t)(sub_14432bb00(((struct s_140019090_34 *)(v7)), ((struct s_140214ba0_0 *)(v1)))));
            if (v8 == 0) {
                return;
            }
            v9 = (struct s_14432c8d0_35 *)a1->f0x28_64;
            v10 = v9->f0x18_16;
            if (v10 == 0) {
                return;
            }
            v11 = (void *)v9->f0x10_64;
            v12 = (void *)(v8 + 32);
            v13 = (uint32_t)v10 << 3;
            v14 = 0;
            for (;;) {
                v15 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v11)) + v14)));
                if (v15 == NULL) goto continue_b22;
                v16 = ((uint64_t)(sub_1436d4920(((struct s_140c86290_0 *)(*(uint64_u *)&g_14a9b3e18)), v15->f0x4_32, ((struct s_1401013c0_1 *)(v12)))));
                if (v16 == 0) goto continue_b22;
                v17 = (struct s_14432ca70_0 *)sub_144f97130(48);
                sub_14432ca70(v17, a1, v15, v7, v16);
                sub_14432cad0(v17);
                v18 = a1->f0x1c_32;
                if (v18 != a1->f0x18_32) {
                    v19 = v18;
                    v20 = (void *)a1->f0x20_64;
                } else {
                    v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                    v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                    v22 = a1->f0x1c_32;
                    if (v22 != 0) {
                        memcpy(v20, ((void *)(a1->f0x20_64)), (uint64_t)v22 << 3);
                    }
                    v23 = a1->f0x20_64;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    a1->f0x20_64 = (uint64_t)v20;
                    a1->f0x18_32 = v21;
                    v19 = a1->f0x1c_32;
                }
                a1->f0x1c_32 = v19 + 1;
                *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v17;
            continue_b22:
                v14 = v14 + 8;
                if (v13 == v14) {
                    return;
                }
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_14432c8d0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

struct s_14432ca70_0 *sub_14432ca70(struct s_14432ca70_0 *a1, struct class_1465c4e80 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14432ca70_32 *v2;
    uint32_t v3;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x10_32 = 0x1ffff;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149aa4180));
    v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    a1->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    return a1;
}

void sub_14432cad0(struct s_14432cad0_0 *a1)
{
    struct s_14432cad0_32 *v1;
    void *v2, *v9, *v16, *v21, *v29;
    struct s_14432cad0_33 *v3;
    struct s_14432cad0_35 *v4;
    struct s_14432cad0_34 *v5;
    uint32_t v6, v7, v19, v27, v30, v31;
    uint16_t v8, v15, v20;
    uint64_t v10, v11, v17, v18, v22, v23, v28, v32;
    struct class_146625cf0 *v12;
    struct s_14432cad0_36 *v13;
    struct class_146625cc0 *v14;
    struct s_14432cad0_37 *v24;
    struct s_14432cad0_38 *v25;
    struct s_14432cda0_0 *v26;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149aa4180));
    v2 = (void *)(v1->f0x0_64 + (a1->f0x10_32 & 0x1ffff) * v1->f0x8_32);
    v3 = (struct s_14432cad0_33 *)sub_144f200a0(*(uint32_u *)(((char *)(v2)) + 72));
    if (v3 == NULL) {
        v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
    } else {
        v5 = (struct s_14432cad0_34 *)sub_144ef6280(v3->f0x9c_32);
        v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
        if (v5 != NULL) {
            v5->f0x2c_32 = (v5->f0x2c_32 & 0x7fffffff) | (v4->f0xc_32 << 31);
            v5->f0x30_32 = (v5->f0x30_32 & 0xffffefff) | ((v4->f0xc_32 & 4) << 10);
            v5->f0x38_32 = (v5->f0x38_32 & 0xfff7ffff) | ((v4->f0xc_32 & 2) << 18);
            v6 = v5->f0x4c_32;
            v7 = (v6 & 0xefffffff) | ((v4->f0xc_32 & 8) << 25);
            v5->f0x4c_32 = (((v4->f0xc_32 << 25) ^ v6) & 0x20000000) ^ v7;
            v5->f0x4c_32 = v7;
        }
    }
    v8 = v4->f0x18_16;
    if (v8 != 0) {
        v9 = (void *)v4->f0x10_64;
        v10 = (uint32_t)v8 << 2;
        v11 = 0;
        do {
            sub_1436d8d20(((struct s_1436d8d20_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, *(uint32_u *)(((char *)(v9)) + v11), 0);
            v11 = v11 + 4;
        } while (v10 != v11);
        v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
    }
    if (v4->f0x8_32 != 0) {
        v12 = (struct class_146625cf0 *)sub_144f97130(16);
        *(uint128_t *)v12 = 0;
        v12->vt = ((struct class_146625cf0_vtbl *)((void *)&g_146625cf0));
        v12->f0x8_32 = v4->f0x8_32;
        sub_1436d9160(((struct s_1436d9160_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, v12);
        v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
    }
    v13 = (struct s_14432cad0_36 *)v4->f0x40_64;
    if (v13 != NULL) {
        if (v13->f0x0_32 != 0) {
            v14 = (struct class_146625cc0 *)sub_144f97130(16);
            *(uint128_t *)v14 = 0;
            v14->vt = ((struct class_146625cc0_vtbl *)((void *)&g_146625cc0));
            v14->f0x8_32 = *(uint32_u *)v4->f0x40_64;
            sub_1436d9160(((struct s_1436d9160_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, v14);
            v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
            v13 = (struct s_14432cad0_36 *)v4->f0x40_64;
        }
        v15 = v13->f0x10_16;
        if (v15 != 0) {
            v16 = (void *)v13->f0x8_64;
            v17 = (uint32_t)v15 << 2;
            v18 = 0;
            do {
                v19 = *(uint32_u *)(((char *)(v16)) + v18);
                if (v19 != 0) {
                    sub_1436d8e90(((struct s_1436d8e90_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, v19, 0);
                }
                v18 = v18 + 4;
            } while (v17 != v18);
            v4 = (struct s_14432cad0_35 *)a1->f0x0_64;
        }
    }
    v20 = v4->f0x50_16;
    if (v20 == 0) {
        return;
    }
    v21 = (void *)v4->f0x48_64;
    v22 = (uint32_t)v20 << 3;
    v23 = 0;
    do {
        v24 = ((struct s_140242ce0_33 *)(*(ptr_u *)(((char *)(v21)) + v23)));
        if (v24 == NULL) goto continue_b30;
        v25 = (struct s_14432cad0_38 *)sub_1416f7d50(((struct class_14648d780 *)(v2)), v24->f0x10_32);
        v25->f0x440_32 = v24->f0x0_32;
        v26 = (struct s_14432cda0_0 *)sub_144f97130(32);
        sub_14432cda0(v26, a1->f0x18_64, v24, a1->f0x8_64, ((uint64_t)(v25)));
        sub_14432ce00(v26);
        v27 = a1->f0x24_32;
        if (v27 != a1->f0x20_32) {
            v28 = v27;
            v29 = (void *)a1->f0x28_64;
        } else {
            v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v29 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
            v31 = a1->f0x24_32;
            if (v31 != 0) {
                memcpy(v29, ((void *)(a1->f0x28_64)), (uint64_t)v31 << 3);
            }
            v32 = a1->f0x28_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a1->f0x28_64 = (uint64_t)v29;
            a1->f0x20_32 = v30;
            v28 = a1->f0x24_32;
        }
        a1->f0x24_32 = v28 + 1;
        *(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 3)) = v26;
    continue_b30:
        v23 = v23 + 8;
    } while (v22 != v23);
    return;
}

struct s_14432cda0_0 *sub_14432cda0(struct s_14432cda0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14432cda0_32 *v3;

    v1 = a5;
    a1->f0x0_32 = 0x1ffff;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x0_32 = v2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = a4;
    a1->f0x18_64 = a2;
    return a1;
}

void sub_14432ce00(struct s_14432ce00_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_14432ce00_32 *v2;
    uint64_t v5, v10, v11;
    struct s_14432ce00_33 *v7;
    uint16_t v8;
    void *v9;
    struct class_146625a20 *v12;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
    } else {
        v5 = 0;
    }
    v7 = (struct s_14432ce00_33 *)a1->f0x8_64;
    v8 = v7->f0x20_16;
    if (v8 != 0) {
        v9 = (void *)v7->f0x18_64;
        v10 = (uint32_t)v8 << 2;
        v11 = 0;
        do {
            sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(v5)), *(uint32_u *)(((char *)(v9)) + v11), 0);
            v11 = v11 + 4;
        } while (v10 != v11);
        v7 = (struct s_14432ce00_33 *)a1->f0x8_64;
    }
    if (v7->f0x14_32 == 0) {
        return;
    }
    v12 = (struct class_146625a20 *)sub_144f97130(16);
    *(uint128_t *)v12 = 0;
    v12->vt = ((struct class_146625a20_vtbl *)((void *)&g_146625a20));
    v12->f0x8_32 = v7->f0x14_32;
    sub_14186a560(((struct s_14186a560_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(v5)), v12); return;
}

void class_1465c4e80::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_1465c4e80_vtbl *)((void *)&g_1465c4e80));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}
