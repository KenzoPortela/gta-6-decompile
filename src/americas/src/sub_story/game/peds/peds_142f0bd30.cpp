#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/task/ai_140ed9f40.h"
#include "americas/src/sub_story/game/peds/peds_1410376c0.h"
#include "americas/src/sub_story/game/peds/peds_14130d100.h"
#include "americas/src/sub_story/game/peds/peds_14130d150.h"
#include "americas/src/sub_story/game/peds/peds_14130d180.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"
#include "americas/src/sub_story/game/renderer/renderer_1413edd70.h"
#include "americas/src/sub_story/game/task/ai_14152db50.h"
#include "americas/src/sub_story/game/task/ai_1416725d0.h"
#include "americas/src/sub_story/game/script/script_1416a3d50.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd10.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"
#include "americas/src/sub_story/game/peds/peds_1426390f0.h"
#include "americas/src/sub_story/game/camera/camera_143332f70.h"
#include "americas/src/sub_story/game/camera/camera_143333050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/audio/audio_145823e10.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8cc10.h"

void sub_142f0bd30(struct s_142f0bd30_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    return;
}

uint64_t sub_142f0bd40(struct s_142f0bd40_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x20_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        return v2;
    }
    a1->f0x20_8 = v1 | 5;
    return sub_142f0bd60(((struct class_1463a8170 *)(a1)), 1, a3);
}

uint64_t sub_142f0bd60(struct s_142f0bd60_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[24];

    v1 = (void *)(*(uint64_u *)&g_1492e0470 + 160);
    VCALL(a1, 2)(a1, &local_6c);
    v2 = (uint64_t)a2 | 0x100000000;
    sub_141a7bd10(((struct s_1401807d0_0 *)(local_60)), local_6c);
    sub_145458010(((struct s_140a7bec0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_60)), 2, v2);
    sub_143332f70(a1);
    sub_1426390f0(a1);
    ((struct class_1463a0470 *)((struct class_1463a0470 *)local_40))->ctor_3(a1);
    sub_142f0be90(((struct class_1463a0480 *)(*(uint64_u *)&g_149dc62b8)), ((struct s_1400fcfb0_32 *)(local_40)));
    *(ptr_u *)&local_60[8] = (void *)sub_142f0c220;
    *(ptr_u *)local_60 = &local_68;
    local_68 = (uint64_t)a1;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v3 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)))));
    if (a3 != 0) {
        v3 = sub_142f0c290(a1);
    }
    return v3;
}

struct class_1463a0470 *class_1463a0470::ctor_3(struct class_1463a8170 *a2)
{
    this->vt = ((struct class_1463a0470_vtbl *)((void *)&g_1463a0470));
    VCALL(a2, 2)(a2, ((char *)((void *)this)) + 8);
    this->f0xc_32 = *(uint32_u *)(a2->f0x8_64 + 48);
    this->f0x10_32 = *(uint32_u *)(a2->f0x8_64 + 52);
    return this;
}

uint64_t sub_142f0be90(struct class_1463a0480 *a1, struct s_142f0be90_1 *a2)
{
    uint32_t v1, v5, v7, v10, v12, v25, v26;
    struct s_142f0be90_35 *v2;
    struct s_142f0be90_36 *v3;
    struct s_142f0be90_37 *v4;
    struct s_140004b40_0 *v6;
    uint64_t v8, v11, v15, v19, v20, v30, v31, v32, v35, v36;
    void *v9, *v13, *v14, *v17, *v21, *v22, *v23;
    struct s_1409b31b0_0 *v16, *v18;
    struct s_142f0be90_32 *v24;
    struct s_142f0be90_34 *v27;
    struct s_142f0be90_38 *v28;
    struct s_142f0be90_39 *v29;
    uint8_t v33;
    struct s_142f0be90_40 *v34;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 == 1) {
        v2 = (struct s_142f0be90_35 *)sub_140504440(((void *)(a1->f0x48_64)), a1->f0x50_32, a2->f0x8_32);
        if (v2 != NULL) {
            v3 = (struct s_142f0be90_36 *)v2->f0x8_64;
            v4 = (struct s_142f0be90_37 *)sub_142f0c310(v3->f0x30_32, v3->f0x34_32);
            if (v4 != NULL) {
                *(uint64_u *)&local_78[4] = 0xffffffff00000000;
                *(uint32_u *)local_78 = a2->f0x8_32;
                v5 = v4->f0x68_32;
                if (v5 != 0) {
                    sub_141ca1780(((struct s_140196350_32 *)(&local_78[4])), v5, 0);
                }
                v6 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 312));
                sub_140004b40(v6);
                v7 = a1->f0xdc_32;
                if (!(v7 != a1->f0xd8_32)) {
                    v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
                    v11 = sub_144d9c140(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
                    v12 = a1->f0xdc_32;
                    local_80 = v11;
                    if (__builtin_expect(!!(v12 != 0), 1)) {
                        v13 = (void *)a1->f0xe0_64;
                        v14 = (void *)local_80;
                        *(ptr_u *)&local_78[48] = v6;
                        v15 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3);
                        v16 = ((struct s_140196350_32 *)(((char *)(v13)) + 4));
                        v17 = ((char *)(v14)) + 4;
                        v18 = v16;
                        v19 = v15;
                        do {
                            if (__builtin_expect(!!((uint64_t)v17 != 4), 0)) {
                                *(uint32_u *)(((char *)(v17)) - 4) = *(uint32_u *)(((char *)((void *)v18)) - 4);
                                *(uint64_u *)v17 = 0xffffffff00000000;
                                sub_145d8cc10(v17, v18);
                            }
                            v17 = ((char *)(v17)) + 12;
                            v18 = ((struct s_140196350_32 *)(((char *)((void *)v18)) + 12));
                            v19 = v19 - 12;
                        } while (v19 != 0);
                        v6 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_78[48]));
                        do {
                            sub_1409b31b0(v16);
                            v16 = ((struct s_140196350_32 *)(((char *)((void *)v16)) + 12));
                            v15 = v15 - 12;
                        } while (v15 != 0);
                    }
                    v20 = a1->f0xe0_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    v9 = (void *)local_80;
                    a1->f0xe0_64 = (uint64_t)v9;
                    a1->f0xd8_32 = v10;
                    v8 = a1->f0xdc_32;
                } else {
                    v8 = v7;
                    v9 = (void *)a1->f0xe0_64;
                }
                a1->f0xdc_32 = v8 + 1;
                if (__builtin_expect(!!(v9 != NULL), 1)) {
                    v21 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 12;
                    v22 = ((char *)(v21)) + 4;
                    *(uint32_u *)v21 = *(uint32_u *)local_78;
                    *(uint64_u *)v22 = 0xffffffff00000000;
                    sub_1409b30a0(((struct s_140196350_32 *)(v22)), &local_78[4]);
                }
                sub_144d9dab0(v6);
                sub_1409b31b0(((struct s_140196350_32 *)(&local_78[4])));
            }
        }
    } else if (v1 == 0) {
        v23 = (void *)sub_142f0c3a0(((void *)(a1->f0x60_64)), a1->f0x68_32, a2->f0xc_32, a2->f0x10_32);
        if (v23 != NULL) {
            v24 = (struct s_142f0be90_32 *)VCALL(v23, 32)(v23);
            if (v24 != NULL) {
                if (v24->f0x24_32 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 29))(v23)   == 0) {
                        if ((uint8_t)sub_142f0c440(v23) != 0) {
                            VCALL(v23, 30)(v23);
                            sub_143333050(v24->f0x24_32);
                        }
                    }
                }
            }
            v25 = *(uint32_u *)(VCALL(v23, 32)(v23)   + 32);
            if (v25 != 0) {
                v26 = a1->f0x98_32;
                if (v26 != 0) {
                    v27 = ((struct s_142f0be90_34 *)(*(ptr_u *)(a1->f0x90_64 + ((uint64_t)(v25 % v26) << 3))));
                    for (; v27 != NULL; v27 = ((struct s_142f0be90_34 *)(v27->f0x10_64))) {
                        if (v25 != v27->f0x0_32) continue;
                        v28 = (struct s_142f0be90_38 *)v27->f0x8_64;
                        if (v28 == NULL) break;
                        v28->f0x14_8 = 1;
                        break;
                    }
                }
                a1->f0xc0_8 = 1;
            }
        }
    }
    v29 = (struct s_142f0be90_39 *)a1->f0xe8_64;
    *(ptr_u *)&local_78[8] = v29;
    *(ptr_u *)&local_78[16] = ((char *)((void *)a1)) + 232;
    *(uint64_u *)&local_78[24] = 0;
    *(ptr_u *)&local_78[32] = ((char *)((void *)a1)) + 232;
    *(uint8_t *)&local_78[40] = 255;
    v30 = a1->f0x100_64;
    *(uint64_u *)local_78 = v30;
    a1->f0x100_64 = (uint64_t)local_78;
    if (v29 == NULL) {
        a1->f0x100_64 = v30;
        return (uint64_t)v29;
    }
    do {
        v31 = v29->f0x0_64;
        v32 = v29->f0x8_64;
        if (v31 == 0) {
            ((fn_t)v32)(a2);
        } else {
            ((fn_t)v32)(v31, a2);
        }
        v33 = *(uint8_t *)&local_78[40];
        if (__builtin_expect(!!((v33 & 1) == 0), 0)) {
            *(uint8_t *)&local_78[40] = v33 | 1;
            v29 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
        } else {
            v34 = ((struct s_142f0be90_40 *)(*(ptr_u *)&local_78[8]));
            if (__builtin_expect(!!(v34 == NULL), 0)) {
                v35 = *(uint64_u *)&local_78[16];
                if (__builtin_expect(!!(((((uint8_t)v35 & 1) == 0) | (v35 < 2)) != 0), 0)) {
                    v29 = NULL;
                    continue;
                }
                v36 = v35 & 0xfffffffffffffffe;
                *(uint64_u *)&local_78[16] = v36;
                v29 = ((struct s_140007b80_0 *)(*(ptr_u *)v36));
            } else {
                v29 = (struct s_142f0be90_39 *)v34->f0x10_64;
            }
            *(ptr_u *)&local_78[8] = v29;
        }
    } while ((uint64_t)v29 != *(uint64_u *)&local_78[24]);
    v29 = (struct s_142f0be90_39 *)a1->f0x100_64;
    v30 = v29->f0x0_64;
    a1->f0x100_64 = v30;
    return (uint64_t)v29;
}

void sub_142f0c220(void *a1)
{
    void *v1;
    uint32_t v2;
    struct class_1462b03e0 *v3;
    uint32_t local_bc;
    uint8_t local_b8[164];

    v1 = *(ptr_u *)a1;
    VCALL(v1, 2)(v1, &local_bc);
    v2 = local_bc;
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->ctor();
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_b8[16] = 425;
    *(ptr_u *)local_b8 = (void *)&g_1463aade0;
    *(uint32_u *)&local_b8[160] = v2;
    v3->vt->vf1(v3, local_b8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    return;
}

uint64_t sub_142f0c290(struct s_142f0c290_0 *a1)
{
    struct s_142f0c290_32 *v1;
    struct s_142f0c290_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    struct s_142f0be90_0 *v6;
    uint32_t local_2c;
    uint8_t local_28[12];

    v1 = (struct s_142f0c290_32 *)a1->f0x8_64;
    v2 = (struct s_142f0c290_33 *)sub_142f0c310(v1->f0x30_32, v1->f0x34_32);
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, local_28);
        if (*(uint32_u *)local_28 == 0) {
            v2 = (struct s_142f0c290_33 *)v3;
        } else {
            v4 = v2->f0x70_32 | v2->f0x6c_32;
            if (v4 == 0) {
                v2 = (struct s_142f0c290_33 *)(uint64_t)v4;
            } else {
                VCALL(a1, 2)(a1, &local_2c);
                v5 = local_2c;
                *(ptr_u *)local_28 = (void *)&g_1463a7ef0;
                v6 = ((struct s_142f0be90_0 *)(*(ptr_u *)&g_149dc62b8));
                *(uint32_u *)&local_28[8] = v5;
                v2 = (struct s_142f0c290_33 *)sub_142f0be90(((struct class_1463a0480 *)(v6)), ((struct s_1400fcfb0_32 *)(local_28)));
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_142f0c310(uint32_t a1, uint32_t a2)
{
    struct s_142f0c310_32 *v1;
    void *v2;
    struct s_142f0c310_33 *v3;
    struct s_142f0c310_34 *v4;

    if (a2 != 0) {
        v1 = ((struct s_14056fec0_51 *)(*(ptr_u *)&g_149dc62b8));
        v2 = (void *)sub_142f0c3a0(((void *)(v1->f0x60_64)), v1->f0x68_32, a1, a2);
        if (v2 != NULL) {
            if (VCALL(v2, 32)(v2)   != 0) {
                v3 = (struct s_142f0c310_33 *)VCALL(v2, 32)(v2);
                if ((v3->f0x70_32 | v3->f0x6c_32) != 0) {
                    return VCALL(v2, 32)(v2);
                }
            }
        }
    }
    v4 = ((struct s_14056fec0_51 *)(*(ptr_u *)&g_149dc62b8));
    v2 = (void *)sub_142f0c3b0(((void *)(v4->f0x60_64)), v4->f0x68_32, a1);
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(v2, 32)(v2);
}

uint64_t sub_142f0c3a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return sub_142f0c3c0(a1, a2, a3, a4);
}

uint64_t sub_142f0c3b0(void *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_140504440(a1, a2, a3)));
}

uint64_t sub_142f0c3c0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142f0c3c0_32 *v1;

    v1 = (struct s_142f0c3c0_32 *)sub_140504440(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140504440(((void *)(v1->f0x8_64)), v1->f0x10_32, a4)));
}

struct class_1463aade0 *class_1463aade0::vf1()
{
    struct class_1463aade0 *v1;

    v1 = (struct class_1463aade0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 425;
        v1->vt = ((struct class_1463aade0_vtbl *)((void *)&g_1463aade0));
    }
    return v1;
}

int32_t sub_142f0c440(void *a1)
{
    uint64_t rdi;
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1, 0);
    if (v1 == 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v3 = VCALL(a1, 13)(a1, 0);
        if (v3 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = 1;
        v2 = 0;
        do {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 >= v1);
            if (v4 == v1) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v3 = VCALL(a1, 13)(a1, v4);
            v4 = v4 + 1;
        } while (v3 != 0);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_1463a0120::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    this->vt = ((struct class_1463a0120_vtbl *)((void *)&g_1463a0120));
    v1 = this->f0x68_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x60_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x68_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x7a_16 != 0) {
        v5 = this->f0x70_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x6a_16 != 0) {
        v6 = this->f0x60_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *class_1463a0120__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a64438));
}

struct class_1463ac2c0 *sub_142f0c540(void)
{
    struct class_1463ac2c0 *v1;

    v1 = (struct class_1463ac2c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1463ac2c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f0c570(uint64_t a1, struct class_1463ac2c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ac2c0 *)(a2))->ctor(); return;
}

struct class_1463ac2c0 *class_1463ac2c0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 61) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463ac2c0_vtbl *)((void *)&g_1463ac2c0));
    return this;
}

struct class_1463a8490 *class_1463ac2c0::vf2(uint32_t a2)
{
    struct class_1463a8490 *v1;

    v1 = (struct class_1463a8490 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463a0140 *)((struct class_1463a0140 *)v1))->ctor(this, a2);
        v1->vt = ((struct class_1463a8490_vtbl *)((void *)&g_1463a8490));
    }
    return v1;
}

struct class_14659e650 *class_1463ac2c0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a647c8));
}

int8_t class_1463a8490__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 1) | (a2 == 7);
}

void sub_142f0c620(uint64_t a1, struct class_1463ac2a0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463ac2a0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1463ac220 *sub_142f0c630(struct class_1463ac220 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1463ac220_vtbl *)((void *)&g_1463ac220));
    if (a1->f0x8a_16 != 0) {
        v1 = a1->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463a0120 *)((struct class_1463a0120 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

struct class_1463a0530 *class_1463a0530::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void *class_1463a0530::vf10(void *a2, uint32_t a3)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0;
    v1 = ((uint64_t)(sub_142f0c8a0(((void *)(this->f0x28_64)), this->f0x30_16, a3)));
    if (v1 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)v1 + 4);
    }
    return a2;
}

struct s_140003a10_33 *class_1463a0530::vf11(uint32_t a2)
{
    struct s_142f0c700_16 *v1;

    v1 = (struct s_142f0c700_16 *)sub_142f0c8d0(((void *)(this->f0x28_64)), this->f0x30_16, a2);
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
    }
    return v1;
}

int8_t class_1463a0530::vf12(uint32_t a2)
{
    struct s_142f0c730_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f0c730_32 *)sub_142f0c8a0(((void *)(this->f0x28_64)), this->f0x30_16, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_8;
    }
    return v2;
}

void class_1463a0530::vf13(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1;
    void *v2;
    uint128_t v3, v8, v13, v15;
    uint64_t v4, v5, v6, v10;
    v256_t v7, v9, v11, v12, v14;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = v_eq32x4(a4, a4);
    v4 = (uint64_t)v1 + 0x1fffffffffffffff;
    v5 = v4 & 0x1fffffffffffffff;
    v6 = v5 - ((uint32_t)v4 & 3) + 4;
    v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
    v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
    v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + (v10 << 3)) + 8) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + (v10 << 3) + 8) + 8) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + (v10 << 3) + 16) + 8) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + (v10 << 3) + 24) + 8) = 0;
        }
        v10 = v10 + 4;
    } while (v6 != v10);
    return;
}

void *sub_142f0c8a0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a1)) + v2);
            if (*(uint32_u *)*(uint64_u *)v3 == a3) {
                return v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}

uint64_t sub_142f0c8d0(void *a1, uint16_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_142f0c8a0(a1, a2, a3)));
}

void class_1463a0530::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5;

    this->vt = ((struct class_1463a0530_vtbl *)((void *)&g_1463a0530));
    v1 = this->f0x30_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(this->f0x28_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v3 = this->f0x30_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return;
}

struct class_1463ac280 *sub_142f0c950(void)
{
    struct class_1463ac280 *v1;

    v1 = (struct class_1463ac280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_1463ac280 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f0c980(uint64_t a1, struct class_1463ac280 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ac280 *)(a2))->ctor(); return;
}

struct class_1463ac280 *class_1463ac280::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 61) = v256(0, 0, 0, 0);
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->vt = ((struct class_1463ac280_vtbl *)((void *)&g_1463ac280));
    return this;
}

struct class_1463a8350 *class_1463ac280::vf2(uint32_t a2)
{
    struct class_1463a8350 *v1;

    v1 = (struct class_1463a8350 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463a0530 *)((struct class_1463a0530 *)v1))->ctor(((struct class_1463a0120 *)(this)), a2);
        v1->vt = ((struct class_1463a8350_vtbl *)((void *)&g_1463a8350));
    }
    return v1;
}

struct class_14659e650 *class_1463ac280__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a64788));
}

int8_t class_1463a8350__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 5) {
        v1 = 1;
    } else {
        v1 = (a2 - 1 < 2) | (a2 == 4);
    }
    return v1;
}

struct class_1463ac260 *sub_142f0ca50(void)
{
    struct class_1463ac260 *v1;

    v1 = (struct class_1463ac260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_1463ac260 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f0ca80(uint64_t a1, struct class_1463ac260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ac260 *)(a2))->ctor(); return;
}

struct class_1463ac260 *class_1463ac260::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 61) = v256(0, 0, 0, 0);
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->vt = ((struct class_1463ac260_vtbl *)((void *)&g_1463ac260));
    return this;
}

struct class_1463a82b0 *class_1463ac260::vf2(uint32_t a2)
{
    struct class_1463a82b0 *v1;

    v1 = (struct class_1463a82b0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463a0530 *)((struct class_1463a0530 *)v1))->ctor(((struct class_1463a0120 *)(this)), a2);
        v1->vt = ((struct class_1463a82b0_vtbl *)((void *)&g_1463a82b0));
    }
    return v1;
}

struct class_14659e650 *class_1463ac260__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a64768));
}

int8_t class_1463a82b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 - 1 < 2) | (a2 == 4);
}

struct class_1463ac240 *sub_142f0cb50(void)
{
    struct class_1463ac240 *v1;

    v1 = (struct class_1463ac240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_1463ac240 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f0cb80(uint64_t a1, struct class_1463ac240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ac240 *)(a2))->ctor(); return;
}

struct class_1463ac240 *class_1463ac240::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 61) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463ac240_vtbl *)((void *)&g_1463ac240));
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    return this;
}

struct class_1463ac240 *class_1463ac240::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ac240_vtbl *)((void *)&g_1463ac240));
    if (this->f0x8a_16 != 0) {
        v1 = this->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463a0120 *)((struct class_1463a0120 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_1463a05d0 *class_1463ac240::vf2(uint32_t a2)
{
    struct class_1463a05d0 *v1;

    v1 = (struct class_1463a05d0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463a05d0 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_14659e650 *class_1463ac240__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a64748));
}

struct class_1463a05d0 *class_1463a05d0::ctor(struct class_1463ac240 *a2, uint32_t a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v8;
    struct s_142f0cc90_32 *v6;
    void *v7, *v9;
    uint32_t v10, v11;

    ((struct class_1463a0140 *)((struct class_1463a0140 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463a05d0_vtbl *)((void *)&g_1463a05d0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v1 = a2->f0x88_16;
    if (v1 == 0) {
        return this;
    }
    v2 = a2->f0x80_64;
    v3 = 0;
    v4 = 0;
    v5 = (uint32_t)v1 << 3;
    do {
        v6 = (struct s_142f0cc90_32 *)sub_144f97130(16);
        if (v6 != NULL) {
            v6->f0x0_64 = v2;
            sub_1416725d0(((struct s_140003a10_33 *)(v6)));
        }
        v7 = (void *)this->f0x28_64;
        if ((uint16_t)v3 != v4) goto continue_b8;
        v8 = (uint64_t)v4 << 3;
        v9 = (void *)sub_144d9c140(8, v8 + 128);
        memcpy(v9, v7, v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        v10 = (uint32_t)v4 + 16;
        this->f0x32_16 = v10;
        this->f0x28_64 = (uint64_t)v9;
        v3 = this->f0x30_16;
        v7 = v9;
        v4 = v10;
    continue_b8:
        v11 = v3 + 1;
        this->f0x30_16 = v11;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v3 << 3)) = v6;
        v2 = v2 + 8;
        v3 = v11;
        v5 = v5 - 8;
    } while (v5 != 0);
    return this;
}

struct class_1463a05d0 *class_1463a05d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1463a05d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 3) {
        v1 = 1;
    } else {
        v1 = (a2 == 1) | (a2 == 10);
    }
    return v1;
}

int32_t sub_142f0cde0(struct s_142f0cde0_0 *a1)
{
    return (a1->f0x20_32 >> 1) & 1;
}

void sub_142f0cdf0(struct s_142f0cdf0_0 *a1)
{
    sub_142f0bd30(a1);
    a1->f0x20_8 = 0;
    return;
}

uint64_t sub_142f0ce10(struct s_142f0ce10_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    a1->f0x20_8 = (uint8_t)(((uint8_t)v1 & 1) != 0 ? v1 : (uint32_t)((uint8_t)v1 | 5)) | 2;
    if (a3 != 0) {
        return sub_142f0ce30(((struct class_1463a8170 *)(a1)));
    }
    return v1;
}

uint64_t sub_142f0ce30(struct s_1426390f0_0 *a1)
{
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_30[32];

    ((struct class_1463a0470 *)((struct class_1463a0470 *)local_48))->ctor_3(a1);
    sub_142f0be90(((struct class_1463a0480 *)(*(uint64_u *)&g_149dc62b8)), ((struct s_1400fcfb0_32 *)(local_48)));
    sub_1426390f0(a1);
    *(ptr_u *)local_30 = &local_50;
    local_50 = (uint64_t)a1;
    *(ptr_u *)&local_30[8] = (void *)sub_142f0ceb0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
}

void sub_142f0ceb0(void *a1)
{
    void *v1;
    uint32_t v2;
    struct class_1462b03e0 *v3;
    uint32_t local_bc;
    uint8_t local_b8[164];

    v1 = *(ptr_u *)a1;
    VCALL(v1, 2)(v1, &local_bc);
    v2 = local_bc;
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->ctor();
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_b8[16] = 426;
    *(ptr_u *)local_b8 = (void *)&g_1463ab250;
    *(uint32_u *)&local_b8[160] = v2;
    v3->vt->vf1(v3, local_b8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    return;
}

struct class_1463ab250 *class_1463ab250::vf1()
{
    struct class_1463ab250 *v1;

    v1 = (struct class_1463ab250 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 426;
        v1->vt = ((struct class_1463ab250_vtbl *)((void *)&g_1463ab250));
    }
    return v1;
}

void class_1463a05d0::dtor()
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    this->vt = ((struct class_1463a05d0_vtbl *)((void *)&g_1463a05d0));
    v1 = this->f0x30_16;
    if (v1 == 0) {
        if (this->f0x32_16 != 0) {
            v2 = this->f0x28_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)this->f0x28_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)(v3)) + v5);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142f0cfe0(uint64_t a1, struct class_1463ac220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ac220 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142f0cff0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a645c0));
}

struct class_1463ac200 *sub_142f0d000(void)
{
    struct class_1463ac200 *v1;

    v1 = (struct class_1463ac200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1463ac200 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f0d030(uint64_t a1, struct class_1463ac200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ac200 *)(a2))->ctor(); return;
}

struct class_1463ac200 *class_1463ac200::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 61) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463ac200_vtbl *)((void *)&g_1463ac200));
    return this;
}

struct class_1463a8210 *class_1463ac200::vf2(uint32_t a2)
{
    struct class_1463a8210 *v1;

    v1 = (struct class_1463a8210 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463a0140 *)((struct class_1463a0140 *)v1))->ctor(this, a2);
        v1->vt = ((struct class_1463a8210_vtbl *)((void *)&g_1463a8210));
    }
    return v1;
}

struct class_14659e650 *class_1463ac200__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a64548));
}

int8_t class_1463a8210__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 & 0xfffffff7) == 1;
}

void sub_142f0d0e0(uint64_t a1, struct class_1463ac1e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ac1e0 *)(a2))->ctor(); return;
}

int8_t sub_142f0d0f0(uint64_t a1, uint32_t a2)
{
    return a2 == 11;
}

int32_t class_1463a8170::vf14()
{
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    this->f0x28_64 = 0;
    return 0;
}

uint64_t class_1463a8170::vf15(uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;

    v1 = this->f0x20_32;
    v2 = this->f0x28_32;
    v3 = v2 + a2;
    this->f0x20_8 = (uint8_t)(v2 != 0 ? v1 : (uint32_t)((uint8_t)v1 | 4)) | 1;
    this->f0x28_32 = v3;
    return ((uint64_t (*)(FD_ANYARGS))sub_142f0bd60)(this, a2, a3, v3);
}

uint64_t class_1463a8170::vf19(uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;

    v1 = a2 + this->f0x2c_32;
    v2 = this->f0x28_32;
    if (v1 > v2) {
        v3 = v2;
    } else {
        v3 = v1;
    }
    this->f0x20_8 = this->f0x20_8 | 2;
    this->f0x2c_32 = v3;
    if (a3 != 0) {
        return sub_142f0ce30(this);
    }
    return v2;
}
