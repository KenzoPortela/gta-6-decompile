#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432da470.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463e5f30 *sub_1432da470(void)
{
    struct class_1463e5f30 *v1;

    v1 = (struct class_1463e5f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463e5f30_vtbl *)((void *)&g_1463e5f30));
        v1->f0x8_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_1432da4b0(uint64_t a1, struct class_1463e5f30 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463e5f30_vtbl *)((void *)&g_1463e5f30));
        a2->f0x8_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_1463e5f30 *class_1463e5f30::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;

    this->vt = ((struct class_1463e5f30_vtbl *)((void *)&g_1463e5f30));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 3)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v4 = (void *)this->f0x28_64;
    v5 = this->f0x24_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 5;
        do {
            VCALL(v4, 3)(v4, 0);
            v4 = ((char *)(v4)) + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
        v4 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v7 = this->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_1463e5f30::vf4()
{
    struct class_1463df760 *v1;
    struct s_1432da5e0_32 *v2;
    struct class_1463e8540 *v3;
    uint32_t v4, v7, v8, v10, v11, v14, v15;
    uint64_t v5, v9, v12, v13, v17, v18;
    void *v6, *v16, *v19;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463df760 *)(v1))->ctor(((struct class_1463df710 *)(this)));
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1485681d8));
    if (v2 == NULL) {
        v3 = (struct class_1463e8540 *)sub_144f97130(48);
        if (v3 != NULL) {
            v3->f0x8_32 = 0x67d0e5bc;
            v3->vt = ((struct class_1463e8540_vtbl *)((void *)&g_1463e8540));
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x28_64 = 0;
            v3->f0x21_32 = 0x10000;
            *(ptr_u *)&g_1485681d8 = v3;
            v3->f0x20_8 = 0;
            ((struct class_1463e8540 *)(v3))->sub_1432da950();
        }
        v4 = *(uint32_u *)&g_14a4a030c;
        if (v4 != *(uint32_u *)&g_14a4a0308) {
            v5 = v4;
            v6 = *(ptr_u *)&g_14a4a0310;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = *(uint32_u *)&g_14a4a030c;
            if (v8 != 0) {
                memcpy(v6, ((void *)(*(uint64_u *)&g_14a4a0310)), (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_14a4a0310;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_14a4a0310 = v6;
            *(uint32_u *)&g_14a4a0308 = v7;
            v5 = *(uint32_u *)&g_14a4a030c;
        }
        *(uint32_u *)&g_14a4a030c = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        v2 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3))));
        *(ptr_u *)&g_1485681d8 = v2;
    }
    v10 = v2->f0x14_32;
    v11 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v10 != v2->f0x10_32) {
        v12 = v10;
        v13 = v2->f0x18_64;
    } else {
        v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = v2->f0x14_32;
        v16 = (void *)v2->f0x18_64;
        if (v15 != 0) {
            v17 = (uint64_t)v15 << 2;
            v18 = 0;
            do {
                v19 = (void *)(v13 + v18);
                if (v19 != NULL) {
                    *(uint32_u *)v19 = *(uint32_u *)(((char *)(v16)) + v18);
                }
                v18 = v18 + 4;
            } while (v17 != v18);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v2->f0x18_64 = v13;
        v2->f0x10_32 = v14;
        v12 = v2->f0x14_32;
    }
    v2->f0x14_32 = v12 + 1;
    if (v13 != 0) {
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v11;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return 0;
}

void class_1463e5f30::vf6()
{
    struct s_1432da7d0_32 *v1;
    uint32_t v2, v3, v5, v10, v12, v18, v19, v20, v27;
    struct s_1432da7d0_33 *v4, *v11;
    void *v6, *v7, *v14, *v15, *v21, *v22, *v26;
    uint64_t v8, v9, v16, v17, v23, v24, v25;
    uint32_t v13;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_1485681d8));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        v3 = v1->f0x14_32;
        v4 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v5 = v1->f0x14_32;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)v1->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = (uint64_t)v5 << 2;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(((char *)(v6)) + v9);
                v11 = ((struct s_140ed14d0_33 *)(((char *)(v7)) + v10));
                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v2) {
                    v3 = v5;
                    break;
                }
                v9 = v9 + 4;
                if (v8 == v9) {
                    v3 = v5;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        } else {
            v12 = v1->f0x14_32;
            v13 = v12 - 1;
            if (v13 < 0) {
                v3 = v12;
                v4 = NULL;
                goto L_b21;
            }
            v14 = (void *)v1->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v16 = 0;
            v17 = (uint32_t)v13;
            for (;;) {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                v11 = ((struct s_140ed14d0_33 *)(((char *)(v15)) + v19));
                v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v11 : (uint64_t)v19) + 32);
                if (__builtin_expect(!!(v20 == v2), 0)) {
                    v3 = v12;
                    break;
                }
                if (v20 > v2) {
                    v17 = v18 - 1;
                } else {
                    v16 = v18 + 1;
                }
                if ((int32_t)v16 > (int32_t)v17) {
                    v3 = v12;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        }
        if (v11 == NULL) {
            v4 = NULL;
        } else {
            v4 = v11->f0x19_8 != 0 ? v11 : NULL;
        }
    }
L_b21:
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        VCALL(v4, 0)(v4, 1); return;
    }
    v21 = (void *)v1->f0x18_64;
    v22 = *(ptr_u *)&g_14ab83ec0;
    v23 = (uint64_t)v3 << 2;
    v24 = v23 - 4;
    v25 = 0;
    for (;;) {
        v26 = ((char *)(v21)) + v25;
        v27 = *(uint32_u *)v26;
        if ((v27 == 0 ? (uint64_t)v27 : (uint64_t)v22 + v27) == (uint64_t)v4) break;
        v25 = v25 + 4;
        if (v23 == v25) {
            if (v4 == NULL) {
                return;
            }
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    if (v24 != v25) {
        memmove(v26, ((char *)(v26)) + 4, v23 - v25 - 4);
        v3 = v1->f0x14_32;
    }
    v1->f0x14_32 = v3 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

struct class_14659e650 *class_1463e5f30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aef210));
}

void class_1463e8540::sub_1432da950()
{
    struct class_1463e5f30 *v1;
    uint64_t v2;
    struct class_1463df760 *v3;

    v1 = (struct class_1463e5f30 *)sub_144f97130(64);
    *(uint128_t *)v1 = 0;
    v1->vt = ((struct class_1463e5f30_vtbl *)((void *)&g_1463e5f30));
    *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "__DEFAULT__",   &v2);
    v1->f0x8_32 = v2;
    v3 = (struct class_1463df760 *)sub_144f97130(40);
    if (v3 != NULL) {
        ((struct class_1463df760 *)(v3))->ctor(((struct class_1463df710 *)(v1)));
    }
    this->f0x28_64 = (uint64_t)v3;
    return;
}

struct class_1463e8540 *class_1463e8540::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8540_vtbl *)((void *)&g_1463e8540));
    if (*(uint64_u *)&g_1485681d8 == (uint64_t)this) {
        *(uint64_u *)&g_1485681d8 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
