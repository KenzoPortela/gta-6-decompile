#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e59160.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/peds/peds_141567b30.h"
#include "americas/src/sub_story/game/scene/scene_141fe1f10.h"
#include "americas/src/sub_story/game/scene/scene_142e58260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145cf78c0.h"
#include "americas/src/sub_story/game/peds/peds_145d14160.h"
#include "americas/src/sub_story/game/scene/scene_145d141b0.h"

int8_t class_146387300::vf4()
{
    struct s_142e59160_32 *v1;
    struct s_142e59160_33 *v2, *v22, *v23;
    struct s_142e59160_34 *v3, *v11;
    uint32_t v4, v5, v10, v17, v18, v19, v20;
    void *v6, *v7, *v13, *v14;
    uint64_t v8, v9, v15, v16;
    uint32_t v12;
    struct s_141421c80_0 *v21;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149fefb08));
    v2 = (struct s_142e59160_33 *)this->f0x10_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x10_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_140049890_34 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                    v9 = v9 + 4;
                    if (__builtin_expect(!!(v8 == v9), 1)) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v12 = v1->f0x14_32 - 1;
                if (v12 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v13 = (void *)v1->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v4) break;
                    if (v19 > v4) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v11 == NULL) {
                v3 = NULL;
            } else {
                v3 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    }
L_b20:
    this->f0x28_64 = (uint64_t)v3;
    v20 = v2->f0x80_32;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82060));
        if (v21 != NULL) {
            v22 = (struct s_142e59160_33 *)sub_141421c80(v21, v20);
            if (v22 != NULL) {
                v23 = v22->f0x19_8 != 0 ? v22 : NULL;
                this->f0x30_64 = (uint64_t)v23;
                return 1;
            }
        }
        v23 = NULL;
        this->f0x30_64 = (uint64_t)v23;
        return 1;
    }
    v23 = NULL;
    this->f0x30_64 = (uint64_t)v23;
    return 1;
}

struct class_14638cfb0 *sub_142e59290(void)
{
    struct class_14638cfb0 *v1;

    v1 = (struct class_14638cfb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14638cfb0_vtbl *)((void *)&g_14638cfb0));
        v1->f0x10_32 = 0;
    }
    return v1;
}

struct class_1463872c0 *class_14638cfb0::vf4()
{
    struct class_1463872c0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463872c0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463872c0 *)(v1))->ctor(this);
    }
    v2 = *(uint64_u *)&g_148568140;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d141b0()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145cf78c0(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return v1;
}

void class_14638cfb0::vf6()
{
    struct s_142e59340_32 *v1;
    uint32_t v2, v3, v5, v10, v12, v18, v19, v20, v27;
    struct s_142e59340_33 *v4, *v11;
    void *v6, *v7, *v14, *v15, *v21, *v22, *v26;
    uint64_t v8, v9, v16, v17, v23, v24, v25;
    uint32_t v13;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568140));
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

struct class_14638ca90 *class_14638ca90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14638ca90_vtbl *)((void *)&g_14638ca90));
    if (*(uint64_u *)&g_148568140 == (uint64_t)this) {
        *(uint64_u *)&g_148568140 = 0;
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

struct class_1463872c0 *class_1463872c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1463872c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbfcf66bc) | (a2 == 0x61c40c5);
}

void *class_1463872c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x61c40c5;
    return a2;
}

void class_1463872c0::dtor()
{
    this->vt = ((struct class_1463872c0_vtbl *)((void *)&g_1463872c0));
    sub_142e595b0(this);
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 40)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_142e595b0(struct class_1463872c0 *a1)
{
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x28_64))) == 0) {
        return;
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 40))); return;
}

struct class_14638b4b0 *sub_142e595e0(void)
{
    struct class_14638b4b0 *v1;

    v1 = (struct class_14638b4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_14638b4b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142e59610(uint64_t a1, struct class_14638b4b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b4b0 *)(a2))->ctor(); return;
}

struct class_14638b4b0 *class_14638b4b0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461689e0;
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b4b0_vtbl *)((void *)&g_14638b4b0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3c449ba641200000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f8000003f800000;
    this->f0x78_64 = 0x3f8000003f800000;
    this->f0x80_32 = 0x41000000;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xbf31ab4bbac49ba6;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xbac49ba600000000;
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 160)));
    this->f0x2c_32 = 0x9746f072;
    return this;
}

struct class_14638b4b0 *class_14638b4b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14638b4b0_vtbl *)((void *)&g_14638b4b0));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 160)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_146387280 *class_14638b4b0::vf4()
{
    struct class_146387280 *v1;
    struct s_142e596f0_32 *v2;
    struct class_14638ca70 *v3;
    uint32_t v4, v7, v8, v10, v11, v14, v15;
    uint64_t v5, v9, v12, v13, v17, v18;
    void *v6, *v16, *v19;

    v1 = (struct class_146387280 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_146387280 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_147c82060));
    if (v2 == NULL) {
        v3 = (struct class_14638ca70 *)sub_144f97130(48);
        if (v3 != NULL) {
            v3->f0x8_32 = 0xb75fd90c;
            v3->vt = ((struct class_14638ca70_vtbl *)((void *)&g_14638ca70));
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x28_64 = 0;
            v3->f0x21_32 = 0x10000;
            *(ptr_u *)&g_147c82060 = v3;
            v3->f0x20_8 = 1;
        }
        v4 = *(uint32_u *)&g_14856468c;
        if (v4 != *(uint32_u *)&g_148564688) {
            v5 = v4;
            v6 = *(ptr_u *)&g_148564690;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = *(uint32_u *)&g_14856468c;
            if (v8 != 0) {
                memcpy(v6, ((void *)(*(uint64_u *)&g_148564690)), (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_148564690;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_148564690 = v6;
            *(uint32_u *)&g_148564688 = v7;
            v5 = *(uint32_u *)&g_14856468c;
        }
        *(uint32_u *)&g_14856468c = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        v2 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_148564690 + ((uint64_t)(*(uint32_u *)&g_14856468c - 1) << 3))));
        *(ptr_u *)&g_147c82060 = v2;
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
    return v1;
}

void class_14638b4b0::vf6()
{
    struct s_142e598e0_32 *v1;
    uint32_t v2, v3, v5, v10, v12, v18, v19, v20, v27;
    struct s_142e598e0_33 *v4, *v11;
    void *v6, *v7, *v14, *v15, *v21, *v22, *v26;
    uint64_t v8, v9, v16, v17, v23, v24, v25;
    uint32_t v13;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_147c82060));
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

struct class_14659e650 *class_14638b4b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a3f820));
}

struct class_146387280 *class_146387280::ctor(struct class_14638b4b0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_146387280_vtbl *)((void *)&g_146387280));
    this->f0x28_64 = 0;
    return this;
}

struct class_14638ca70 *class_14638ca70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14638ca70_vtbl *)((void *)&g_14638ca70));
    if (*(uint64_u *)&g_147c82060 == (uint64_t)this) {
        *(uint64_u *)&g_147c82060 = 0;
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
