#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c54510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2080.h"
#include "americas/src/sub_story/game/script/script_1404487a0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_1420855a0.h"
#include "americas/src/sub_story/game/peds/peds_142dbe160.h"
#include "americas/src/sub_story/game/peds/peds_142dbe190.h"
#include "americas/src/sub_story/game/peds/peds_142dbe1a0.h"
#include "americas/src/sub_story/game/animation/animation_1431b6be0.h"
#include "americas/src/sub_story/game/network/network_144c54360.h"
#include "americas/src/sub_story/game/network/network_144c55470.h"
#include "americas/src/sub_story/game/network/network_144c554b0.h"
#include "americas/src/sub_story/game/network/network_144c555b0.h"
#include "americas/src/sub_story/game/network/network_144c555d0.h"
#include "americas/src/sub_story/game/network/network_144c555f0.h"
#include "americas/src/sub_story/game/physics/physics_144c556a0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"

int32_t class_146713e70::vf15(struct s_14023cbc0_0 *a2)
{
    void *v1;
    struct s_144c54510_32 *v2;
    uint64_t v3, v5, v11, v13;
    struct s_144c54510_33 *v4;
    uint32_t v6, v7, v8, v14;
    struct s_144c54510_34 *v9;
    struct s_145100c20_0 *v10;
    struct s_144c54510_35 *v12;
    uint8_t local_70[12];
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_70);
    v2 = ((struct class_1466857a0 *)(*(ptr_u *)local_70));
    if (v2 == NULL) {
        v3 = 5;
    } else {
        v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
        if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
            return v3;
        }
        v4 = (struct s_144c54510_33 *)sub_144eae890(v2->f0x110_32);
        v5 = sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64)));
        v6 = this->f0x98_32;
        if (((uint8_t)v6 & 1) != 0) {
            v7 = v6;
        } else {
            this->sub_144c55140(a2, (uint8_t)v5);
            v7 = this->f0x98_32;
        }
        if (((uint8_t)v7 & 4) != 0) {
            return 5;
        }
        v8 = v7 & 2;
        if (__builtin_expect(!!((((uint8_t)v5 ^ 1) | (v8 == 0)) != 0), 0)) {
            v3 = v8 ^ 2;
        } else {
            v9 = (struct s_144c54510_34 *)sub_1403e2080(v4->f0x9c_32);
            if (v9 == NULL) {
                v3 = 0;
            } else {
                v10 = (struct s_145100c20_0 *)this->f0x48_64;
                sub_145227d40(v10, &local_60);
                if ((uint8_t)sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), v10) == 0) {
                    v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                } else if ((this->f0x88_8 & 4) != 0) {
                    v11 = 0;
                } else {
                    sub_145227d40(v10, local_70);
                    v12 = ((struct s_14004a9e0_33 *)(*(ptr_u *)local_70));
                    if (v12 == NULL) {
                        v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    } else if ((v12->f0x68_32 >> 27) & 1) {
                        v11 = 0;
                    } else {
                        v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    }
                }
                v13 = sub_140241990(a2, v11, ((struct s_140241990_2 *)(local_60)));
                v14 = v9->f0x48_32;
                if ((uint32_t)v13 != (v14 != -1 ? v14 : 3)) {
                    *(ptr_u *)local_70 = v4;
                    *(uint32_u *)&local_70[8] = v13;
                    *(ptr_u *)local_58 = local_70;
                    *(ptr_u *)&local_58[8] = (void *)sub_144c55470;
                    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_140242550(local_58);
                }
                v3 = (uint32_t)((v9->f0x14_8 & 3) == 0) << 1;
            }
        }
    }
    return v3;
}

struct s_14062a410_0 *class_146713e70::vf16()
{
    uint32_t v1, v3, v4, v5;
    struct s_144c546c0_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    struct s_14062a410_0 *v9;
    struct s_14062a410_0 *v10;
    uint64_t local_20;

    v1 = this->f0xa4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)), 0)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 9;
                if (*(uint8_t *)v7 == 1) {
                    *(uint8_t *)v7 = 0;
                }
            }
        }
        this->f0xa4_32 = 0x1ffff;
    }
    this->sub_144c54940(0, 0);
    v8 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v8)), 2) == 0) {
        v9 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v8)), &local_20);
        v9 = (struct s_14062a410_0 *)local_20;
    }
    v10 = (struct s_14062a410_0 *)sub_14062a3f0(this, v9);
    this->f0x98_32 = 0;
    return v10;
}

uint64_t class_146713e70::vf40()
{
    struct s_144c54780_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v7;
    int8_t v5, v8;
    struct s_1453588a0_0 *v6;

    this->f0x9c_64 = 0xffffffff;
    v1 = (struct s_144c54780_32 *)sub_144c549e0(((struct class_1463cd890 *)(this)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((this->f0x98_8 & 2) == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c54780_32 *)sub_1455c2b30(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64)));
    v3 = *(uint32_u *)(((char *)((void *)v1)) + 16);
    v4 = *(uint32_u *)(((char *)((void *)v1)) + 56);
    v5 = (uint8_t)v3 ^ (uint8_t)v2;
    *(uint32_u *)(((char *)((void *)v1)) + 16) = ((uint32_t)v5 & 1) ^ v3;
    *(uint32_u *)(((char *)((void *)v1)) + 56) = v4 > 2 ? v4 : 2;
    ((void (*)(FD_ANYARGS))sub_142dbe1a0)(v1, (uint8_t)v4, v5);
    v6 = (struct s_1453588a0_0 *)this->f0x48_64;
    if ((uint8_t)sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), v6) != 0) {
        v7 = 0xbf800000;
    } else {
        v7 = 0x40800000;
    }
    *(uint32_u *)(((char *)((void *)v1)) + 64) = v7;
    v8 = (uint8_t)sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), v6);
    this->f0x9c_32 = v8;
    return v8;
}

uint64_t class_146713e70::vf41(struct s_14023cbc0_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    v1 = sub_144c549e0(((struct class_1463cd890 *)(this)));
    if (v1 == 0) {
        return v1;
    }
    v2 = this->f0x9c_32;
    v3 = 0;
    for (;;) {
        if (__builtin_expect(!!(v2 == 2), 0)) {
            this->sub_144c54af0(a2);
        } else if (v2 == 1) {
            this->sub_144c54a90();
        } else {
            if (v2 != 0) break;
            this->sub_144c549f0();
        }
        v4 = this->f0x9c_32;
        if (v4 == v2 || v4 == -1) {
            v1 = v4;
            break;
        }
        if ((uint32_t)v3 >= 2) {
            v1 = v4;
            break;
        }
        v2 = v4;
        v3 = (uint32_t)(v3 + 1);
        v1 = v4;
    }
    return v1;
}

uint64_t class_146713e70::vf42()
{
    return this->sub_144c54940(0, 0);
}

int32_t class_146713e70::vf44()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 2);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    v5 = sub_14544ed30((uint32_t)v4, 1);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    return v5;
}

uint64_t class_146713e70::sub_144c54940(uint64_t a2, uint8_t a3)
{
    int32_t v1, v2, v5;
    struct s_144c54940_32 *v3;
    struct s_144c54940_33 *v4;
    void *v6;
    uint64_t local_20;

    v1 = this->f0x98_32;
    if (((uint8_t)v1 & 1) == 0) {
        return v1;
    }
    if (((uint8_t)v1 & 2) == 0) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v3 = (struct s_144c54940_32 *)sub_144c549e0(((struct class_1463cd890 *)(this)));
            if (v3 != NULL) {
                v4 = (struct s_144c54940_33 *)sub_1455c2b30(v3->f0x9c_32);
                if (v4 != NULL) {
                    sub_142dbe160(((struct s_1400668b0_32 *)(v4)));
                    v4->f0x14_8 = v4->f0x14_8 | 0x20;
                }
            }
        }
        v2 = this->f0x98_32 & 0xfffffffd;
        a2 = (uint32_t)a2;
    }
    v5 = v2 & 0xfffffffa;
    this->f0x98_32 = v5;
    if ((uint8_t)a2 == 0) {
        v6 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v6)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v6)), &local_20);
        return sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    return v5;
}

uint64_t sub_144c549e0(struct class_1463cd890 *a1)
{
    return sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
}

void class_146713e70::sub_144c549f0()
{
    struct s_144c549f0_32 *v1;
    struct s_144c549f0_33 *v2;
    uint128_t v3;
    uint32_t v4;
    struct s_144c549f0_35 *v5;
    uint64_t local_30;

    sub_144c54e30(this, &local_30);
    v1 = (struct s_144c549f0_32 *)local_30;
    if (v1 != NULL) {
        v2 = (struct s_144c549f0_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(v1->f0x160_64)));
        if (v2 != NULL) {
            if ((int32_t)(v2->f0xd0_32 << 7) < 33554432) {
                return;
            }
        }
    }
    if ((uint8_t)sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) == 0) {
        v3 = sub_144c54ea0(this, 1);
        v4 = *(uint32_u *)(sub_144c549e0(((struct class_1463cd890 *)(this))) + 156);
        v5 = (struct s_144c549f0_35 *)sub_1455c2b30(v4);
        if (v5 != NULL) {
            v5->f0x3c_32 = v3;
        }
    }
    this->f0x9c_32 = 1;
    return;
}

void class_146713e70::sub_144c54a90()
{
    uint32_t v1;
    struct s_144c54a90_33 *v2;

    if ((uint8_t)sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) == 0) {
        v1 = *(uint32_u *)(sub_144c549e0(((struct class_1463cd890 *)(this))) + 156);
        v2 = (struct s_144c54a90_33 *)sub_1455c2b30(v1);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 | 2;
            sub_142dbe1a0(v2);
            v2->f0x10_8 = v2->f0x10_8 | 4;
            sub_142dbe1a0(v2);
        }
    }
    this->f0x9c_32 = 2;
    return;
}

void class_146713e70::sub_144c54af0(struct s_14023cbc0_0 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v10, v12, v14;
    struct s_144c54af0_33 *v2;
    uint8_t v7;
    float v8, v19, v20;
    uint64_t v9, v13, v25, v27;
    void *v11, *v18, *v22;
    struct s_144c54af0_34 *v15;
    struct s_144c54af0_35 *v16;
    struct s_144c54af0_37 *v17;
    uint128_t v21, v23;
    struct s_145100c20_0 *v24;
    struct s_144c54af0_36 *v26;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)(sub_144c549e0(((struct class_1463cd890 *)(this))) + 156);
    v2 = (struct s_144c54af0_33 *)sub_1455c2b30(v1);
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = a2->f0x43c_32;
        v5 = v2->f0x1c_32;
        if (v4 != 7) {
            v6 = v4 - 10;
            if (v5 == 0) {
                v7 = v6 < 0xfffffffc;
                goto L_b9;
            }
            if (__builtin_expect(!!(v6 > 0xfffffffb), 0)) {
                v8 = this->f0xa0_f32 + a2->f0x468_f32;
                this->f0xa0_f32 = v8;
                if (v8 >= *(float_u *)(this->f0x8_64 + 72)) {
                    this->f0xa0_32 = 0;
                    v9 = sub_144c54da0(this);
                    v10 = (v2->f0x10_32 & 0xffffffef) | ((uint32_t)(uint8_t)v9 << 4);
                } else {
                    v10 = v2->f0x10_32;
                }
                v11 = ((char *)((void *)v2)) + 16;
                v12 = 0;
                goto L_b21;
            }
        } else if (v5 == 0) {
            v7 = 1;
            goto L_b9;
        }
        v10 = v2->f0x10_32;
        v12 = 8;
        v11 = ((char *)((void *)v2)) + 16;
        goto L_b21;
    L_b9:
        v13 = sub_144c54da0(this);
        v14 = (v2->f0x10_32 & 0xffffffef) | ((uint32_t)(uint8_t)v13 << 4);
        v2->f0x10_32 = v14;
        v15 = (struct s_144c54af0_34 *)this->f0x8_64;
        if ((uint8_t)sub_144c54de0(v15, ((struct class_1463cda20 *)(this->f0x48_64))) != 0) {
            v10 = v14;
            v12 = ((uint32_t)v7 & 1) << 3;
            v11 = ((char *)((void *)v2)) + 16;
        } else if (((((v15->f0x38_8 & 2) == 0) | v7) & 1) == 0) {
            sub_144c54e30(this, &local_60);
            v16 = (struct s_144c54af0_35 *)local_60;
            if (v16 == NULL) {
                v10 = v2->f0x10_32;
                v11 = ((char *)((void *)v2)) + 16;
                v12 = 0;
            } else if (!(0.0f >= v2->f0x3c_f32)) {
                v10 = v2->f0x10_32;
                v11 = ((char *)((void *)v2)) + 16;
                v12 = 0;
            } else if (v2->f0x1c_32 == 0) {
                v17 = (struct s_144c54af0_37 *)sub_145227ef0(((struct class_1466cb1e0 *)(v16->f0x160_64)));
                if (v17 == NULL) {
                    v10 = v2->f0x10_32;
                    v11 = ((char *)((void *)v2)) + 16;
                    v12 = 0;
                } else if ((int32_t)(v17->f0xd0_32 << 7) < 33554432) {
                    v10 = v2->f0x10_32;
                    v11 = ((char *)((void *)v2)) + 16;
                    v12 = 0;
                } else {
                    v18 = (void *)v17->f0x4c0_64;
                    if (v18 == NULL) {
                        v19 = 0.0f;
                        v20 = 0.0f;
                    } else {
                        v21 = VCALL(v18, 4)(v18);
                        v22 = (void *)v17->f0x4c0_64;
                        if (v22 == NULL) {
                            v19 = as_f32((uint32_t)v21);
                            v20 = 0.0f;
                        } else {
                            v23 = sub_1452cb6a0(v17);
                            v20 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v22, 4))(v22)) * as_f32((uint32_t)v23);
                            v19 = as_f32((uint32_t)v21);
                        }
                    }
                    v2->f0x3c_f32 = v19 - v20;
                    v10 = v2->f0x10_32;
                    v11 = ((char *)((void *)v2)) + 16;
                    v12 = 0;
                }
            } else {
                v10 = v2->f0x10_32;
                v11 = ((char *)((void *)v2)) + 16;
                v12 = 0;
            }
        } else {
            v10 = v14;
            v12 = ((uint32_t)v7 & 1) << 3;
            v11 = ((char *)((void *)v2)) + 16;
        }
    L_b21:
        v2->f0x10_32 = (v10 & 0xfffffff7) | v12;
        v2->f0x44_32 = a2->f0x468_32;
        v24 = (struct s_145100c20_0 *)this->f0x48_64;
        sub_145227d40(v24, &local_68);
        if ((uint8_t)sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), v24) == 0) {
            v25 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else if ((this->f0x88_8 & 4) != 0) {
            v25 = 0;
        } else {
            sub_145227d40(v24, &local_60);
            v26 = (struct s_144c54af0_36 *)local_60;
            if (v26 == NULL) {
                v25 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            } else if ((v26->f0x68_32 >> 27) & 1) {
                v25 = 0;
            } else {
                v25 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            }
        }
        v27 = sub_140241990(a2, v25, ((struct s_140241990_2 *)(local_68)));
        sub_142dbe190(v2, (uint32_t)v27);
        if ((uint8_t)sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) != 0 || (v2->f0x14_8 & 8) == 0 || (*(uint8_t *)v11 & 4) != 0) {
            return;
        }
        v2->f0x3c_32 = (uint32_t)sub_144c54ea0(this, 0);
        v3 = 1;
    }
    this->f0x9c_32 = v3;
    return;
}

uint64_t sub_144c54da0(struct class_146713e70 *a1)
{
    struct s_144c54da0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144c54da0_32 *)sub_144c55010(a1);
    if (v1 != NULL) {
        v2 = sub_1431b6be0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_144c55020(a1);
}

int32_t sub_144c54de0(struct s_144c54de0_0 *a1, struct s_1453588a0_0 *a2)
{
    struct s_144c54de0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_18;

    sub_1453588a0(a2, &local_18);
    v1 = (struct s_144c54de0_32 *)local_18;
    v2 = v1->f0x80_64;
    if (__builtin_expect(!!((v2 >> 23) & 1), 0)) {
        v3 = 0;
    } else if ((a1->f0x38_8 & 1) != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (v2 >> 22) & 1;
    }
    return v3;
}

void sub_144c54e30(struct class_146713e70 *a1, void *a2)
{
    struct s_145100c00_0 *v1;
    void *v2;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_145100c00_0 *)a1->f0x48_64;
    sub_145100c00(v1, &local_28);
    if (local_28 != 0) {
        sub_145100c00(v1, &local_30);
        v2 = (void *)local_30;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, &local_30)   == 1) {
            sub_145100c00(((struct class_1463cda20 *)(a1->f0x48_64)), a2); return;
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}

float sub_144c54ea0(struct class_146713e70 *a1, uint8_t a2)
{
    struct s_144c54ea0_32 *v1;
    float v2, v3, v13;
    uint32_t v4, v8;
    uint64_t v5, v6;
    struct s_144c54ea0_33 *v7;
    struct s_144c54ea0_34 *v9;
    void *v10, *v12, *v16;
    uint128_t v11, v14, v15, v17;
    uint64_t local_50;

    v1 = (struct s_144c54ea0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144c54de0(v1, ((struct class_1463cda20 *)(a1->f0x48_64))) != 0) {
        return 0.0f;
    }
    if (a2 == 0) {
        v2 = v1->f0x40_f32;
        v3 = v1->f0x44_f32;
        if (!(v3 > v2)) {
            v4 = as_u32(v2);
        } else {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            v4 = as_u32(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v3 - v2) * 3.051851e-5f, v2));
        }
    } else {
        v4 = v1->f0x3c_32;
    }
    if ((v1->f0x38_8 & 2) == 0) {
        return as_f32(v4);
    }
    sub_144c54e30(a1, &local_50);
    v7 = (struct s_144c54ea0_33 *)local_50;
    if (v7 == NULL) {
        v8 = v4;
        return as_f32(v8);
    }
    v9 = (struct s_144c54ea0_34 *)sub_145227ef0(((struct class_1466cb1e0 *)(v7->f0x160_64)));
    if (v9 == NULL) {
        v8 = v4;
        return as_f32(v8);
    }
    v10 = (void *)v9->f0x4c0_64;
    if (v10 == NULL) {
        v8 = v4;
        return as_f32(v8);
    }
    v11 = VCALL(v10, 4)(v10);
    if (!(as_f32((uint32_t)v11) > 0.0f)) {
        v8 = v4;
        return as_f32(v8);
    }
    v12 = (void *)v9->f0x4c0_64;
    if (v12 == NULL) {
        v13 = 0.0f;
    } else {
        v14 = sub_1452cb6a0(v9);
        v15 = VCALL(v12, 4)(v12);
        v13 = as_f32((uint32_t)v15) * as_f32((uint32_t)v14);
    }
    v8 = as_u32(as_f32((uint32_t)v11) - v13);
    for (;;) {
        if (!(as_f32(v4) > as_f32(v8))) {
            return as_f32(v8);
        }
        v16 = (void *)v9->f0x4c0_64;
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = VCALL(v16, 4)(v16);
        }
        v8 = as_u32(as_f32((uint32_t)v17) + as_f32(v8));
    }
}

uint64_t sub_144c55010(struct class_146713e70 *a1)
{
    return sub_1420855a0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
}

uint64_t sub_144c55020(struct class_146713e70 *a1)
{
    uint64_t r9;
    uint64_t v1, v3, v7, v9, v11, v12;
    uint128_t v2;
    struct s_144c55020_33 *v4;
    void *v5, *v8, *v10;
    uint32_t v6;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[56];

    if (*(uint64_u *)(a1->f0x8_64 + 80) == 0) {
        v1 = 0;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_88);
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_60))->ctor_4(((struct s_14023cbc0_0 *)(local_88)), __noarg, ((void *)(r9)));
        local_b0 = (uint64_t)local_60;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_80)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_80[24] = (void *)sub_14014ba90;
        v2 = *(uint128_u *)local_80;
        v3 = *(uint64_u *)&local_80[24];
        *(uint64_u *)&local_a8[24] = v3;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_80[16];
        *(uint128_u *)local_a8 = v2;
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)(a1->f0x8_64 + 80)));
        v5 = (void *)v4->f0x8_64;
        v6 = v4->f0x4_32;
        if (v6 == 0) {
            v7 = 0;
            v8 = v5;
        } else {
            v9 = (uint64_t)v6 << 3;
            v10 = ((char *)(v5)) + v9;
            for (;;) {
                v11 = *(uint64_u *)v5;
                if (v11 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_a8[24]))(local_a8, v11, local_b0)   == 0) break;
                }
                if (__builtin_expect(!!(v9 == 8), 1)) {
                    v5 = v10;
                    break;
                }
                v5 = ((char *)(v5)) + 8;
                v9 = v9 - 8;
            }
            v7 = v4->f0x4_32;
            v8 = v5;
            v5 = (void *)v4->f0x8_64;
        }
        v12 = ~((uint64_t)v8 - (uint64_t)v5);
        v1 = ((v12 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v12 >> 3) == 0) | ((uint64_t)v8 == (uint64_t)v5 + (v7 << 3)));
    }
    return v1;
}

void class_146713e70::sub_144c55140(struct s_14023cbc0_0 *a2, uint8_t a3)
{
    struct s_144c55140_32 *v1;
    uint32_t v2, v7, v18, v19, v21, v22, v23, v25, v28, v29;
    struct s_145100c20_0 *v3;
    uint64_t v4, v6, v9, v14, v15, v16, v17, v24;
    struct s_144c55140_33 *v5;
    struct s_144c55140_35 *v8;
    void *v10, *v12, *v26;
    uint8_t v11;
    struct s_144c55140_36 *v13;
    struct s_144c55140_37 *v20;
    struct s_144c55140_34 *v27;
    uint64_t local_80;
    uint8_t local_78[20];
    uint8_t local_60[32];

    if ((this->f0x98_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_144c55140_32 *)sub_144c549e0(((struct class_1463cd890 *)(this)));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x98_32;
    this->f0x98_32 = v2 | 1;
    v3 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145227d40(v3, &local_80);
    if ((uint8_t)sub_144c54de0(((struct s_144c54af0_34 *)(this->f0x8_64)), v3) == 0) {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else if ((this->f0x88_8 & 4) != 0) {
        v4 = 0;
    } else {
        sub_145227d40(v3, local_78);
        v5 = ((struct s_14004a9e0_33 *)(*(ptr_u *)local_78));
        if (v5 == NULL) {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else if ((v5->f0x68_32 >> 27) & 1) {
            v4 = 0;
        } else {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
    }
    v6 = sub_140241990(a2, v4, ((struct s_140241990_2 *)(local_80)));
    v7 = v1->f0x9c_32;
    if (sub_1455c2b30(v7) == 0) {
        if ((uint8_t)sub_1404487a0(v7) == 0) {
            v8 = (struct s_144c55140_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20048, 0, 1, 5);
            if (v8 != NULL) {
                v9 = v8->f0x70_64;
                v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
                if (v9 != 0) {
                    ((fn_t)v9)(v10);
                }
                if (v10 != NULL) {
                    *(ptr_u *)v10 = this;
                    *(uint8_t *)(((char *)(v10)) + 8) = a3;
                    *(uint32_u *)(((char *)(v10)) + 12) = v6;
                    *(ptr_u *)(((char *)(v10)) + 16) = v1;
                }
                v8->f0x60_64 = (uint64_t)sub_144c555f0;
                v8->f0x68_64 = (uint64_t)sub_141b7b630;
                v8->f0x70_64 = (uint64_t)sub_140004380;
                v11 = v1->f0x30_8;
                v12 = (void *)(((uint64_t)v8 + 135) & 0xfffffffffffffff0);
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                v14 = (uint64_t)v1 - v13->f0x0_64;
                v15 = v13->f0x8_32;
                v16 = v14 % v15;
                v17 = v8->f0xb8_64;
                v18 = (uint32_t)(v14 / v15) & 0x1ffff;
                v19 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v18 << 2));
                if (v17 != 0) {
                    ((fn_t)v17)(v12, v16, v15);
                }
                if (v12 != NULL) {
                    *(ptr_u *)v12 = this;
                    *(uint32_u *)(((char *)(v12)) + 8) = v18 | (((uint32_t)v11 & 0x1f) << 17) | ((v19 << 5) & 0xffc00000);
                }
                v8->f0xa8_64 = (uint64_t)sub_144c556a0;
                v8->f0xb0_64 = (uint64_t)sub_1408d04c0;
                v8->f0xb8_64 = (uint64_t)sub_140004380;
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                v21 = (uint32_t)(((uint64_t)v8 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                this->f0xa4_32 = v22;
                return;
            }
            this->f0x98_8 = this->f0x98_8 | 4;
        } else {
            this->f0x98_32 = v2 | 3;
            v23 = atomic_add32(52, 1);
            v24 = sub_144c555d0(((struct s_144c54af0_34 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64)));
            v25 = *(uint32_u *)56;
            *(uint32_u *)56 = v25 > (uint32_t)v24 ? v25 : (uint32_t)v24;
            if (a3 != 0) {
                *(uint8_t *)16 = *(uint8_t *)16 | 2;
                sub_142dbe1a0(0);
                sub_142dbe190(0, (uint32_t)v6);
            }
            v26 = ((char *)((void *)this)) + 80;
            sub_14503fa60(((struct s_1403805c0_0 *)(v26)), 2);
            sub_145100600(((struct s_1403805c0_0 *)(v26)), local_78);
            sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_78)), this);
        }
        v22 = 0x1ffff;
        this->f0xa4_32 = v22;
        return;
    }
    v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v28 = (uint32_t)(((uint64_t)v1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000;
    *(ptr_u *)local_78 = this;
    *(uint8_t *)&local_78[8] = a3;
    *(uint32_u *)&local_78[12] = v6;
    *(ptr_u *)local_60 = local_78;
    *(uint32_u *)&local_78[16] = v29 | v28;
    *(ptr_u *)&local_60[8] = (void *)sub_144c554b0;
    *(ptr_u *)&local_60[16] = (void *)sub_144c555b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_140242550(local_60);
    return;
}
