#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144696e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140b71910.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/scene/scene_14186bd10.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/peds/peds_142970ad0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_142d31e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_142fd9d10.h"
#include "americas/src/sub_story/game/camera/camera_143049940.h"
#include "americas/src/sub_story/game/physics/physics_143bb59c0.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

struct class_14665eaa0 *class_14665eaa0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665eaa0_vtbl *)((void *)&g_14665eaa0));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0x108_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 264);
    }
    this->f0x110_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x175;
    if ((*(uint8_t *)&g_14a95503e & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x20000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x20000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x20000000000000);
    }
    return this;
}

struct class_14665eaa0 *class_14665eaa0::deleting_dtor(uint32_t a2)
{
    struct s_144696ee0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144697780(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_14665eaa0 *class_14665eaa0::vf4()
{
    struct s_144696fb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665eaa0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_14665eaa0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665eaa0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)), ((struct s_1400016d0_33 *)(this->f0x108_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14665eaa0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144697110_1 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_144697110_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144697660(this, v1);
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1446976c0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144697690(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144697750(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144697730(this, v1);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

uint64_t class_14665eaa0::vf132(struct class_1462f7170 *a2)
{
    struct s_144697110_33 *v1;
    struct s_144697110_35 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20;
    struct s_144697110_34 *v12;

    if ((*(uint32_u *)(this->f0x20_64 + 208) & 0x7ff) == 33) {
        v1 = (struct s_144697110_33 *)sub_1450f21c0(a2->f0x9c_32);
        if (v1 == NULL || (v1->f0x4ac_32 & 0xf) != 6) {
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf85();
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf84();
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) {
                    __trap("bp");
                }
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 != v6) {
                    v3 = v7 ? v3 : v6;
                } else {
                    break;
                }
            }
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 != NULL) {
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_1463af270 *)((struct class_1463af270 *)v11))->ctor();
                return (uint64_t)v11;
            }
        } else {
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0x1fffe) {
                    __trap("bp");
                }
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                v17 = v13 == v16;
                if (v13 != v16) {
                    v13 = v17 ? v13 : v16;
                } else {
                    break;
                }
            }
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 != NULL) {
                v11 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v11);
                }
                ((struct class_1466dac00 *)((struct class_1466dac00 *)v11))->ctor_2(0x9eaf445);
                return (uint64_t)v11;
            }
        }
        __trap("bp");
    }
    return 0;
}

uint64_t class_14665eaa0::vf133(struct class_1462f7170 *a2)
{
    uint32_t v1, v9, v19, v22;
    struct s_144697270_34 *v2;
    struct s_144697270_37 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v17, v20, v24;
    bool v8, v18;
    void *v11, *v21;
    struct class_1463fa7c0 *v12;
    struct s_144697270_35 *v13;
    struct s_144697270_33 *v23;
    uint8_t local_24[4];

    v1 = a2->f0x9c_32;
    if (sub_144dd7510(v1) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x20) == 0) {
        if (this->f0x68_32 == 0) {
            return 0;
        }
        return this->f0x20_64;
    }
    if ((*(uint32_u *)(this->f0x20_64 + 208) & 0x7ff) != 33) {
        if (this->f0x68_32 == 0) {
            return 0;
        }
        return this->f0x20_64;
    }
    v2 = (struct s_144697270_34 *)sub_1450f21c0(v1);
    if (v2 == NULL || (v2->f0x4ac_32 & 0xf) != 6) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf85();
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf84();
        v3 = ((struct s_144697270_37 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) {
                __trap("bp");
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = v3->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
        v11 = (void *)v3->f0x0_64;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = ((struct class_1463fa7c0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
        if (v3->f0x18_64 != 0) {
            sub_14004c030(((struct class_146628a10 *)(v3)), v12);
        }
        ((struct class_1463af270 *)((struct class_1463af270 *)v12))->ctor();
    } else {
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0x1fffe) {
                __trap("bp");
            }
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (v14 != v17) {
                v14 = v18 ? v14 : v17;
            } else {
                break;
            }
        }
        v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
        v20 = v13->f0x28_64 + v15;
        *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
        v21 = (void *)v13->f0x0_64;
        if (v21 == NULL) {
            __trap("bp");
        }
        v12 = ((struct class_1463fa7c0 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
        if (v13->f0x18_64 != 0) {
            sub_14004c030(v13, v12);
        }
        v22 = (*(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43) & 8) == 0 ? (uint32_t)0xe1e497d5 : 0x427ae27;
        ((struct class_1466dac00 *)((struct class_1466dac00 *)v12))->ctor_2(v22);
    }
    v23 = (struct s_144697270_33 *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 6))(v23, 0, 0, local_24)   != 0) {
        v24 = v12->vt->vf4__purecall(v12);
        return v24;
    }
    if (this->f0x68_32 != 0) {
        return this->f0x20_64;
    }
    return 0;
}

uint64_t class_14665eaa0__vf134(uint64_t a1, struct s_144697440_1 *a2)
{
    uint32_t v1, v4, v6, v17, v27;
    struct s_144697440_32 *v2;
    struct s_144697440_33 *v3;
    struct s_142dc3b00_0 *v5;
    struct s_144697440_34 *v7, *v9;
    uint64_t v8, v12, v13, v14, v15, v18, v22, v23, v24, v25, v28;
    struct s_144697440_35 *v10;
    struct s_144697440_37 *v11;
    bool v16, v26;
    void *v19, *v20, *v29;
    struct s_144697440_36 *v21;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144697440_32 *)sub_145049640(v1);
    v3 = (struct s_144697440_33 *)sub_144da10f0(v1);
    sub_14191d9b0(((struct s_1400016d0_33 *)(a2)), 200.0f, 0);
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf40(0, 0, 0);
    sub_143bb59c0(((struct s_1400016d0_33 *)(a2)));
    v2->f0x18_8 = v2->f0x18_8 & 0xfe;
    v2->f0x10_64 = v2->f0x10_64 & 0xfffeffffdfffffff;
    v4 = a2->f0x9c_32;
    v5 = (struct s_142dc3b00_0 *)sub_140d01e10(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_142dc3b00(v5, 0);
        v6 = a2->f0x9c_32;
    }
    a2->f0xec_8 = a2->f0xec_8 & 0x7f;
    sub_142b838a0(v6);
    v7 = (struct s_144697440_34 *)v3->f0x650_64;
    if (v7->f0x20_64 == 0 && v7->f0x48_64 == 0) {
        v8 = ((uint64_t)(sub_142970ad0(((struct s_1400016d0_33 *)(a2)), 0)));
        v9 = (struct s_144697440_34 *)v3->f0x650_64;
        VCALL(v9, 8)(v9, v8, 5);
        VCALL(&v3->f0x640_64, 5)(((char *)((void *)v3)) + 1600);
    }
    v10 = (struct s_144697440_35 *)sub_1450f21c0(a2->f0x9c_32);
    if (v10 == NULL || (v10->f0x4ac_32 & 0xf) != 6) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf85();
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf84();
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) {
                __trap("bp");
            }
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 != v15) {
                v12 = v16 ? v12 : v15;
            } else {
                break;
            }
        }
        v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
        v18 = v11->f0x28_64 + v13;
        *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
        v19 = (void *)v11->f0x0_64;
        if (v19 == NULL) {
            __trap("bp");
        }
        v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
        if (v11->f0x18_64 != 0) {
            sub_14004c030(v11, v20);
        }
        ((struct class_1463af270 *)((struct class_1463af270 *)v20))->ctor();
    } else {
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) {
                __trap("bp");
            }
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (v22 != v25) {
                v22 = v26 ? v22 : v25;
            } else {
                break;
            }
        }
        v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
        v28 = v21->f0x28_64 + v23;
        *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
        v29 = (void *)v21->f0x0_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v20 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v20);
        }
        ((struct class_1466dac00 *)((struct class_1466dac00 *)v20))->ctor_2(0x9eaf445);
    }
    return (uint64_t)v20;
}

int8_t sub_144697660(struct class_14665eaa0 *a1, struct s_144697440_1 *a2)
{
    uint64_t v1;

    v1 = class_14665eaa0__vf134(((uint64_t)((struct class_14665eaa0 *)__noarg)), a2);
    a1->f0x110_64 = v1;
    return v1 == 0;
}

void sub_144697690(struct class_14665eaa0 *a1)
{
    struct s_1452dfc40_1 *v1;

    v1 = (struct s_1452dfc40_1 *)a1->f0x110_64;
    if (v1 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
        a1->f0x110_64 = 0;
    }
    return;
}

int32_t sub_1446976c0(struct class_14665eaa0 *a1, struct s_144697270_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1->f0x68_32 == 0) {
        return 1;
    }
    if (a1->f0x20_64 == 0) {
        return 1;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v1 = 0;
    } else {
        v2 = ((struct class_14665eaa0 *)(a1))->vf133(a2);
        if (v2 == 0) {
            return 1;
        }
        if (a1->f0x68_32 == 0) {
            v3 = 0;
        } else {
            v3 = a1->f0x20_64;
        }
        if (v2 == v3) {
            v1 = 0;
        } else {
            a1->f0x110_64 = v2;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            v1 = 0;
        }
    }
    return v1;
}

void sub_144697730(struct class_14665eaa0 *a1, struct s_144697110_1 *a2)
{
    a1->f0x110_64 = ((struct class_14665eaa0 *)(a1))->vf132(a2);
    return;
}

int32_t sub_144697750(struct class_14665eaa0 *a1)
{
    uint32_t v1;

    if (a1->f0x110_64 == 0) {
        v1 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v1 = 0;
    }
    return v1;
}

void sub_144697780(struct class_14665eaa0 *a1)
{
    struct s_1450cb0e0_0 *v1, *v4;
    struct s_1450cb0e0_0 *v2, *v3;

    if (a1->f0x100_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 256);
        }
        a1->f0x100_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x108_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1450cb0e0_0 *)a1->f0x108_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 264);
        }
        a1->f0x108_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1450cb0e0_0 *)a1->f0x108_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)a1)) + 264);
        }
    }
    a1->f0x108_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
