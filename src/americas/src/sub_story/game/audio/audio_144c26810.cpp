#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c26810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea630.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/network/network_141745270.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/renderer/renderer_142147d30.h"
#include "americas/src/sub_story/game/audio/audio_1425ad3d0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142aaab90.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/peds/peds_14399a520.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/camera/camera_144f89f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a7560.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

uint64_t sub_144c26810(uint64_t a1)
{
    return ((uint64_t)(((struct class_14670ae80 *)((struct class_14670ae80 *)sub_144f97130(224)))->ctor(a1)));
}

struct class_14670ae80 *sub_144c26840(uint64_t a1, void *a2)
{
    struct class_14670ae80 *v1;

    v1 = ((struct class_14670ae80 *)(*(ptr_u *)a2));
    ((struct class_14670ae80 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 224;
    return v1;
}

struct class_14670ae80 *class_14670ae80::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670ae80_vtbl *)((void *)&g_14670ae80));
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xa0_8 = 1;
    this->f0xd0_64 = 0;
    this->f0xd8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    return this;
}

struct class_14670ae80 *class_14670ae80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

uint64_t class_14670ae80::vf3(struct s_140cea630_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6, v19, v21, v22, v23, v31;
    uint16_t v2;
    struct s_144c26900_33 *v3;
    struct s_144c26900_34 *v7;
    uint32_t v8, v12, v14, v15, v16, v17, v24, v26, v27, v28, v29;
    struct s_14399a520_0 *v9;
    uint8_t v10;
    struct s_142966ee0_0 *v11;
    void *v13, *v18, *v25, *v30;
    struct s_144c26900_32 *v20;

    v1 = VCALL(a2, 6)(a2);
    if ((uint32_t)v1 != 2) {
        return v1;
    }
    v2 = this->f0xb0_16;
    if (v2 == 0) {
        return v2;
    }
    if (a3 == 0) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
        v4 = 40;
        v5 = 0;
        v1 = v2;
        do {
            v6 = this->f0xa8_64 + v4;
            if (*(uint32_u *)(v6 - 32) != a2->f0x84_32) goto continue_b29;
            v7 = (struct s_144c26900_34 *)sub_144eae890(a2->f0x110_32);
            if (v7 != NULL) {
                v8 = *(uint32_u *)v6;
                if ((v8 >> 9) & 1) {
                    v9 = (struct s_14399a520_0 *)sub_144dd30d0(v7->f0x9c_32);
                    if (v9 == NULL) {
                        v10 = v8;
                    } else {
                        sub_14399a520(v9);
                        v10 = *(uint32_u *)v6;
                    }
                } else {
                    v10 = v8;
                }
                if ((v10 & 0x40) != 0) {
                    v11 = (struct s_142966ee0_0 *)sub_144f664d0(v7->f0x9c_32);
                    if (v11 != NULL) {
                        sub_142966ee0(v11);
                    }
                }
            }
            v12 = *(uint32_u *)v6;
            v13 = (void *)(v6 - 28);
            v14 = *(uint32_u *)v13;
            *(uint32_u *)v6 = v12 & 0xfffff8f7;
            if (v14 != 0x1ffff) {
                v15 = v14 & 0x1ffff;
                v16 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v15 << 2));
                if ((v14 ^ v16) <= 0x1ffff) {
                    v17 = v3->f0x30_32;
                    if ((v16 & v17) == v17) {
                        v18 = (void *)v3->f0x0_64;
                        if (v18 != NULL) {
                            v19 = (uint64_t)v18 + v15 * v3->f0x8_32 + 9;
                            if (*(uint8_t *)v19 == 1) {
                                *(uint8_t *)v19 = 0;
                            }
                        }
                    }
                }
                *(uint32_u *)v13 = 0x1ffff;
            }
            *(uint32_u *)v6 = v12 & 0xfffff817;
            v1 = this->f0xb0_16;
        continue_b29:
            v5 = v5 + 1;
            v4 = v4 + 48;
        } while (v5 < (uint16_t)v1);
    } else {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
        v21 = 40;
        v22 = 0;
        v1 = v2;
        do {
            v23 = this->f0xa8_64 + v21;
            if (*(uint32_u *)(v23 - 32) != a2->f0x84_32) goto continue_b10;
            v24 = *(uint32_u *)v23;
            v25 = (void *)(v23 - 28);
            v26 = *(uint32_u *)v25;
            *(uint32_u *)v23 = v24 & 0xfffff8f7;
            if (v26 != 0x1ffff) {
                v27 = v26 & 0x1ffff;
                v28 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v27 << 2));
                if (__builtin_expect(!!((v26 ^ v28) <= 0x1ffff && (v29 = v20->f0x30_32, (v28 & v29) == v29)), 0)) {
                    v30 = (void *)v20->f0x0_64;
                    if (v30 != NULL) {
                        v31 = (uint64_t)v30 + v27 * v20->f0x8_32 + 9;
                        if (*(uint8_t *)v31 == 1) {
                            *(uint8_t *)v31 = 0;
                        }
                    }
                }
                *(uint32_u *)v25 = 0x1ffff;
                v1 = this->f0xb0_16;
            }
            *(uint32_u *)v23 = v24 & 0xfffff817;
        continue_b10:
            v22 = v22 + 1;
            v21 = v21 + 48;
        } while (v22 < (uint16_t)v1);
    }
    return v1;
}

void class_14670ae80::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd9410)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_144c26b60(struct s_144c26b60_0 *a1)
{
    a1->f0x90_32 = a1->f0x90_32 | 0x80002;
    return;
}

int32_t class_14670ae80::vf14()
{
    struct s_144c26b70_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_144c26b70_33 *v5;
    int32_t v6;
    uint64_t local_48;
    uint64_t local_40;

    if (this->f0xb0_16 == 0) {
        return 2;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 160));
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 * 48;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
        sub_1402499a0(((struct class_1463cd830 *)(local_48)), &local_40, *(uint32_u *)(((char *)(v3)) + v4 + 8), 1, 0);
        v5 = (struct s_144c26b70_33 *)local_40;
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 2) {
                sub_1402422a0(((struct class_1466fe7f0 *)(this)), ((struct s_140218d80_34 *)(v5)));
            }
        }
        v6 = v2 + 1;
        if (v6 < v1->f0x10_16) {
            v2 = v6;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return 2;
}

int32_t class_14670ae80::vf15(struct class_1463cd830 *a2)
{
    uint32_t v1, v3, v4, v6, v9, v10;
    void *v2;
    uint64_t v5, v8;
    bool v7;

    if ((uint8_t)sub_144f89f80(((struct s_14023cbc0_0 *)(a2))) != 0) {
        return 1;
    }
    v1 = this->f0x9c_32;
    if (v1 <= 6) {
        switch ((uint64_t)v1) {
        case 0:
            if (this->f0xd0_64 == 0) {
                v2 = ((char *)((void *)this)) + 200;
                sub_140366b10(((struct s_140366b10_0 *)(v2)), ((struct s_140032130_34 *)(sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0))))));
                if (this->f0xd0_64 == 0) {
                    return 5;
                }
            }
            this->f0x9c_32 = 1;
            goto L_b6;
        case 1:
            goto L_b6;
        case 2:
            goto L_b7;
        case 3:
            this->f0x9c_32 = 4;
        case 4:
            if ((uint8_t)this->sub_144c279f0() == 0) {
                return 5;
            }
            this->f0x9c_32 = 5;
            break;
        case 5:
            break;
        case 6:
            goto L_b16;
        default:
            __unreachable();
        }
        this->sub_144c27d60(0, sub_1450fe0a0(((struct s_14023cbc0_0 *)(a2))));
        this->f0x9c_32 = 6;
    L_b16:
        this->sub_144c27ee0(a2);
        this->f0x9c_32 = 7;
        v3 = 7;
        goto L_b17;
    L_b6:
        this->sub_144c273d0(a2);
        this->f0x9c_32 = 2;
    L_b7:
        v4 = *(uint32_u *)&g_14ab563f8;
        v5 = *(uint32_u *)&g_14ab563fc;
        for (;;) {
            if ((uint32_t)v5 == v4) break;
            v6 = atomic_cas32((uint64_t)&g_14ab563fc, (uint32_t)v5, (uint32_t)(v5 + 1));
            v7 = (uint32_t)v5 == v6;
            v8 = v7 ? v5 : (uint64_t)v6;
            if ((uint32_t)v5 == v6) {
                *(ptr_u *)(*(uint64_u *)&g_14ab56400 + ((uint64_t)(uint32_t)v8 << 3)) = this;
                break;
            }
            v5 = v8;
        }
        return 2 - (uint32_t)this->f0xd8_8;
    }
    v3 = v1;
L_b17:
    if (((v3 ^ 7) | this->f0x98_32) != 0) {
        if (v3 != 8) {
            return 5;
        }
        return 0;
    }
    this->sub_144c28220();
    v9 = this->f0x98_32;
    if (v9 == 0) {
        return 2;
    }
    if (v9 == 1) {
        this->f0x9c_32 = 8;
        return 0;
    }
    if (v9 == 2) {
        this->f0x9c_32 = 9;
        return 5;
    }
    v3 = this->f0x9c_32;
    if (v3 != 8) {
        v10 = 5;
    } else {
        v10 = 0;
    }
    return v10;
}

uint64_t class_14670ae80::vf16(struct s_144c26de0_1 *a2)
{
    struct s_144c26de0_32 *v1;
    uint32_t v2, v3, v4, v5, v8;
    uint8_t v6;
    struct s_144c26de0_33 *v7;
    void *v9;
    uint64_t v10;
    struct s_144c26de0_34 *v11;
    int32_t v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144c26de0_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = v1->f0x64_32;
        if (v2 == 5) {
        } else {
            if (v2 != 4) {
                v3 = v2;
            } else {
                if ((uint8_t)sub_1451cca70(v1->f0x60_16) != 0) goto L_b7;
                v3 = v1->f0x64_32;
            }
            if (v3 - 2 > 3 || v1->f0x72_8 != 1) goto L_b9;
        }
    L_b7:
        v4 = a2->f0x43c_32;
        if (v4 == 9) {
            v5 = a2->f0xad8_32;
            if (v5 < (uint32_t)sub_145228e90(a2->f0x497_8)) goto L_b9;
        }
        v6 = (a2->f0x495_8 ^ 1) | (v4 != 10);
        goto L_b11;
    L_b9:
        v6 = 0;
    L_b11:
        this->sub_144c270d0(v6 & 1);
    }
    if (this->f0xb0_16 == 0) {
        return ((uint64_t)(this->sub_144c271d0(((struct class_1463cd830 *)(a2)))));
    }
    v7 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 160));
    v8 = 0;
    do {
        v9 = (void *)v7->f0x8_64;
        v10 = (uint64_t)v8 * 48;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
        sub_1402499a0(((struct class_1463cd830 *)(local_50)), &local_48, *(uint32_u *)(((char *)(v9)) + v10 + 8), 1, 0);
        v11 = (struct s_144c26de0_34 *)local_48;
        if (v11 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   == 2) {
                sub_14062a3f0(this, ((struct s_14062a410_0 *)(v11)));
            }
        }
        v12 = v8 + 1;
        if (v12 < v7->f0x10_16) {
            v8 = v12;
        } else {
            v8 = 0;
            v7 = NULL;
        }
    } while (((v7 != NULL) | (v8 != 0)) != 0);
    return ((uint64_t)(this->sub_144c271d0(((struct class_1463cd830 *)(a2)))));
}

uint64_t class_14670ae80::vf20()
{
    return this->sub_144c270d0(0);
}

void class_14670ae80::vf40(struct s_14194b660_1 *a2, uint32_t a3)
{
    void *v1;

    if (a3 != 1 || (a2->f0x495_8 & 2) != 0) {
        return;
    }
    v1 = (void *)this->f0xd0_64;
    if (v1 == NULL) {
        this->sub_144c270d0(0); return;
    }
    sub_1403648d0(((struct class_146627d10 *)(((char *)(v1)) + 16))); return;
}

void class_14670ae80::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        this->f0x88_8 = this->f0x88_8 & 0xfd;
        this->f0x98_64 = 0;
    }
    return;
}

uint64_t class_14670ae80::vf44()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    struct s_144c26f90_32 *v9;
    uint64_t local_18;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    v5 = sub_14544ed30((uint32_t)v4, 512);
    v6 = sub_14544ed30((uint32_t)v5, 1024);
    v7 = sub_14544ed30((uint32_t)v6, 2048);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v7;
    v8 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v9 = (struct s_144c26f90_32 *)local_18;
    if (v9 != NULL) {
        v8 = VCALL(v9, 17)(v9);
        if ((uint8_t)v8 != 0) {
            v9->f0x317_8 = 0;
        }
    }
    return v8;
}

void class_14670ae80::vf45(struct s_144c26de0_1 *a2)
{
    struct s_144c27030_32 *v1;
    uint32_t v2, v3, v5, v6;
    uint8_t v4, v7;

    v1 = (struct s_144c27030_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        this->f0xbc_32 = 0;
        return;
    }
    v2 = v1->f0x64_32;
    if (v2 == 5) {
    } else {
        if (v2 != 4) {
            v3 = v2;
        } else {
            if ((uint8_t)sub_1451cca70(v1->f0x60_16) != 0) goto L_b7;
            v3 = v1->f0x64_32;
        }
        if (v3 - 2 > 3) {
            v4 = 0;
            goto L_b11;
        }
        if (v1->f0x72_8 != 1) {
            v4 = 0;
            goto L_b11;
        }
    }
L_b7:
    v5 = a2->f0x43c_32;
    if (v5 == 9) {
        v6 = a2->f0xad8_32;
        if (v6 < (uint32_t)sub_145228e90(a2->f0x497_8)) {
            v4 = 0;
            goto L_b11;
        }
    }
    v7 = (a2->f0x495_8 ^ 1) | (v5 != 10);
    this->sub_144c270d0(v7 & 1);
    this->f0xbc_32 = 0;
    return;
L_b11:
    this->sub_144c270d0(v4 & 1);
    this->f0xbc_32 = 0;
    return;
}

uint64_t class_14670ae80::sub_144c270d0(uint8_t a2)
{
    struct s_144c270d0_32 *v1, *v6;
    uint32_t v2, v3, v5, v8, v9;
    uint8_t v4, v7;
    uint8_t local_29;

    v1 = (struct s_144c270d0_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = v1->f0x64_32;
        if (v2 != 5) {
            if (v2 != 4) {
                v3 = v2;
            } else {
                if ((uint8_t)sub_1451cca70(v1->f0x60_16) != 0) goto L_b7;
                v3 = v1->f0x64_32;
            }
            if (v3 - 2 > 3) {
                v4 = 0;
                goto L_b10;
            }
            if (v1->f0x72_8 != 1) {
                v4 = 0;
                goto L_b10;
            }
        }
    L_b7:
        v5 = (uint32_t)sub_142aa54d0(((struct s_142aa5180_0 *)(this->f0xd0_64)));
        if (v5 == -1) {
            v4 = 0;
        } else {
            v4 = (*(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 64) + (uint64_t)v5 * 48 + 40) & 2) >> 1;
        }
    L_b10:
        v6 = (struct s_144c270d0_32 *)this->f0xd0_64;
        v7 = 1;
        v8 = v6->f0x64_32;
        if (v8 != 5) {
            if (v8 != 4) {
                v9 = v8;
            } else {
                if ((uint8_t)sub_1451cca70(v6->f0x60_16) != 0) goto L_b17;
                v9 = v6->f0x64_32;
            }
            if (v9 - 2 > 3) {
                v7 = 0;
            } else {
                v7 = v6->f0x72_8;
            }
        }
    L_b17:
        local_29 = v7 & a2 & v4;
        sub_1401272f0(((struct class_146627d10 *)(this->f0xd0_64 + 16)));
    }
    this->f0x88_8 = this->f0x88_8 & 0xfd;
    this->f0x98_64 = 0x600000000;
    return 0x600000000;
}

struct class_14670ae80 *class_14670ae80::sub_144c271d0(struct class_1463cd830 *a2)
{
    uint16_t v1;
    struct class_14670ae80 *v2;
    struct s_144c271d0_32 *v3;
    uint32_t v4, v8, v10, v14, v16, v17, v18, v22, v24, v25, v26;
    uint64_t v5, v20, v28;
    struct s_144c271d0_33 *v6;
    struct s_144c271d0_34 *v7;
    struct s_14399a520_0 *v9;
    struct s_142966ee0_0 *v11;
    void *v12, *v13, *v19, *v21, *v27;
    struct s_144c271d0_35 *v15;
    struct s_144c271d0_36 *v23;
    int32_t v29;
    uint64_t local_50;
    uint64_t local_48;

    v1 = this->f0xb0_16;
    local_50 = (uint64_t)this;
    if (v1 == 0) {
        v2 = (struct class_14670ae80 *)local_50;
        v2->f0xd8_8 = 0;
        return (struct class_14670ae80 *)v2;
    }
    v3 = (struct s_144c271d0_32 *)(local_50 + 160);
    v4 = 0;
    do {
        v5 = v3->f0x8_64 + (uint64_t)v4 * 48;
        sub_140240750(a2, &local_48, *(uint32_u *)(v5 + 8), 1, 0);
        v6 = (struct s_144c271d0_33 *)local_48;
        if (v6 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 2) {
                if ((*(uint8_t *)(v5 + 41) & 4) != 0) {
                    sub_141191450(((struct s_141191450_0 *)(v6)), ((void *)(local_50)));
                }
                v7 = (struct s_144c271d0_34 *)sub_144eae890(v6->f0x110_32);
                if (v7 != NULL) {
                    v8 = v7->f0x9c_32;
                    v9 = (struct s_14399a520_0 *)sub_144dd30d0(v8);
                    if (v9 == NULL || (~*(uint32_u *)(v5 + 40) & 0x208) != 0) {
                        v10 = v8;
                    } else {
                        sub_14399a520(v9);
                        v10 = v7->f0x9c_32;
                    }
                    v11 = (struct s_142966ee0_0 *)sub_144f664d0(v10);
                    if (v11 != NULL && ((uint8_t)~*(uint32_u *)(v5 + 40) & 0x60) == 0) {
                        sub_142966ee0(v11);
                    }
                }
            }
        }
        v12 = (void *)(v5 + 40);
        *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffff817;
        v13 = (void *)(v5 + 12);
        v14 = *(uint32_u *)v13;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if (__builtin_expect(!!((v14 ^ v17) <= 0x1ffff && (v18 = v15->f0x30_32, (v17 & v18) == v18)), 0)) {
                v19 = (void *)v15->f0x0_64;
                if (v19 != NULL) {
                    v20 = (uint64_t)v19 + v16 * v15->f0x8_32 + 9;
                    if (*(uint8_t *)v20 == 1) {
                        *(uint8_t *)v20 = 0;
                    }
                }
            }
            *(uint32_u *)v13 = 0x1ffff;
        }
        v21 = (void *)(v5 + 16);
        v22 = *(uint32_u *)v21;
        if (v22 != 0x1ffff) {
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
            v24 = v22 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if (__builtin_expect(!!((v22 ^ v25) <= 0x1ffff && (v26 = v23->f0x30_32, (v25 & v26) == v26)), 0)) {
                v27 = (void *)v23->f0x0_64;
                if (v27 != NULL) {
                    v28 = (uint64_t)v27 + v24 * v23->f0x8_32 + 9;
                    if (*(uint8_t *)v28 == 1) {
                        *(uint8_t *)v28 = 0;
                    }
                }
            }
            *(uint32_u *)v21 = 0x1ffff;
        }
        v29 = v4 + 1;
        if (v29 < v3->f0x10_16) {
            v4 = v29;
        } else {
            v4 = 0;
            v3 = NULL;
        }
    } while (((v3 != NULL) | (v4 != 0)) != 0);
    v2 = (struct class_14670ae80 *)local_50;
    v2->f0xd8_8 = 0;
    return (struct class_14670ae80 *)v2;
}

void class_14670ae80::sub_144c273d0(struct class_1463cd830 *a2)
{
    uint16_t v1, v10, v20, v30, v67;
    struct s_144c273d0_34 *v2;
    int64_t v3, v4;
    uint64_t v5, v12, v22, v26, v27, v28, v31, v32, v35, v42, v45, v46, v47, v53, v59, v64;
    void *v6, *v18, *v19, *v29, *v33, *v34, *v37, *v38, *v39, *v41, *v43, *v44, *v52, *v55, *v56, *v58,
        *v60, *v63, *v65;
    int32_t v7, v23, v40, v57, v61, v62, v66;
    uint8_t v8, v9;
    struct s_144c28310_0 *v11, *v13, *v14, *v15, *v16, *v17, *v21, *v48, *v49, *v50, *v51, *v54, *v68;
    struct s_144c273d0_36 *v24;
    struct s_144c273d0_35 *v25;
    struct s_144c273d0_39 *v36;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[36];

    v1 = *(uint16_u *)(this->f0x8_64 + 72);
    if (v1 != 0) {
        v2 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        local_88 = (uint64_t)a2;
        v3 = v1;
        for (;;) {
            v4 = v3 - 1;
            v5 = *(uint64_u *)(this->f0x8_64 + 64) + v4 * 48;
            v6 = (void *)(v5 + 16);
            v7 = *(uint32_u *)v6;
            v8 = *(uint32_u *)(v5 + 40);
            v9 = this->f0xa0_8;
            v10 = this->f0xb0_16;
            if (v7 != 0) {
                if ((v9 & 1) == 0) {
                    if (v10 != 0) {
                        v11 = (struct s_144c28310_0 *)this->f0xa8_64;
                        v12 = (uint64_t)((uint32_t)v10 << 4) * 3;
                        v13 = NULL;
                        do {
                            if (*(uint32_u *)(((char *)((void *)v11)) + (uint64_t)v13) == v7) goto L_b75;
                            v13 = ((struct s_144c279f0_33 *)(((char *)((void *)v13)) + 48));
                        } while (v12 != (uint64_t)v13);
                    }
                } else if (v10 != 0) {
                    v11 = (struct s_144c28310_0 *)this->f0xa8_64;
                    v14 = (struct s_144c28310_0 *)(uint64_t)v10;
                    v15 = v11;
                    v16 = (struct s_144c28310_0 *)(uint64_t)v10;
                    do {
                        v17 = (struct s_144c28310_0 *)((uint64_t)v14 >> 1);
                        v18 = ((char *)((void *)v15)) + (((uint64_t)v17 + ((uint64_t)v14 & 0xfffffffffffffffe)) << 4);
                        if (__builtin_expect(!!(*(uint32_u *)v18 >= v7), 1)) {
                            v14 = v17;
                        } else {
                            v14 = ((struct s_144c279f0_33 *)(((char *)((void *)v16)) + ~(uint64_t)v17));
                            v15 = ((struct s_144c279f0_33 *)(((char *)(v18)) + 48));
                        }
                        v16 = v14;
                    } while ((int64_t)v16 > 0);
                    if (__builtin_expect(!!((uint64_t)v15 != ((uint32_t)((uint64_t)v10 * 3) << 4) + (uint64_t)v11), 0)) {
                        if (*(uint32_u *)v15 == v7) goto L_b15;
                    }
                }
                sub_140240750(a2, local_80, v7, 1, 0);
                v19 = *(ptr_u *)local_80;
                if (v19 == NULL) goto continue_b83;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19)   != 2) goto continue_b83;
                sub_144c28ee0(((struct s_144c28ee0_0 *)(local_80)), *(uint32_u *)v6, *(uint32_u *)v5);
                if ((v8 & 1) == 0) {
                    *(uint8_t *)&local_80[32] = *(uint8_t *)&local_80[32] | 0x10;
                }
                this->f0xa0_8 = 0;
                local_a0 = v5;
                v20 = this->f0xb0_16;
                v21 = (struct s_144c28310_0 *)this->f0xa8_64;
                if (__builtin_expect(!!(v20 != this->f0xb2_16), 0)) {
                    v22 = v20;
                } else {
                    v23 = (uint64_t)v20 + 16;
                    local_90 = v20;
                    local_94 = v23;
                    local_a8 = sub_144d9c140(8, (uint64_t)(v23 << 4) * 3);
                    if (__builtin_expect(!!(v20 != 0), 1)) {
                        v24 = (struct s_144c273d0_36 *)(local_a8 + 24);
                        v25 = ((struct s_1409cd730_32 *)(((char *)((void *)v21)) + 24));
                        v26 = (uint64_t)((uint32_t)local_90 << 4) * 3;
                        do {
                            if ((uint64_t)v24 == 24) goto continue_b46;
                            *(uint32_u *)(((char *)((void *)v24)) - 24) = *(uint32_u *)(((char *)((void *)v25)) - 24);
                            *(uint32_u *)(((char *)((void *)v24)) - 16) = *(uint32_u *)(((char *)((void *)v25)) - 16);
                            *(uint32_u *)(((char *)((void *)v24)) - 12) = *(uint32_u *)(((char *)((void *)v25)) - 12);
                            *(uint32_u *)(((char *)((void *)v24)) - 8) = *(uint32_u *)(((char *)((void *)v25)) - 8);
                            *(uint32_u *)(((char *)((void *)v24)) - 4) = *(uint32_u *)(((char *)((void *)v25)) - 4);
                            *(uint128_u *)v24 = 0;
                            sub_140c4eb90(v24, v25);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (v2->f0x1448_64 == 0) {
                                v24->f0x10_32 = 0;
                            }
                            v24->f0x10_32 = v25->f0x10_32;
                        continue_b46:
                            v24 = ((struct s_1409cd730_32 *)(((char *)((void *)v24)) + 48));
                            v25 = ((struct s_1409cd730_32 *)(((char *)((void *)v25)) + 48));
                            v26 = v26 - 48;
                        } while (v26 != 0);
                    }
                    v27 = ((uint32_t)(local_90 * 3) << 4) + local_a8;
                    v28 = 0;
                    do {
                        v29 = (void *)(v27 + v28);
                        if (v29 == NULL) goto continue_b53;
                        *(uint32_u *)v29 = 0;
                        *(uint64_u *)(((char *)(v29)) + 8) = 0x1ffff00000000;
                        *(uint32_u *)(((char *)(v29)) + 16) = 0x1ffff;
                        *(uint128_u *)(((char *)(v29)) + 20) = 0;
                        *(uint32_u *)(((char *)(v29)) + 36) = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v2->f0x1448_64 == 0) {
                            *(uint32_u *)(((char *)(v29)) + 40) = 0;
                        }
                    continue_b53:
                        v28 = v28 + 48;
                    } while (v28 != 768);
                    v30 = this->f0xb2_16;
                    if (v30 != 0) {
                        v31 = (uint64_t)((uint32_t)v30 << 4) * 3;
                        v32 = 0;
                        do {
                            v33 = ((char *)((void *)v21)) + v32;
                            *(uint32_u *)(((char *)(v33)) + 28) = 0;
                            v34 = ((char *)(v33)) + 32;
                            v35 = *(uint64_u *)v34;
                            if (v35 != 0) {
                                sub_144d9c130(v35);
                            }
                            *(uint32_u *)(((char *)(v33)) + 24) = 0;
                            *(uint64_u *)v34 = 0;
                            v32 = v32 + 48;
                        } while (v31 != v32);
                    }
                    if (v21 != NULL) {
                        sub_144d9c130(((uint64_t)(v21)));
                    }
                    v21 = (struct s_144c28310_0 *)local_a8;
                    this->f0xb2_16 = local_94;
                    this->f0xa8_64 = (uint64_t)v21;
                    v22 = this->f0xb0_16;
                }
                v36 = (struct s_144c273d0_39 *)local_a0;
                this->f0xb0_16 = v22 + 1;
                v37 = ((char *)((void *)v21)) + ((uint32_t)((uint64_t)(uint16_t)v22 * 3) << 4);
                v38 = ((char *)(v37)) + 8;
                *(uint32_u *)v37 = v36->f0x10_32;
                *(uint128_u *)v38 = *(uint128_u *)local_80;
                if (__builtin_expect(!!((void *)v38 != local_80), 1)) {
                    v39 = ((char *)(v37)) + 28;
                    *(uint32_u *)v39 = 0;
                    v40 = *(uint32_u *)&local_80[20];
                    if (v40 != 0) {
                        v42 = (uint64_t)v40 << 2;
                        v41 = *(ptr_u *)&local_80[24];
                        v43 = ((char *)(v37)) + 24;
                        if (*(uint32_u *)v43 < v40) {
                            v44 = ((char *)(v37)) + 32;
                            v45 = *(uint64_u *)v44;
                            if (v45 != 0) {
                                sub_144d9c130(v45);
                            }
                            *(uint64_u *)v44 = 0;
                            *(uint32_u *)v43 = 0;
                            v46 = sub_144d9c140(4, v42);
                            *(uint64_u *)v44 = v46;
                            if (v46 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v43 = v40;
                        }
                        memcpy(((void *)(*(uint64_u *)(((char *)(v37)) + 32))), v41, v42);
                        *(uint32_u *)v39 = v40;
                    }
                }
                *(uint32_u *)(((char *)(v37)) + 40) = *(uint32_u *)&local_80[32];
                *(uint32_u *)&local_80[20] = 0;
                v47 = *(uint64_u *)&local_80[24];
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                a2 = (struct s_140240750_0 *)local_88;
                goto continue_b83;
            }
            if (__builtin_expect(!!((v9 & 1) == 0), 1)) {
                if (v10 == 0) goto continue_b83;
                v11 = (struct s_144c28310_0 *)this->f0xa8_64;
                goto L_b75;
            }
            if (v10 == 0) goto continue_b83;
            v11 = (struct s_144c28310_0 *)this->f0xa8_64;
        L_b15:
            v48 = (struct s_144c28310_0 *)(uint64_t)v10;
            v49 = v11;
            v50 = (struct s_144c28310_0 *)(uint64_t)v10;
            do {
                v51 = (struct s_144c28310_0 *)((uint64_t)v48 >> 1);
                v52 = ((char *)((void *)v49)) + (((uint64_t)v51 + ((uint64_t)v48 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v52 >= v7) {
                    v48 = v51;
                } else {
                    v48 = ((struct s_144c279f0_33 *)(((char *)((void *)v50)) + ~(uint64_t)v51));
                    v49 = ((struct s_144c279f0_33 *)(((char *)(v52)) + 48));
                }
                v50 = v48;
            } while ((int64_t)v50 > 0);
            if ((uint64_t)v49 == ((uint32_t)((uint64_t)v10 * 3) << 4) + (uint64_t)v11 || *(uint32_u *)v49 != v7) goto continue_b83;
            v53 = ((uint64_t)v49 - (uint64_t)v11) / 48;
            goto L_b22;
        L_b75:
            v54 = v11;
            v53 = 0;
            while (*(uint32_u *)v54 != v7) {
                v53 = v53 + 1;
                if (v10 == v53) goto continue_b83;
                v54 = ((struct s_144c279f0_33 *)(((char *)((void *)v54)) + 48));
            }
        L_b22:
            if ((uint32_t)v53 == -1) goto continue_b83;
            local_a0 = v5;
            v55 = ((char *)((void *)v11)) + (uint64_t)(uint32_t)v53 * 48;
            v56 = ((char *)(v55)) + 28;
            v57 = *(uint32_u *)v56;
            v58 = ((char *)(v55)) + 24;
            if (v57 != *(uint32_u *)v58) {
                v59 = v57;
                v60 = *(ptr_u *)(((char *)(v55)) + 32);
            } else {
                v61 = (v57 < 2 ? 1 : v57 >> 1) + v57;
                v60 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                v62 = *(uint32_u *)v56;
                if (v62 != 0) {
                    memcpy(v60, ((void *)(*(uint64_u *)(((char *)(v55)) + 32))), (uint64_t)v62 << 2);
                }
                v63 = ((char *)(v55)) + 32;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(ptr_u *)v63 = v60;
                *(uint32_u *)v58 = v61;
                v59 = *(uint32_u *)v56;
                a2 = (struct s_140240750_0 *)local_88;
            }
            *(uint32_u *)v56 = v59 + 1;
            *(uint32_u *)(((char *)(v60)) + ((uint64_t)(uint32_t)v59 << 2)) = *(uint32_u *)local_a0;
            if ((v8 & 1) != 0) goto continue_b83;
            v65 = ((char *)(v55)) + 40;
            v66 = *(uint32_u *)v65;
            if (((uint8_t)v66 & 0x10) == 0) {
                *(uint32_u *)v65 = v66 | 0x10;
            }
        continue_b83:
            if (__builtin_expect(!!(v3 > 1), 1)) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    if (this->f0xa0_8 == 0) {
        v67 = this->f0xb0_16;
        if (v67 != 0) {
            v68 = (struct s_144c28310_0 *)this->f0xa8_64;
            sub_144c28310(v68, ((struct s_144c279f0_33 *)(((char *)((void *)v68)) + ((uint32_t)((uint64_t)v67 * 3) << 4))), v67);
        }
        this->f0xa0_8 = 1;
    }
    return;
}

int8_t class_14670ae80::sub_144c279f0()
{
    struct s_144c279f0_32 *v1;
    uint64_t v2, v3, v5, v7, v11, v16, v19, v24, v25, v29, v30, v36;
    void *v4, *v8, *v12, *v20, *v23, *v32;
    uint32_t v6, v9, v10, v15, v21, v22, v26, v31, v33;
    uint16_t v13, v28;
    struct s_144c279f0_33 *v14, *v17;
    int64_t v18;
    uint128_t v27;
    float v34;
    bool v35;
    uint8_t local_f0[48];
    uint8_t local_c0[48];
    uint8_t local_90[33];

    v1 = (struct s_144c279f0_32 *)this->f0x8_64;
    if (v1->f0x48_16 == 0) {
        return this->f0xbc_32 != 0;
    }
    v2 = 0;
    do {
        v3 = v1->f0x40_64 + v2 * 48;
        v4 = (void *)(v3 + 16);
        v5 = this->sub_144c28280(*(uint32_u *)v3, *(uint32_u *)v4);
        v6 = this->f0xbc_32;
        if (v6 != this->f0xb8_32) {
            v7 = v6;
            v8 = (void *)this->f0xc0_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
            v10 = this->f0xbc_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(this->f0xc0_64)), ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
            }
            v11 = this->f0xc0_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            this->f0xc0_64 = (uint64_t)v8;
            this->f0xb8_32 = v9;
            v7 = this->f0xbc_32;
        }
        this->f0xbc_32 = v7 + 1;
        v12 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 24;
        if (v8 != NULL) {
            sub_144c282f0(((struct s_140005030_32 *)(v12)), (uint32_t)v2);
        }
        *(uint32_u *)(((char *)(v12)) + 20) = (*(uint32_u *)(v3 + 40) >> 3) & 1;
        v13 = this->f0xb0_16;
        if (v13 == 0) goto continue_b35;
        v14 = (struct s_144c279f0_33 *)this->f0xa8_64;
        v15 = *(uint32_u *)v4;
        v16 = v13;
        v17 = v14;
        v18 = v13;
        do {
            v19 = v16 >> 1;
            v20 = ((char *)((void *)v17)) + ((v19 + (v16 & 0xfffffffffffffffe)) << 4);
            if (*(uint32_u *)v20 >= v15) {
                v16 = v19;
            } else {
                v16 = ~v19 + v18;
                v17 = ((struct s_144c279f0_33 *)(((char *)(v20)) + 48));
            }
            v18 = v16;
        } while (v18 > 0);
        if ((uint64_t)v17 == (uint64_t)v14 + ((uint32_t)((uint64_t)v13 * 3) << 4) || v17->f0x0_32 != v15) goto continue_b35;
        v21 = v17->f0x14_32 * 9;
        v22 = ((v21 >> 11) ^ v21) * 0x8001;
        sub_1425ad3d0(((struct s_1425ad3d0_0 *)(local_f0)));
        if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
            *(uint32_u *)local_c0 = v22;
            *(uint32_u *)&local_c0[4] = 0;
            *(uint32_u *)&local_c0[8] = *(uint32_u *)v3;
            *(uint128_u *)&local_c0[12] = 0;
            *(uint8_t *)&local_c0[32] = 1;
            sub_1451a75e0(((struct s_1451a75e0_0 *)(local_f0)), ((struct s_142a9d4d0_0 *)(local_c0)));
            *(uint32_u *)v12 = *(uint32_u *)v3;
            if (*(uint32_u *)&local_f0[44] != 0) goto L_b24;
        }
        *(uint32_u *)local_90 = v22;
        *(uint32_u *)&local_90[4] = 0;
        v23 = (void *)(v3 + 36);
        *(uint32_u *)&local_90[8] = *(uint32_u *)v23;
        *(uint128_u *)&local_90[12] = 0;
        *(uint8_t *)&local_90[32] = 1;
        sub_1451a7560(((struct s_1425ad3d0_0 *)(local_c0)), ((struct s_142a9d4d0_0 *)(local_90)));
        *(uint64_u *)local_f0 = *(uint64_u *)local_c0;
        if (*(uint16_u *)&local_f0[18] != 0) {
            v24 = *(uint64_u *)&local_f0[8];
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        }
        v25 = *(uint64_u *)&local_c0[8];
        v26 = *(uint32_u *)&local_c0[16];
        *(uint64_u *)&local_c0[8] = 0;
        *(uint32_u *)&local_c0[16] = 0;
        v27 = *(uint128_u *)&local_c0[24];
        *(uint64_u *)&local_f0[8] = v25;
        *(uint32_u *)&local_f0[16] = v26;
        *(uint128_u *)&local_f0[24] = v27;
        *(uint64_u *)&local_f0[40] = *(uint64_u *)&local_c0[40];
        *(uint32_u *)v12 = *(uint32_u *)v23;
        if (*(uint32_u *)&local_f0[44] != 0) {
        L_b24:
            v28 = *(uint16_u *)&local_f0[16];
            if (v28 != 0) {
                v29 = *(uint64_u *)&g_14ab7ef38;
                v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v30;
                v31 = ((uint32_t)v30 & 0x7fffffff) % v28;
                v32 = *(ptr_u *)(*(uint64_u *)&local_f0[8] + (v31 << 4));
                if (v32 == NULL) {
                    v33 = 0xffffffff;
                } else {
                    v33 = *(uint16_u *)v32;
                }
                *(uint32_u *)(((char *)(v12)) + 12) = v33;
                *(uint32_u *)(((char *)(v12)) + 8) = v31;
            }
            v34 = *(float_u *)(v3 + 28);
            v35 = f32_unordered(v34, 0.0f);
            if (f32_lessgreater(v34, 0.0f) || v35) goto L_b32;
        }
        *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(v3 + 32);
    L_b32:
        if (*(uint16_u *)&local_f0[18] == 0) goto continue_b35;
        v36 = *(uint64_u *)&local_f0[8];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b35:
        v1 = (struct s_144c279f0_32 *)this->f0x8_64;
        v2 = v2 + 1;
    } while (v2 < v1->f0x48_16);
    return this->f0xbc_32 != 0;
}

void class_14670ae80::sub_144c27d60(uint32_t a2, uint128_t a3)
{
    uint32_t v1, v10, v15, v17, v20;
    float v2, v4;
    uint64_t v3, v5, v6, v11, v16, v18;
    void *v7, *v8, *v9, *v12, *v13, *v19;
    int32_t v14;

    v1 = this->f0xbc_32;
    if (v1 <= a2) {
        return;
    }
    v2 = as_f32((uint32_t)a3) * 0.001f;
    v3 = a2;
    v4 = as_f32((uint32_t)a3) * (1.0f / as_f32((uint32_t)a3));
    v5 = (v3 << 3) + (v3 << 4);
    v6 = v1;
    do {
        v7 = (void *)this->f0xc0_64;
        v8 = ((char *)(v7)) + v5;
        v9 = ((char *)(v8)) + 16;
        if (*(uint32_u *)v9 != -1) goto continue_b10;
        v10 = *(uint32_u *)(((char *)(v8)) + 20);
        if (v3 != 0 || v10 != 0) {
            if (v3 != (uint32_t)(v6 - 1) || v10 != 1) {
                v11 = ((uint32_t)-(int32_t)(v10 == 0) | 1) + v3;
                v12 = ((char *)(v7)) + (uint64_t)(uint32_t)v11 * 24;
                if (*(uint32_u *)(((char *)(v12)) + 16) != -1) {
                    v13 = *(ptr_u *)(this->f0x8_64 + 64);
                    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
                        v14 = *(uint32_u *)(((char *)(v12)) + 12);
                        if (v14 != -1) {
                            v15 = f32_to_i32_trunc(f32_fma(v2, (float)v14 + *(float_u *)(((char *)(v13)) + (uint64_t)*(uint32_u *)(((char *)(v8)) + 4) * 48 + 28), v4 * (float)*(int32_u *)(((char *)(v13)) + (uint64_t)*(uint32_u *)(((char *)(v12)) + 4) * 48 + 32)));
                            *(uint32_u *)v9 = v15;
                            goto continue_b10;
                        }
                    }
                    v16 = *(uint32_u *)(((char *)(v8)) + 4);
                    v17 = *(uint32_u *)(((char *)(v13)) + v16 * 48 + 32);
                    *(uint32_u *)v9 = v17;
                    goto continue_b10;
                }
                if (*(uint32_u *)(((char *)(v12)) + 20) == v10) {
                    this->sub_144c27d60(v11, a3);
                    v6 = this->f0xbc_32;
                    goto continue_b10;
                }
                v18 = *(uint32_u *)(((char *)(v8)) + 4);
                v19 = *(ptr_u *)(this->f0x8_64 + 64);
            } else {
                v18 = *(uint32_u *)(((char *)(v8)) + 4);
                v19 = *(ptr_u *)(this->f0x8_64 + 64);
            }
        } else {
            v18 = *(uint32_u *)(((char *)(v8)) + 4);
            v19 = *(ptr_u *)(this->f0x8_64 + 64);
        }
        v20 = *(uint32_u *)(((char *)(v19)) + v18 * 48 + 32);
        *(uint32_u *)v9 = v20;
    continue_b10:
        v3 = v3 + 1;
        v5 = v5 + 24;
    } while (v3 < (uint32_t)v6);
    return;
}

void class_14670ae80::sub_144c27ee0(struct class_1463cd830 *a2)
{
    void *v1, *v11, *v24, *v31;
    float v2, v6, v7, v27, v28;
    uint128_t v3, v4, v5, v8;
    uint32_t v9, v13, v19, v29, v30;
    int32_t v10;
    uint64_t v12, v14, v17, v18, v20, v23, v26, v32;
    uint16_t v15;
    struct s_144c27ee0_34 *v16, *v21;
    int64_t v22;
    struct s_144c27ee0_35 *v25;
    uint8_t local_28c[20];
    uint8_t local_278[228];
    uint8_t local_158[193];

    if (this->f0xd0_64 == 0) {
        v1 = ((char *)((void *)this)) + 200;
        sub_140366b10(((struct s_140366b10_0 *)(v1)), ((struct s_140032130_34 *)(sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0))))));
        if (this->f0xd0_64 == 0) {
            this->f0x98_32 = 2;
            return;
        }
    }
    sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), local_278);
    v2 = (float)*(double_u *)(*(uint64_u *)local_278 + 40);
    ((void (*)(FD_ANYARGS))sub_1413f0630)(this,   &v3);
    v4 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v5);
    v6 = this->f0x40_f32;
    v7 = v2 + (as_f32((uint32_t)v3) + as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v4) - as_f32((uint32_t)v5), v6))));
    v8 = sub_1450fe0a0(((struct s_14023cbc0_0 *)(a2)));
    v9 = this->f0xbc_32;
    if (__builtin_expect(!!(v9 != 0), 1)) {
        v10 = f32_to_i32_trunc(v7 * as_f32((uint32_t)v8));
        v11 = (void *)(this->f0xc0_64 + 16);
        v12 = 0;
        do {
            if (__builtin_expect(!!(*(int32_u *)v11 > v10), 1)) {
                v13 = ((int32_t)v12 > 1 ? (uint32_t)v12 : 1) - 1;
                goto L_b8;
            }
            v12 = v12 + 1;
            v11 = ((char *)(v11)) + 24;
        } while (v9 != v12);
    }
    v13 = 0;
L_b8:
    if (v13 >= v9) {
        return;
    }
    if (this->f0xb0_16 == 0) {
        return;
    }
    v14 = v13;
    do {
        v15 = this->f0xb0_16;
        if (v15 == 0) goto continue_b20;
        v16 = (struct s_144c27ee0_34 *)this->f0xa8_64;
        v17 = v14 * 24;
        v18 = (uint64_t)*(uint32_u *)(this->f0xc0_64 + v17 + 4) * 48 + *(uint64_u *)(this->f0x8_64 + 64);
        v19 = *(uint32_u *)(v18 + 16);
        v20 = v15;
        v21 = v16;
        v22 = v15;
        do {
            v23 = v20 >> 1;
            v24 = ((char *)((void *)v21)) + ((v23 + (v20 & 0xfffffffffffffffe)) << 4);
            if (*(uint32_u *)v24 >= v19) {
                v20 = v23;
            } else {
                v20 = ~v23 + v22;
                v21 = ((struct s_144c279f0_33 *)(((char *)(v24)) + 48));
            }
            v22 = v20;
        } while (v22 > 0);
        if ((uint64_t)v21 == (uint64_t)v16 + ((uint32_t)((uint64_t)v15 * 3) << 4) || v21->f0x0_32 != v19) goto continue_b20;
        sub_140240750(a2, local_278, v21->f0x8_32, 1, 0);
        v25 = ((struct s_14023f840_35 *)(*(ptr_u *)local_278));
        if (v25 == NULL) goto continue_b20;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v25, 6))(v25)   != 2) goto continue_b20;
        sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_278)));
        v26 = this->f0xc0_64 + v17;
        v27 = (float)*(int32_u *)(v26 + 16);
        v28 = v27 / as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(a2))));
        *(uint32_u *)&local_158[188] = f32_to_i32_trunc(1000.0f * f32_max_x86(v28 - v7, 0.0f));
        if (v7 > v28) {
            *(uint32_u *)&local_158[56] = f32_to_i64_trunc(1000.0f * (v7 - v28));
        }
        *(uint64_u *)&local_158[176] = sub_144eae890(v25->f0x110_32);
        v29 = *(uint32_u *)(v26 + 8);
        v30 = *(uint32_u *)(this->f0x8_64 + 56);
        *(uint64_u *)&local_28c[4] = 0;
        *(uint32_u *)local_28c = *(uint32_u *)v26;
        *(uint32_u *)&local_28c[12] = v29;
        *(uint32_u *)&local_28c[16] = v30;
        sub_142aaab90(((struct s_1402246e0_0 *)(local_278)), ((struct s_14010ff10_33 *)(local_28c)));
        *(uint8_t *)&local_158[152] = ~*(uint8_t *)(v18 + 40) & 1;
        *(uint8_t *)&local_158[192] = 0;
        v31 = (void *)this->f0xd0_64;
        VCALL(v31, 2)(v31, local_278);
        sub_1403c9020(((struct s_140008d40_0 *)(local_158)));
        if (*(uint16_u *)&local_278[226] == 0) goto continue_b20;
        v32 = *(uint64_u *)&local_278[216];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    continue_b20:
        v14 = v14 + 1;
    } while (v14 < this->f0xbc_32);
    return;
}

void class_14670ae80::sub_144c28220()
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0xd0_64;
    if (v1 == NULL) {
        this->f0x98_32 = 2;
        return;
    }
    v2 = (uint32_t)sub_1401276e0(((struct class_146627d10 *)(((char *)(v1)) + 16)));
    if (v2 != 2) {
        if (v2 == 1) {
            this->f0x98_32 = 1;
            return;
        }
        this->f0x98_32 = 0;
        return;
    }
    this->f0x98_32 = 2;
    return;
}

int8_t class_14670ae80::sub_144c28280(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144c28280_32 *v3;
    void *v4, *v5;
    uint64_t v6;

    v1 = this->f0xbc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_144c28280_32 *)this->f0x8_64;
        v4 = (void *)v3->f0x40_64;
        v5 = (void *)(this->f0xc0_64 + 4);
        v6 = 1;
        v2 = 1;
        for (;;) {
            if (*(uint32_u *)(((char *)(v4)) + (uint64_t)*(uint32_u *)v5 * 48 + 16) == a3 && *(uint32_u *)(((char *)(v5)) - 4) == a2) {
                return v2 & 1;
            }
            v2 = v6 < v1;
            if (v6 != v1) {
                v5 = ((char *)(v5)) + 24;
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

struct s_144c282f0_0 *sub_144c282f0(struct s_144c282f0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xffffffff;
    return a1;
}

void sub_144c28310(struct s_144c28310_0 *a1, struct s_144c28310_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v9, v10, v18, v22, v41, v42, v43, v44, v46, v52, v54, v63, v64, v65, v68, v75,
        v79, v85, v86, v88, v89, v91, v92, v96, v103, v105, v106, v108;
    struct s_144c28310_0 *v2, *v8, *v28, *v30, *v31, *v32, *v33, *v36, *v39, *v40, *v66, *v67, *v78;
    void *v3, *v11, *v15, *v19, *v21, *v23, *v25, *v45, *v47, *v49, *v51, *v53, *v58, *v59, *v62, *v73,
        *v76, *v80, *v82, *v84, *v87, *v90, *v93, *v94, *v95, *v97, *v98, *v100, *v102, *v104, *v107;
    uint32_t v6, v7, v12, v13, v17, v20, v24, v26, v27, v29, v34, v35, v37, v38, v48, v50, v60, v61, v69,
        v71, v72, v77, v81, v83, v99, v101, v109;
    struct s_144c28310_34 *v14;
    struct s_144c28310_35 *v16;
    uint64_t v55, v57;
    struct s_144c28310_38 *v56;
    uint128_t v70;
    bool v74;
    uint8_t local_b8[8];
    uint8_t local_b0[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)&local_b0[64] = a2;
                *(uint64_u *)local_b8 = a3;
                v3 = ((char *)((void *)v2)) - 48;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 4) * -6148914691236517205) >> 1) * 48;
                a2 = ((struct s_144c279f0_33 *)(((char *)((void *)a1)) + v5));
                if (__builtin_expect(!!((int64_t)v4 < 1921), 0)) {
                    v6 = a2->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        sub_144c29260(a2, a1);
                        v7 = a2->f0x0_32;
                    }
                    if (*(uint32_u *)v3 < v7) {
                        sub_144c29260(((struct s_144c279f0_33 *)(v3)), a2);
                        if (a2->f0x0_32 < a1->f0x0_32) {
                            v8 = a1;
                            sub_144c29260(a2, v8);
                        }
                    }
                } else {
                    *(uint64_u *)&local_b0[56] = v5;
                    v9 = ((v4 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v10 = v9 * 48;
                    v11 = ((char *)((void *)a1)) + v10;
                    *(ptr_u *)&local_b0[48] = v11;
                    v12 = *(uint32_u *)v11;
                    if (v12 >= a1->f0x0_32) {
                        v13 = v12;
                    } else {
                        v14 = ((struct s_144c279f0_33 *)(*(ptr_u *)&local_b0[48]));
                        sub_144c29260(v14, a1);
                        v13 = v14->f0x0_32;
                    }
                    v15 = ((char *)((void *)a1)) + v9 * 96;
                    if (*(uint32_u *)v15 < v13) {
                        v16 = ((struct s_144c279f0_33 *)(*(ptr_u *)&local_b0[48]));
                        sub_144c29260(((struct s_144c279f0_33 *)(v15)), v16);
                        if (v16->f0x0_32 < a1->f0x0_32) {
                            sub_144c29260(((struct s_144c279f0_33 *)(*(uint64_u *)&local_b0[48])), a1);
                        }
                    }
                    v17 = a2->f0x0_32;
                    v18 = ((-v9 << 1) - v9) << 4;
                    v19 = ((char *)((void *)a2)) + v18;
                    if (v17 >= *(uint32_u *)v19) {
                        v20 = v17;
                    } else {
                        sub_144c29260(a2, ((struct s_144c279f0_33 *)(v19)));
                        v20 = a2->f0x0_32;
                    }
                    v21 = ((char *)((void *)a2)) + v10;
                    if (*(uint32_u *)v21 < v20) {
                        sub_144c29260(((struct s_144c279f0_33 *)(v21)), a2);
                        if (a2->f0x0_32 < *(uint32_u *)v19) {
                            sub_144c29260(a2, ((struct s_144c279f0_33 *)(v19)));
                        }
                    }
                    v22 = v9 << 1;
                    v23 = ((char *)(v3)) + v18;
                    v24 = *(uint32_u *)v23;
                    v25 = ((char *)(v3)) + (((-v22 << 1) - v22) << 4);
                    if (v24 >= *(uint32_u *)v25) {
                        v26 = v24;
                    } else {
                        sub_144c29260(((struct s_144c279f0_33 *)(v23)), ((struct s_144c279f0_33 *)(v25)));
                        v26 = *(uint32_u *)v23;
                    }
                    if (*(uint32_u *)v3 < v26) {
                        sub_144c29260(((struct s_144c279f0_33 *)(v3)), ((struct s_144c279f0_33 *)(v23)));
                        if (*(uint32_u *)v23 < *(uint32_u *)v25) {
                            sub_144c29260(((struct s_144c279f0_33 *)(v23)), ((struct s_144c279f0_33 *)(v25)));
                        }
                    }
                    v27 = a2->f0x0_32;
                    v28 = ((struct s_144c279f0_33 *)(*(ptr_u *)&local_b0[48]));
                    if (v27 >= v28->f0x0_32) {
                        v29 = v27;
                    } else {
                        sub_144c29260(a2, v28);
                        v29 = a2->f0x0_32;
                    }
                    v5 = *(uint64_u *)&local_b0[56];
                    if (*(uint32_u *)v23 < v29) {
                        sub_144c29260(((struct s_144c279f0_33 *)(v23)), a2);
                        if (a2->f0x0_32 < v28->f0x0_32) {
                            sub_144c29260(a2, v28);
                        }
                    }
                }
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v30 = ((struct s_144c279f0_33 *)(((char *)((void *)a2)) - 48));
                    if (a2->f0x0_32 != v30->f0x0_32) break;
                    a2 = v30;
                }
                v31 = ((struct s_144c279f0_33 *)(((char *)((void *)a1)) + v5 + 48));
                while ((uint64_t)v31 < (uint64_t)v2) {
                    if (a2->f0x0_32 != v31->f0x0_32) break;
                    v31 = ((struct s_144c279f0_33 *)(((char *)((void *)v31)) + 48));
                }
                v32 = v31;
                v33 = a2;
                for (;;) {
                    if ((uint64_t)v31 < (uint64_t)v2) {
                        v34 = a2->f0x0_32;
                        v35 = v31->f0x0_32;
                        if (__builtin_expect(!!(v34 >= v35), 0)) {
                            if (v34 > v35) goto L_144c28a07;
                            if (v31 != v32) {
                                sub_144c29260(v32, v31);
                            }
                            v32 = ((struct s_144c279f0_33 *)(((char *)((void *)v32)) + 48));
                        }
                        v31 = ((struct s_144c279f0_33 *)(((char *)((void *)v31)) + 48));
                        continue;
                    }
                L_144c28a07:
                    if ((uint64_t)v33 <= (uint64_t)a1) {
                        v36 = v33;
                    } else {
                        v36 = ((struct s_144c279f0_33 *)(((char *)((void *)v33)) - 48));
                        for (;;) {
                            v37 = v36->f0x0_32;
                            v38 = a2->f0x0_32;
                            if (v37 < v38) goto continue_b102;
                            if (v38 < v37) {
                                v36 = ((struct s_144c279f0_33 *)(((char *)((void *)v36)) + 48));
                                goto L_b105;
                            }
                            v39 = ((struct s_144c279f0_33 *)(((char *)((void *)a2)) - 48));
                            if ((void *)&v36->f0x30_32 != a2) {
                                sub_144c29260(v39, v36);
                            }
                            a2 = v39;
                        continue_b102:
                            if ((uint64_t)v36 > (uint64_t)a1) {
                                v36 = ((struct s_144c279f0_33 *)(((char *)((void *)v36)) - 48));
                            } else {
                                break;
                            }
                        }
                    }
                L_b105:
                    if (v31 == v2 && v36 == a1) break;
                    if (v36 == a1) {
                        if (v32 != v31) {
                            sub_144c29260(a2, v32);
                        }
                        v32 = ((struct s_144c279f0_33 *)(((char *)((void *)v32)) + 48));
                        sub_144c29260(a2, v31);
                        v31 = ((struct s_144c279f0_33 *)(((char *)((void *)v31)) + 48));
                        a2 = ((struct s_144c279f0_33 *)(((char *)((void *)a2)) + 48));
                        v33 = a1;
                    } else {
                        v33 = ((struct s_144c279f0_33 *)(((char *)((void *)v36)) - 48));
                        if (v31 == v2) {
                            v40 = ((struct s_144c279f0_33 *)(((char *)((void *)a2)) - 48));
                            if (v36 != a2) {
                                sub_144c29260(v33, v40);
                            }
                            v32 = ((struct s_144c279f0_33 *)(((char *)((void *)v32)) - 48));
                            sub_144c29260(v40, v32);
                            a2 = v40;
                        } else {
                            sub_144c29260(v31, v33);
                            v31 = ((struct s_144c279f0_33 *)(((char *)((void *)v31)) + 48));
                        }
                    }
                }
                v41 = *(uint64_u *)local_b8;
                a3 = (v41 >> 2) + (v41 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_b0[64] - (uint64_t)v32)) {
                    sub_144c28310(v32, v2, a3);
                    v2 = a2;
                } else {
                    sub_144c28310(a1, a2, a3);
                    a2 = v2;
                    a1 = v32;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v43 = v1 / 48;
        v42 = v1 / 96;
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v45 = ((char *)((void *)a1)) + v42 * 48 - 8;
        v46 = v42 + 1;
        do {
            *(uint32_u *)local_b0 = *(uint32_u *)(((char *)(v45)) - 40);
            *(uint32_u *)&local_b0[8] = *(uint32_u *)(((char *)(v45)) - 32);
            *(uint32_u *)&local_b0[12] = *(uint32_u *)(((char *)(v45)) - 28);
            *(uint32_u *)&local_b0[16] = *(uint32_u *)(((char *)(v45)) - 24);
            *(uint32_u *)&local_b0[20] = *(uint32_u *)(((char *)(v45)) - 20);
            *(uint128_u *)&local_b0[24] = 0;
            v47 = ((char *)(v45)) - 12;
            v48 = *(uint32_u *)v47;
            v49 = ((char *)(v45)) - 16;
            v50 = *(uint32_u *)v49;
            if (((v50 != 0) | (v48 == 0)) != 1) {
                v51 = (void *)sub_144d9c140(4, (uint64_t)v48 << 2);
                *(ptr_u *)&local_b0[32] = v51;
                if (v51 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)&local_b0[24] = v48;
                memcpy(v51, ((void *)(*(uint64_u *)(((char *)(v45)) - 8))), (uint64_t)*(uint32_u *)v47 << 2);
                v52 = *(uint64_u *)&local_b0[32];
                *(uint64_u *)&local_b0[24] = *(uint64_u *)v49;
                *(uint64_u *)v49 = 0;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
            } else {
                *(uint32_u *)&local_b0[24] = v50;
                *(uint32_u *)&local_b0[28] = v48;
                *(uint32_u *)v47 = 0;
            }
            *(uint64_u *)&local_b0[32] = 0;
            v53 = ((char *)(v45)) - 8;
            *(uint64_u *)v53 = 0;
            *(uint64_u *)&local_b0[32] = *(uint64_u *)v53;
            *(uint32_u *)v49 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v44 == 0) {
                *(uint32_u *)&local_b0[40] = 0;
            }
            *(uint32_u *)&local_b0[40] = *(uint32_u *)v45;
            sub_144c28fd0(a1, v46 - 2, v43, ((struct s_144c28fd0_3 *)(local_b0)));
            *(uint32_u *)&local_b0[28] = 0;
            v54 = *(uint64_u *)&local_b0[32];
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
            v46 = v46 - 1;
            v45 = ((char *)(v45)) - 48;
        } while (v46 > 1);
        v55 = (uint64_t)a2 - (uint64_t)a1;
        if (v55 < 49) {
            return;
        }
        v56 = ((struct s_1409cd730_32 *)(((char *)((void *)a2)) - 24));
        v57 = v55;
        do {
            if (v55 < 49) goto continue_b151;
            v58 = ((char *)((void *)v56)) - 24;
            *(uint32_u *)local_b0 = *(uint32_u *)v58;
            v59 = ((char *)((void *)v56)) - 16;
            *(uint128_u *)&local_b0[8] = *(uint128_u *)v59;
            *(uint128_u *)&local_b0[24] = 0;
            v60 = v56->f0x4_32;
            v61 = v56->f0x0_32;
            if (((v61 != 0) | (v60 == 0)) != 1) {
                v62 = (void *)sub_144d9c140(4, (uint64_t)v60 << 2);
                *(ptr_u *)&local_b0[32] = v62;
                if (v62 == NULL) {
                    __trap("bp");
                }
                memcpy(v62, ((void *)(v56->f0x8_64)), (uint64_t)v56->f0x4_32 << 2);
                v63 = v56->f0x0_64;
                v56->f0x0_32 = 0;
                *(uint64_u *)&local_b0[24] = v63;
                v56->f0x4_32 = 0;
                sub_144d9c130(((uint64_t)(v62)));
            } else {
                *(uint32_u *)&local_b0[24] = v61;
                *(uint32_u *)&local_b0[28] = v60;
                v56->f0x4_32 = 0;
            }
            v56->f0x8_64 = 0;
            *(uint64_u *)&local_b0[32] = v56->f0x8_64;
            v56->f0x0_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_b0[40] = v56->f0x10_32;
            *(uint32_u *)v58 = a1->f0x0_32;
            *(uint32_u *)v59 = a1->f0x8_32;
            *(uint32_u *)(((char *)((void *)v56)) - 12) = a1->f0xc_32;
            *(uint32_u *)(((char *)((void *)v56)) - 8) = a1->f0x10_32;
            *(uint32_u *)(((char *)((void *)v56)) - 4) = a1->f0x14_32;
            if ((void *)v56 != &a1->f0x18_32) {
                v56->f0x4_32 = 0;
                v64 = v56->f0x8_64;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                v56->f0x8_64 = 0;
                v56->f0x0_32 = 0;
                sub_140c4eb90(v56, ((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 24)));
            }
            v56->f0x10_32 = a1->f0x28_32;
            sub_144c28fd0(a1, 0, ((v55 - 48) >> 4) * -6148914691236517205, ((struct s_144c28fd0_3 *)(local_b0)));
            *(uint32_u *)&local_b0[28] = 0;
            v65 = *(uint64_u *)&local_b0[32];
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
        continue_b151:
            v57 = v57 - 48;
            v55 = v55 - 48;
            v56 = ((struct s_1409cd730_32 *)(((char *)((void *)v56)) - 48));
        } while (v57 > 48);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x30_32 == a2) {
        return;
    }
    v66 = a1;
    v67 = ((struct s_144c279f0_33 *)(((char *)((void *)a1)) + 48));
    v68 = 48;
    for (;;) {
        v69 = v66->f0x4c_32;
        v70 = *(uint128_u *)(((char *)((void *)v66)) + 56);
        v71 = v66->f0x48_32;
        v72 = v66->f0x30_32;
        if (((v71 != 0) | (v69 == 0)) != 1) {
            v73 = (void *)sub_144d9c140(4, (uint64_t)v69 << 2);
            v74 = v73 == NULL;
            if (__builtin_expect(!!(v74), 1)) {
                __trap("bp");
            }
            memcpy(v73, ((void *)(v66->f0x50_64)), (uint64_t)v66->f0x4c_32 << 2);
            v75 = v66->f0x48_64;
            v66->f0x48_64 = 0;
            if (!v74) {
                sub_144d9c130(((uint64_t)(v73)));
            }
        } else {
            v66->f0x4c_32 = 0;
            v75 = insert128((uint128_t)v71, v69, 32, 32);
        }
        v76 = (void *)v66->f0x50_64;
        v66->f0x50_64 = 0;
        v66->f0x48_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_b8 = v66->f0x58_32;
        if (v72 >= a1->f0x0_32) {
            v77 = *(uint32_u *)(((char *)((void *)v67)) - 48);
            v78 = v67;
            for (;;) {
                if (v72 >= v77) break;
                v78->f0x0_32 = v77;
                *(uint128_u *)&v78->f0x8_32 = *(uint128_u *)(((char *)((void *)v78)) - 40);
                v78->f0x1c_32 = 0;
                v79 = v78->f0x20_64;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                v80 = ((char *)((void *)v78)) - 20;
                v81 = *(uint32_u *)v80;
                v82 = ((char *)((void *)v78)) - 24;
                v83 = *(uint32_u *)v82;
                if (((v83 != 0) | (v81 == 0)) != 1) {
                    v78->f0x20_64 = 0;
                    v78->f0x18_32 = 0;
                    v84 = (void *)sub_144d9c140(4, (uint64_t)v81 << 2);
                    v78->f0x20_64 = (uint64_t)v84;
                    if (__builtin_expect(!!(v84 == NULL), 0)) {
                        __trap("bp");
                    }
                    v78->f0x18_32 = v81;
                    memcpy(v84, ((void *)(*(uint64_u *)(((char *)((void *)v78)) - 16))), (uint64_t)*(uint32_u *)v80 << 2);
                    v85 = *(uint64_u *)v82;
                    v86 = v78->f0x20_64;
                    *(uint64_u *)v82 = 0;
                    v78->f0x18_64 = v85;
                    if (v86 != 0) {
                        sub_144d9c130(v86);
                    }
                } else {
                    v78->f0x18_32 = v83;
                    v78->f0x1c_32 = v81;
                    *(uint32_u *)v80 = 0;
                }
                v87 = ((char *)((void *)v78)) - 16;
                v78->f0x20_64 = *(uint64_u *)v87;
                *(uint64_u *)v87 = 0;
                *(uint32_u *)v82 = 0;
                v78->f0x28_32 = *(uint32_u *)(((char *)((void *)v78)) - 8);
                v77 = *(uint32_u *)(((char *)((void *)v78)) - 96);
                v78 = ((struct s_144c279f0_33 *)(((char *)((void *)v78)) - 48));
            }
            v78->f0x0_32 = v72;
            *(uint128_u *)&v78->f0x8_32 = v70;
            v78->f0x1c_32 = 0;
            v88 = v78->f0x20_64;
            if (v88 != 0) {
                sub_144d9c130(v88);
            }
            if ((((uint32_t)v75 != 0) | ((uint32_t)(v75 >> 32) == 0)) != 1) {
                v78->f0x20_64 = 0;
                v78->f0x18_32 = 0;
                v89 = (uint64_t)(uint32_t)(v75 >> 32) << 2;
                v90 = (void *)sub_144d9c140(4, v89);
                v78->f0x20_64 = (uint64_t)v90;
                if (v90 == NULL) {
                    __trap("bp");
                }
                v78->f0x18_32 = (uint32_t)(v75 >> 32);
                memcpy(v90, v76, v89);
                v91 = v78->f0x20_64;
                v78->f0x18_64 = v75;
                if (v91 != 0) {
                    sub_144d9c130(v91);
                }
            } else {
                v78->f0x18_32 = v75;
                v78->f0x1c_32 = (uint32_t)(v75 >> 32);
            }
        } else {
            v92 = v68;
            do {
                v93 = ((char *)((void *)a1)) + v92;
                *(uint32_u *)v93 = *(uint32_u *)(((char *)(v93)) - 48);
                *(uint128_u *)(((char *)(v93)) + 8) = *(uint128_u *)(((char *)(v93)) - 40);
                v94 = ((char *)(v93)) + 28;
                *(uint32_u *)v94 = 0;
                v95 = ((char *)(v93)) + 32;
                v96 = *(uint64_u *)v95;
                if (v96 != 0) {
                    sub_144d9c130(v96);
                }
                *(uint64_u *)v95 = 0;
                v97 = ((char *)(v93)) + 24;
                *(uint32_u *)v97 = 0;
                v98 = ((char *)(v93)) - 24;
                v99 = *(uint32_u *)v98;
                v100 = ((char *)(v93)) - 20;
                v101 = *(uint32_u *)v100;
                if (v101 == 0 || v99 != 0) {
                    *(uint32_u *)v97 = v99;
                    *(uint32_u *)v94 = v101;
                    *(uint32_u *)v100 = 0;
                } else {
                    v102 = (void *)sub_144d9c140(4, (uint64_t)v101 << 2);
                    *(ptr_u *)v95 = v102;
                    if (v102 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v97 = v101;
                    memcpy(v102, ((void *)(*(uint64_u *)(((char *)(v93)) - 16))), (uint64_t)*(uint32_u *)v100 << 2);
                    v103 = *(uint64_u *)v95;
                    *(uint64_u *)v97 = *(uint64_u *)v98;
                    *(uint64_u *)v98 = 0;
                    if (v103 != 0) {
                        sub_144d9c130(v103);
                    }
                }
                v104 = ((char *)(v93)) - 16;
                *(uint64_u *)v95 = *(uint64_u *)v104;
                *(uint64_u *)v104 = 0;
                *(uint32_u *)v98 = 0;
                *(uint32_u *)(((char *)(v93)) + 40) = *(uint32_u *)(((char *)(v93)) - 8);
                v92 = v92 - 48;
            } while (v92 != 0);
            a1->f0x0_32 = v72;
            *(uint128_u *)&a1->f0x8_32 = v70;
            a1->f0x1c_32 = 0;
            v105 = a1->f0x20_64;
            if (v105 != 0) {
                sub_144d9c130(v105);
            }
            if ((((uint32_t)v75 != 0) | ((uint32_t)(v75 >> 32) == 0)) != 1) {
                a1->f0x20_64 = 0;
                a1->f0x18_32 = 0;
                v106 = (uint64_t)(uint32_t)(v75 >> 32) << 2;
                v107 = (void *)sub_144d9c140(4, v106);
                a1->f0x20_64 = (uint64_t)v107;
                if (v107 == NULL) {
                    __trap("bp");
                }
                a1->f0x18_32 = (uint32_t)(v75 >> 32);
                memcpy(v107, v76, v106);
                v108 = a1->f0x20_64;
                v109 = *(uint32_u *)local_b8;
                a1->f0x18_64 = v75;
                if (v108 == 0) {
                    v78 = a1;
                    goto continue_b49;
                }
                sub_144d9c130(v108);
                v78 = a1;
                goto continue_b49;
            }
            a1->f0x18_32 = v75;
            a1->f0x1c_32 = (uint32_t)(v75 >> 32);
            v78 = a1;
        }
        v109 = *(uint32_u *)local_b8;
    continue_b49:
        v78->f0x20_64 = (uint64_t)v76;
        v78->f0x28_32 = v109;
        if ((void *)&v67->f0x30_32 != a2) {
            v66 = v67;
            v67 = ((struct s_144c279f0_33 *)(((char *)((void *)v67)) + 48));
            v68 = v68 + 48;
        } else {
            break;
        }
    }
    return;
}

struct s_144c28ee0_0 *sub_144c28ee0(struct s_144c28ee0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    a1->f0x0_32 = a2;
    a1->f0x4_64 = 0x1ffff0001ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    a1->f0x1c_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x20_32 = 0;
    }
    v1 = a1->f0x14_32;
    if (v1 != a1->f0x10_32) {
        v2 = v1;
        v3 = (void *)a1->f0x18_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x14_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v5 << 2);
        }
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x18_64 = (uint64_t)v3;
        a1->f0x10_32 = v4;
        v2 = a1->f0x14_32;
    }
    a1->f0x14_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = a3;
    return a1;
}

void sub_144c28fd0(void *a1, int64_t a2, uint64_t a3, struct s_144c28fd0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v18;
    uint64_t v5, v10, v17, v23, v29;
    void *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v19, *v21, *v22, *v24, *v25, *v26, *v27,
        *v28;
    uint32_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(((char *)(a1)) + v6 * 48) >= *(uint32_u *)(((char *)(a1)) + v3 * 48)) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + v3 * 48;
            v8 = ((char *)(a1)) + v4 * 48;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            *(uint128_u *)(((char *)(v8)) + 8) = *(uint128_u *)(((char *)(v7)) + 8);
            if (v3 == v4) goto continue_b8;
            *(uint32_u *)(((char *)(v8)) + 28) = 0;
            v9 = ((char *)(v8)) + 32;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = ((char *)(v8)) + 24;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v11 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v11)), ((struct s_1409cd730_32 *)(((char *)(v7)) + 24)));
        continue_b8:
            *(uint32_u *)(((char *)(v8)) + 40) = *(uint32_u *)(((char *)(v7)) + 40);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v12 = ((char *)(a1)) + v2 * 48;
        v13 = ((char *)(a1)) + v1 * 48;
        *(uint32_u *)v12 = *(uint32_u *)v13;
        *(uint128_u *)(((char *)(v12)) + 8) = *(uint128_u *)(((char *)(v13)) + 8);
        if (v1 != v2) {
            *(uint32_u *)(((char *)(v12)) + 28) = 0;
            v14 = ((char *)(v12)) + 24;
            v15 = ((char *)(v13)) + 24;
            v16 = ((char *)(v12)) + 32;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint64_u *)v16 = 0;
            *(uint32_u *)v14 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v14)), ((struct s_1409cd730_32 *)(v15)));
        }
        *(uint32_u *)(((char *)(v12)) + 40) = *(uint32_u *)(((char *)(v13)) + 40);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v18 = (v3 - 1) >> 1;
            v19 = ((char *)(a1)) + v18 * 48;
            v20 = *(uint32_u *)v19;
            if (v20 >= a4->f0x0_32) break;
            v21 = ((char *)(a1)) + v3 * 48;
            *(uint32_u *)v21 = v20;
            *(uint128_u *)(((char *)(v21)) + 8) = *(uint128_u *)(((char *)(v19)) + 8);
            if (v18 == v3) goto continue_b22;
            *(uint32_u *)(((char *)(v21)) + 28) = 0;
            v22 = ((char *)(v21)) + 32;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v24 = ((char *)(v21)) + 24;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)v24 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v24)), ((struct s_1409cd730_32 *)(((char *)(v19)) + 24)));
        continue_b22:
            *(uint32_u *)(((char *)(v21)) + 40) = *(uint32_u *)(((char *)(v19)) + 40);
            if (v18 <= a2) goto L_b25;
            v3 = v18;
        }
    }
    v18 = v3;
L_b25:
    v25 = ((char *)(a1)) + v18 * 48;
    *(uint32_u *)v25 = a4->f0x0_32;
    *(uint32_u *)(((char *)(v25)) + 8) = a4->f0x8_32;
    *(uint32_u *)(((char *)(v25)) + 12) = a4->f0xc_32;
    *(uint32_u *)(((char *)(v25)) + 16) = a4->f0x10_32;
    *(uint32_u *)(((char *)(v25)) + 20) = a4->f0x14_32;
    if (v25 != a4) {
        *(uint32_u *)(((char *)(v25)) + 28) = 0;
        v26 = ((char *)(v25)) + 24;
        v27 = ((char *)((void *)a4)) + 24;
        v28 = ((char *)(v25)) + 32;
        v29 = *(uint64_u *)v28;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        *(uint64_u *)v28 = 0;
        *(uint32_u *)v26 = 0;
        sub_140c4eb90(((struct s_1409cd730_32 *)(v26)), ((struct s_1409cd730_32 *)(v27)));
    }
    *(uint32_u *)(((char *)(v25)) + 40) = a4->f0x28_32;
    return;
}

void sub_144c29260(struct s_144c29260_0 *a1, struct s_144c29260_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v10;
    uint128_t v2;
    void *v5, *v9, *v11, *v15;
    bool v6;
    uint64_t v12, v13, v14, v16;
    uint64_t local_60;

    v1 = a1->f0x1c_32;
    v2 = *(uint128_u *)&a1->f0x8_32;
    v3 = a1->f0x18_32;
    v4 = a1->f0x0_32;
    if (((v3 != 0) | (v1 == 0)) != 1) {
        v5 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v6 = v5 == NULL;
        if (v6) {
            __trap("bp");
        }
        memcpy(v5, ((void *)(a1->f0x20_64)), (uint64_t)a1->f0x1c_32 << 2);
        v7 = a1->f0x18_32;
        v8 = a1->f0x1c_32;
        a1->f0x18_64 = 0;
        if (!v6) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    } else {
        a1->f0x1c_32 = 0;
        v8 = v1;
        v7 = v3;
    }
    v9 = (void *)a1->f0x20_64;
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = a1->f0x28_32;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    if ((void *)a2 != a1) {
        a1->f0x1c_32 = 0;
        local_60 = (uint64_t)v9;
        v11 = ((char *)((void *)a2)) + 24;
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
        sub_140c4eb90(((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 24)), ((struct s_1409cd730_32 *)(v11)));
    }
    a2->f0x0_32 = v4;
    a1->f0x28_32 = a2->f0x28_32;
    *(uint128_u *)&a2->f0x8_32 = v2;
    a2->f0x1c_32 = 0;
    v13 = a2->f0x20_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    if (((v7 != 0) | (v8 == 0)) != 1) {
        a2->f0x20_64 = 0;
        a2->f0x18_32 = 0;
        v14 = (uint64_t)v8 << 2;
        v15 = (void *)sub_144d9c140(4, v14);
        a2->f0x20_64 = (uint64_t)v15;
        if (v15 == NULL) {
            __trap("bp");
        }
        a2->f0x18_32 = v8;
        memcpy(v15, v9, v14);
        v16 = a2->f0x20_64;
        a2->f0x18_32 = 0;
        a2->f0x1c_32 = v8;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    } else {
        a2->f0x18_32 = v7;
        a2->f0x1c_32 = v8;
    }
    a2->f0x20_64 = (uint64_t)v9;
    a2->f0x28_32 = v10;
    return;
}

void class_14670ae80::dtor()
{
    struct s_1452e2b10_0 *v1, *v2;
    uint64_t v3, v6, v7, v10;
    uint16_t v4;
    void *v5, *v8, *v9;

    this->vt = ((struct class_14670ae80_vtbl *)((void *)&g_14670ae80));
    v1 = (struct s_1452e2b10_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(((char *)((void *)v1)) + 16, 0);
        v2 = (struct s_1452e2b10_0 *)this->f0xd0_64;
        this->f0xbc_32 = 0;
        if (v2 != NULL) {
            sub_1452e2b10(v2, this->f0xc8_16);
        }
    }
    this->f0xd0_64 = 0;
    this->f0xbc_32 = 0;
    v3 = this->f0xc0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    v4 = this->f0xb2_16;
    if (v4 == 0) {
        ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
    }
    v5 = (void *)this->f0xa8_64;
    v6 = (uint64_t)((uint32_t)v4 << 4) * 3;
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + v7;
        *(uint32_u *)(((char *)(v8)) + 28) = 0;
        v9 = ((char *)(v8)) + 32;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(((char *)(v8)) + 24) = 0;
        *(uint64_u *)v9 = 0;
        v7 = v7 + 48;
    } while (v6 != v7);
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
