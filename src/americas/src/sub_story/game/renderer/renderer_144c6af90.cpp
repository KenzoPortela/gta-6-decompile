#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6af90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403005a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_1408e9490.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/network/network_140e16580.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140fac220.h"
#include "americas/src/sub_story/game/peds/peds_140fac2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/audio/audio_14157a550.h"
#include "americas/src/sub_story/game/task/ai_1416a28f0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/task/ai_1448c6dc0.h"
#include "americas/src/sub_story/game/scene/scene_1448c6e60.h"
#include "americas/src/sub_story/game/scene/scene_1448c6e70.h"
#include "americas/src/sub_story/game/scene/scene_1448c6f10.h"
#include "americas/src/sub_story/game/audio/audio_144c36b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6ae40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d910.h"

int32_t class_146704ed0::vf15()
{
    void *v1, *v3;
    uint64_t v2, v5;
    struct s_144c6af90_33 *v4;
    struct s_144c6b6e0_2 *v6;
    uint32_t v7;
    uint8_t v8;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)(this->f0x8_64 + 56);
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    if (v2 != *(uint64_u *)&g_146dd7ae8) {
        return 0;
    }
    if (this->f0x98_32 == 0) {
        v3 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 4) == 0) {
            return 5;
        }
        sub_145100600(((struct s_1403805c0_0 *)(v3)), local_78);
        v4 = ((struct class_1466857a0 *)(*(ptr_u *)local_78));
        if (v4 == NULL) {
            return 5;
        }
        v5 = sub_14023f610(v4, ((struct s_140069d60_32 *)(this)), 0);
        if ((uint32_t)v5 != 0) {
            return v5;
        }
        v6 = (struct s_144c6b6e0_2 *)sub_1453d5d80(v4->f0x110_32);
        sub_144c6b6e0(((void *)(*(uint64_u *)(this->f0x8_64 + 56))), &local_7c, v6);
        v7 = local_7c;
        if (v7 == 0) {
            return 5;
        }
        v8 = (uint8_t)sub_140662aa0(v4) ^ 1;
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_142797850(((struct s_14001b020_1 *)(local_78)), v7, 29, v8, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
        this->f0xa0_32 = *(uint32_u *)&local_78[8];
        this->f0x98_64 = *(uint64_u *)local_78;
        if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152))) == 0) {
            return 5;
        }
    }
    if ((uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152))) == 0) {
        return 2;
    }
    return 0;
}

uint64_t class_146704ed0::vf16()
{
    struct s_144c6b0e0_32 *v1;
    void *v2, *v3;
    struct s_14062a410_0 *v4;
    uint64_t local_20;

    if (this->f0x98_32 != 0) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)));
    }
    v1 = (struct s_144c6b0e0_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x38_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c6b0e0_32 *)VCALL(v2, 1)(v2);
    if ((uint64_t)v1 != *(uint64_u *)&g_146dd7ae8) {
        return (uint64_t)v1;
    }
    v3 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 4) == 0) {
        v4 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_20);
        v4 = (struct s_14062a410_0 *)local_20;
    }
    return ((uint64_t)(sub_14062a3f0(this, v4)));
}

void class_146704ed0::vf40(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint32_t v1, v4, v12;
    void *v2, *v3, *v9, *v25, *v26, *v27, *v28, *v32;
    struct s_144c6b170_33 *v5;
    struct s_144c6b170_34 *v6, *v19;
    struct s_145359720_1 *v7;
    uint64_t v8, v20, v22, v31;
    struct s_144c6b170_35 *v10, *v13;
    uint8_t v11, v16, v17, v18;
    struct s_144c6b170_40 *v14;
    struct s_144c6b170_41 *v15;
    struct s_144c6b170_39 *v21;
    bool v23;
    struct s_144c6b170_36 *v24;
    struct s_144c6b170_37 *v29;
    struct s_140e28390_0 *v30;
    uint8_t local_a8[16];
    uint8_t local_98[12];
    uint8_t local_88[32];
    uint8_t local_68[32];

    if ((int8_t)a2->f0x496_8 < 0) {
        v1 = 3;
    } else if (a2->f0x43c_32 != 8) {
        v1 = 0;
    } else {
        v1 = 3;
    }
    if (v1 != a3) {
        return;
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 4) == 0) {
        v3 = ((char *)((void *)this)) + 8;
        v4 = 0;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), local_a8);
        v5 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_a8));
        v6 = ((struct s_141c3d480_57 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        if (((v5 != NULL) & (v6 != NULL)) != 1) {
            v3 = ((char *)((void *)this)) + 8;
            v4 = 0;
        } else {
            v7 = (struct s_145359720_1 *)v5->f0x48_64;
            ((void * (*)(FD_ANYARGS))sub_145359720)(v5->f0x8_64, v7, 21,   &v8);
            v9 = (void *)v6->f0x0_64;
            v10 = (struct s_144c6b170_35 *)VTCALL(v9, 1)(v6, v7, 21);
            *(ptr_u *)&local_a8[8] = ((char *)((void *)this)) + 8;
            if (v10 != NULL) {
                if ((uint8_t)sub_144d9f880(((struct class_14659e650 *)(v10)), ((void *)(*(uint64_u *)&g_146dd7aa8))) != 0) {
                    sub_14570d910(v5);
                    if ((uint64_t)v10 == *(uint64_u *)&g_146dd7aa8) {
                        v11 = *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 56) + 8);
                    } else {
                        if ((uint64_t)v10 != *(uint64_u *)&g_146dd7ac8) {
                            v12 = v8;
                            goto L_b39;
                        }
                        v11 = *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 56) + 8);
                        v13 = (struct s_144c6b170_35 *)sub_1453d5d80(v5->f0x110_32);
                        if (v13 != NULL) {
                            v14 = (struct s_144c6b170_40 *)sub_144dd11e0(v13->f0x9c_32);
                            if (v14 == NULL) {
                                v10 = v13;
                            } else {
                                v14->f0x308_8 = v14->f0x308_8 | 8;
                                if ((uint8_t)sub_1403005a0(((void *)(v14->f0x270_64))) == 0) {
                                    v10 = v13;
                                } else {
                                    v15 = (struct s_144c6b170_41 *)sub_1450da490(v13->f0x9c_32);
                                    if (v15 == NULL) {
                                        sub_140fac220(v13);
                                        v10 = v13;
                                    } else if ((uint8_t)sub_140fac2b0(v15->f0x1348_32, v13) != 0) {
                                        v10 = v13;
                                    } else {
                                        sub_140fac220(v13);
                                        v10 = v13;
                                    }
                                }
                            }
                        }
                    }
                    v12 = v8;
                    if (v11 != 0) {
                        v5->f0x420_8 = v5->f0x420_8 | 1;
                        v16 = 0;
                        v17 = 1;
                        v18 = 1;
                        goto L_b41;
                    }
                    v17 = 0;
                    v16 = 0;
                    v18 = 0;
                    goto L_b41;
                }
            }
            v19 = ((struct s_141c3d480_57 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            if (v19 != NULL) {
                v20 = VCALL(v19, 1)(v19);
                if (v20 == *(uint64_u *)&g_146dd7ae8) {
                    sub_140240750(((struct class_1463cd830 *)(a2)), local_a8, *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + 16), 1, 0);
                    v21 = ((struct s_14023f840_35 *)(*(ptr_u *)local_a8));
                    if (v21 == NULL) {
                        v12 = v8;
                        v17 = 0;
                        v16 = 0;
                        v18 = 0;
                        goto L_b41;
                    }
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 6))(v21)   != 2) {
                        v12 = v8;
                        goto L_b39;
                    }
                    v12 = v8;
                    v22 = sub_144eae890(v21->f0x110_32);
                    if (v22 == 0) goto L_b39;
                    VCALL(v5, 74)(v5, 2);
                    v17 = 1;
                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                    *(v256_u *)local_88 = v256(0, 0, 0, 0);
                    *(uint64_u *)local_98 = this->f0x98_64;
                    *(uint32_u *)&local_98[8] = this->f0xa0_32;
                    sub_1419e4e60(((void *)(v22)), ((struct s_14001b020_1 *)(local_98)), 1, 0, ((uint64_t)(local_88)), ((uint64_t)(local_68)));
                    v16 = 1;
                    v18 = 0;
                    goto L_b41;
                }
            }
            v17 = (uint8_t)sub_144d9f880(((struct class_14659e650 *)(v10)), ((void *)(*(uint64_u *)&g_146dd9cc0)));
            v12 = v8;
            v16 = 0;
            v18 = 0;
            goto L_b41;
        L_b39:
            v17 = 0;
            v16 = 0;
            v18 = 0;
        L_b41:
            v5->f0x175_8 = v5->f0x175_8 | 2;
            sub_143153c20(v5, 5, 0);
            ((void (*)(FD_ANYARGS))sub_140ce9b50)(v5, 1, 0);
            v23 = v16 == 0;
            if (!v23) {
                ((void (*)(FD_ANYARGS))sub_1406675c0)(v5, 1, 0);
            }
            if (v17 != 0) {
                sub_140ce9900(a2, v5, 0, 1, 0, 1, 0);
                if (v18 != 0) {
                    v5->f0x420_8 = v5->f0x420_8 & 0xfe;
                }
            }
            sub_14157a550(v5);
            if (!v23) {
                return;
            }
            v3 = *(ptr_u *)&local_a8[8];
            v4 = v12;
        }
    }
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), local_a8);
    v24 = ((struct s_144c36b20_36 *)(*(ptr_u *)local_a8));
    if (v24 == NULL) {
        return;
    }
    do {
        v25 = (void *)v24->f0x8_64;
        if (v25 == NULL) goto continue_b19;
        if ((uint8_t)sub_140e16550(v25) == 0) {
            v26 = (void *)v24->f0x8_64;
            if (v26 == NULL) goto continue_b19;
            if ((uint8_t)sub_140e16580(v26) == 0) goto continue_b19;
        }
        v27 = (void *)v24->f0x8_64;
        if (v27 == NULL) {
            return;
        }
        if ((uint8_t)sub_140e16550(v27) == 0) {
            v28 = (void *)v24->f0x8_64;
            if (v28 == NULL) {
                return;
            }
            if ((uint8_t)sub_140e16580(v28) == 0) {
                return;
            }
            v29 = (struct s_144c6b170_37 *)sub_14095d490(v24->f0x9f8_32, v24->f0x9fc_32, 0);
            if (v29 == NULL) {
                return;
            }
            v29->f0x254_16 = 257;
            sub_1416f9540(((struct class_1466cb1e0 *)(v29)), sub_144c6b660(this), 24);
        } else {
            v30 = (struct s_140e28390_0 *)sub_145227ef0(((struct class_1466cb1e0 *)(v24->f0x160_64)));
            if (v30 == NULL) {
                return;
            }
            sub_1413f1060(v30, 1, 0, 0);
            sub_140e28390(v30, sub_144c6b660(this), 24);
        }
        v31 = sub_145228e00(((struct s_1403805c0_0 *)(v2)));
        if (v31 == 0) {
            return;
        }
        v32 = *(ptr_u *)(*(uint64_u *)v3 + 64);
        if (v32 == NULL) {
            return;
        }
        VCALL(v32, 1)(v32, v31, v4); return;
    continue_b19:
        sub_145100c00(((struct class_1463cda20 *)(v24->f0x48_64)), local_a8);
        v24 = ((struct s_144c36b20_36 *)(*(ptr_u *)local_a8));
    } while (v24 != NULL);
    return;
}

uint64_t class_146704ed0::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 2);
    v3 = sub_14544ed30((uint32_t)v2, 4);
    v4 = sub_14544ed30((uint32_t)v3, 8);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

float sub_144c6b660(struct class_146704ed0 *a1)
{
    struct s_144c6b660_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4, v5;

    v1 = (struct s_144c6b660_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 != NULL) {
        if (v1->f0xc0_16 == 12 || v1->f0xc2_16 == 12) {
            return 0.0f;
        }
    }
    v2 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2);
        if (v3 == *(uint64_u *)&g_146dd7ae8) {
            return 0.0f;
        }
    }
    v4 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
    return as_f32((uint32_t)v4) - as_f32((uint32_t)v5);
}

void sub_144c6b6e0(void *a1, void *a2, struct s_144c6b6e0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144c6b6e0_32 *v3;

    if (a1 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = VCALL(a1, 1)(a1);
    if (a3 == NULL || v2 != *(uint64_u *)&g_146dd7ae8) {
        v1 = 0;
    } else {
        v3 = (struct s_144c6b6e0_32 *)sub_14523b630(a3->f0x9c_32);
        if (v3 == NULL || v3->f0x1c_32 == 0) {
            v1 = 0;
        } else {
            v1 = v3->f0x10_32;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}
