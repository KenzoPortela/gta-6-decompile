#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14380f250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ded0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14246c810.h"
#include "americas/src/sub_story/game/physics/physics_1424e2600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/scene/scene_14380ffe0.h"
#include "americas/src/sub_story/game/peds/peds_143d33040.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

uint64_t class_146511430::vf133(struct s_140001440_32 *a2)
{
    struct s_14380f250_32 *v1;
    uint32_t v2, v5;
    struct s_14380f250_33 *v3;
    struct s_14380f250_34 *v4;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = (struct s_14380f250_32 *)sub_144ff8f50(((struct s_1400016d0_33 *)(this)));
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v2 = this->f0x9c_32;
    v1 = (struct s_14380f250_32 *)sub_14528e7f0(v2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14380f250_32 *)sub_144f855e0(v2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if ((v1->f0x10_8 & 2) != 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14380f250_33 *)sub_144eb3780(v2);
    if (v3 == NULL) {
        if (a2 == NULL) goto L_b11;
    } else {
        if (a2 == NULL) goto L_b11;
        if (v3->f0x41_8 != 0) goto L_b11;
    }
    if ((uint8_t)sub_1453b2fd0(a2->f0x9c_32, 1, 0) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14380fb20(this) != 0), 0)) {
            v1 = (struct s_14380f250_32 *)((struct class_1461f7650 *)((struct class_1461f7650 *)this))->vf133();
            return (uint64_t)v1;
        }
    }
L_b11:
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = (uint32_t)(((uint64_t)this - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    local_3c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    *(ptr_u *)local_38 = &local_3c;
    *(ptr_u *)&local_38[8] = (void *)sub_14380ffe0;
    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    v1 = (struct s_14380f250_32 *)((struct class_1461f7650 *)((struct class_1461f7650 *)this))->vf133();
    return (uint64_t)v1;
}

uint64_t class_146511430::vf134()
{
    uint32_t v1, v7, v10;
    struct s_14380f350_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_143d330c0_0 *v8;
    struct s_14380f350_34 *v9;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = this->f0x9c_32;
    v2 = (struct s_14380f350_32 *)sub_144ebbf10(v1);
    if (v2 != NULL) {
        v3 = v2->f0x2c4_32;
        if (v3 >= 1) {
            v4 = (void *)v2->f0x2c8_64;
            v5 = (int64_t)v3 * 1344;
            v6 = 0;
            do {
                if (*(uint8_t *)(((char *)(v4)) + v6 + 1168) != 0) {
                    return (uint64_t)v4;
                }
                v6 = v6 + 1344;
            } while (v5 != v6);
        }
    }
    v4 = (void *)sub_1403dda80(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
        return (uint64_t)v4;
    }
    v4 = (void *)sub_144e24670(this->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return (uint64_t)v4;
    }
    v7 = *(uint32_u *)(((char *)(v4)) + 16);
    if ((v7 >> 25) & 1) {
        return (uint64_t)v4;
    }
    *(uint32_u *)(((char *)(v4)) + 16) = v7 | 0x2000000;
    if ((*(uint64_u *)(((char *)(v4)) + 48) | *(uint64_u *)(((char *)(v4)) + 32)) != 0) {
        ((fn_t)*(uint64_u *)(((char *)(v4)) + 56))(((char *)(v4)) + 32, 25);
    }
    sub_14380f530(this->f0x9c_32, this->f0xfa_8);
    v8 = (struct s_143d330c0_0 *)sub_145299740(this->f0x9c_32);
    if (v8 != NULL) {
        sub_143d330c0(v8);
    }
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = (uint32_t)(((uint64_t)this - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    local_34 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = (void *)sub_14380f9f0;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v4 = (void *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return (uint64_t)v4;
}

void class_146511430::vf136(uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_14380f530(this->f0x9c_32, this->f0xfa_8); return;
}

uint128_t class_146511430::vf147(void *a2)
{
    uint128_t v1;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint32_u *)&local_68[32] = 0x3f800000;
    *(uint128_t *)&local_68[48] = 0;
    *(v256_u *)local_68 = *(v256_t *)&g_146172f60;
    local_98 = *(uint128_t *)(((char *)((void *)this)) + 112);
    sub_144dc3790(&local_98, local_88);
    sub_144e8f840(&local_78, local_88, 7, ((struct s_142371a90_2 *)(local_68)));
    v1 = local_78;
    *(uint128_t *)a2 = v1;
    return v1;
}

void sub_14380f530(uint32_t a1, uint8_t a2)
{
    struct s_1410a9b10_0 *v1;
    struct s_14380f530_32 *v2;
    struct s_14380f530_33 *v3;
    uint64_t v4, v22, v23, v24;
    void *v5;
    struct s_14380f530_34 *v6;
    struct s_14380f530_35 *v7;
    struct s_14380f530_36 *v8;
    struct s_14380f530_37 *v9;
    struct s_14380f530_38 *v10;
    struct s_14380f530_39 *v11;
    struct s_14380f530_40 *v12;
    struct s_14380f530_41 *v13;
    struct s_14380f530_42 *v14;
    struct s_14380f530_43 *v15;
    struct s_14380f530_44 *v16;
    struct s_14380f530_45 *v17;
    struct s_14380f530_46 *v18;
    struct s_14380f530_47 *v19;
    struct s_14380f530_48 *v20;
    struct s_14380f530_49 *v21;
    uint32_t v25;
    uint8_t local_280[80];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14380f530_32 *)sub_145049640(a1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x18_8 & 8) != 0) {
        return;
    }
    if (sub_144ef6310(a1) == 0) {
        return;
    }
    v3 = (struct s_14380f530_33 *)sub_1451e6790(a1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1403d1e90(((struct s_140327dc0_0 *)(v3->f0x10_64)), v1) == 0) {
        return;
    }
    v4 = sub_144eb3780(a1);
    if (v4 != 0) {
        v5 = (void *)(v4 + 64);
        v6 = (struct s_14380f530_34 *)sub_144db6390(v5, 0);
        if (v6 != NULL) {
            if ((uint8_t)sub_14179e200(v6, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v6->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v7 = (struct s_14380f530_35 *)sub_144db6390(v5, 1);
        if (v7 != NULL) {
            if ((uint8_t)sub_14179e200(v7, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v7->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v8 = (struct s_14380f530_36 *)sub_144db6390(v5, 2);
        if (v8 != NULL) {
            if ((uint8_t)sub_14179e200(v8, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v8->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v9 = (struct s_14380f530_37 *)sub_144db6390(v5, 3);
        if (v9 != NULL) {
            if ((uint8_t)sub_14179e200(v9, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v9->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v10 = (struct s_14380f530_38 *)sub_144db6390(v5, 4);
        if (v10 != NULL) {
            if ((uint8_t)sub_14179e200(v10, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v10->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v11 = (struct s_14380f530_39 *)sub_144db6390(v5, 5);
        if (v11 != NULL) {
            if ((uint8_t)sub_14179e200(v11, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v11->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v12 = (struct s_14380f530_40 *)sub_144db6390(v5, 6);
        if (v12 != NULL) {
            if ((uint8_t)sub_14179e200(v12, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v12->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v13 = (struct s_14380f530_41 *)sub_144db6390(v5, 7);
        if (v13 != NULL) {
            if ((uint8_t)sub_14179e200(v13, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v13->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v14 = (struct s_14380f530_42 *)sub_144db6390(v5, 8);
        if (v14 != NULL) {
            if ((uint8_t)sub_14179e200(v14, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v14->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v15 = (struct s_14380f530_43 *)sub_144db6390(v5, 9);
        if (v15 != NULL) {
            if ((uint8_t)sub_14179e200(v15, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v15->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v16 = (struct s_14380f530_44 *)sub_144db6390(v5, 10);
        if (v16 != NULL) {
            if ((uint8_t)sub_14179e200(v16, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v16->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v17 = (struct s_14380f530_45 *)sub_144db6390(v5, 11);
        if (v17 != NULL) {
            if ((uint8_t)sub_14179e200(v17, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v17->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v18 = (struct s_14380f530_46 *)sub_144db6390(v5, 12);
        if (v18 != NULL) {
            if ((uint8_t)sub_14179e200(v18, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v18->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v19 = (struct s_14380f530_47 *)sub_144db6390(v5, 13);
        if (v19 != NULL) {
            if ((uint8_t)sub_14179e200(v19, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v19->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v20 = (struct s_14380f530_48 *)sub_144db6390(v5, 14);
        if (v20 != NULL) {
            if ((uint8_t)sub_14179e200(v20, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v20->f0x9c_32) == 0) {
                    return;
                }
            }
        }
        v21 = (struct s_14380f530_49 *)sub_144db6390(v5, 15);
        if (v21 != NULL) {
            if ((uint8_t)sub_14179e200(v21, a1, a2) != 0) {
                if ((uint8_t)sub_144db7b20(v21->f0x9c_32) == 0) {
                    return;
                }
            }
        }
    }
    v22 = sub_1410a9b10(v1);
    sub_14246c810(((struct class_1466e56c0 *)(local_280)), (uint32_t)v22, v1);
    v23 = *(uint64_u *)&g_14ab7ef38;
    v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v24;
    v25 = (uint32_t)v24 & 0x7fffffff;
    *(uint32_u *)&local_280[76] = v25 + (uint64_t)(v25 / 1501 * 0xfffffa23) + 2000;
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_280))) != 0) {
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_280))) != 0) {
            v2->f0x18_8 = v2->f0x18_8 | 8;
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
    return;
}

void sub_14380f9f0(void *a1)
{
    uint32_t v1, v3, v4, v14;
    struct s_14380f9f0_32 *v2;
    void *v5, *v6, *v16, *v17;
    struct s_14380f9f0_33 *v7;
    struct s_14380f9f0_34 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    uint64_t local_18;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_14380f9f0_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 != NULL) {
        if (sub_144eb7510(((struct class_146628a10 *)(v7->f0x78_64)), 538) != 0) {
            return;
        }
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v17))->ctor_2(0x1ffff, 4, 0x27f25c0e);
            local_18 = (uint64_t)v17;
            sub_1428540b0(((struct s_1400016d0_33 *)(v6)), &local_18);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

int8_t sub_14380fb20(struct class_146511430 *a1)
{
    uint32_t v1, v13, v30;
    struct s_14380fb20_32 *v2;
    uint64_t v3, v6, v7, v14, v22, v23, v25, v26, v27, v28, v31;
    struct s_14380fb20_33 *v4;
    struct s_14380fb20_34 *v5;
    struct s_14506ccf0_0 *v8;
    uint128_t v9, v10, v12;
    float v11;
    v256_t v15, v16, v17, v18, v19, v20;
    void *v21, *v32, *v33;
    struct s_14380fb20_35 *v24;
    bool v29;
    uint8_t local_e50[37];
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[16];
    uint8_t local_de8[48];
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14380fb20_32 *)sub_144fe39f0(v1);
    if (v2 != NULL) {
        v3 = sub_144eb7510(((struct class_146628a10 *)(v2->f0x78_64)), 538);
        if (v3 != 0) {
            return 1;
        }
    }
    v4 = (struct s_14380fb20_33 *)sub_144fe39f0(v1);
    if (v4 != NULL) {
        v5 = (struct s_14380fb20_34 *)sub_144eb7510(((struct class_146628a10 *)(v4->f0x78_64)), 524);
        if (v5 != NULL && (v5->f0x268_8 & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1403ddab0(((struct s_1400016d0_33 *)(a1))) == 0) {
        v6 = a1->vt->vf107(a1);
        v7 = a1->vt->vf144(a1, 1);
        v8 = (struct s_14506ccf0_0 *)sub_1450572a0(a1->f0x9c_32);
        *(ptr_u *)local_8b8 = local_da8;
        *(ptr_u *)&local_8b8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_8b8[8] = (void *)sub_141f703c0;
        *(ptr_u *)&local_8b8[24] = (void *)sub_140004380;
        v9 = sub_14506ccf0(v8, ((struct s_140007b80_0 *)(local_8b8)));
        if (__builtin_expect(!!((uint8_t)v6 == 0 || (uint8_t)v7 == 0 || 0.6f > as_f32((uint32_t)v9)), 1)) {
            return 0;
        }
        local_e08 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_e08, local_df8);
        v10 = *(uint128_t *)local_df8;
        v11 = *(float_u *)&local_df8[8];
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_8b8);
        *(ptr_u *)local_e50 = local_de8;
        v12 = v_shuffle32x4(v10, (uint128_t)as_u32(v11 + -5.0f + *(float_u *)&local_8b8[8]), 0, 1, 4, 3);
        *(v256_u *)&local_de8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_de8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_de8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_de8[40] = 0xffff;
        *(uint128_u *)&local_e50[8] = 0;
        *(uint64_u *)&local_e50[24] = 0x1ffffffff;
        *(uint32_u *)&local_418[368] = 0;
        *(uint32_u *)&local_e50[32] = 0;
        *(uint128_u *)&local_418[376] = 0;
        *(ptr_u *)&local_418[392] = local_288;
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_288[48] = 128;
        *(uint8_t *)&local_e50[36] = 0;
        *(uint32_u *)&local_288[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
        if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
            memcpy(local_8b8, local_da8, 1264);
        } else {
            v13 = *(uint32_u *)&local_da8[36];
            *(v256_u *)local_8b8 = *(v256_u *)local_da8;
            *(uint64_u *)&local_8b8[32] = 256;
            if (v13 != 0) {
                v14 = (uint64_t)v13 << 2;
                if (v13 >= 257) {
                    *(uint32_u *)&local_8b8[32] = v13;
                }
                memcpy(local_890, local_d80, v14);
                *(uint32_u *)&local_8b8[36] = v13;
            }
            v15 = *(v256_u *)&local_d80[1024];
            v16 = *(v256_u *)&local_d80[1101];
            v17 = *(v256_u *)&local_d80[1088];
            *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
            v18 = *(v256_u *)&local_d80[1144];
            *(v256_u *)&local_890[1101] = v16;
            *(v256_u *)&local_890[1088] = v17;
            *(v256_u *)&local_890[1024] = v15;
            v19 = *(v256_u *)&local_d80[1176];
            *(v256_u *)local_418 = v18;
            v20 = *(v256_u *)&local_d80[1192];
            *(v256_u *)&local_418[32] = v19;
            *(v256_u *)&local_418[48] = v20;
        }
        *(ptr_u *)local_8b8 = local_418;
        v21 = (void *)sub_144febb80(local_8b8);
        local_e28 = v12;
        local_e18 = v10;
        sub_1451ae4b0(v21, &local_e18, &local_e28);
        *(ptr_u *)&local_418[376] = local_e50;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), local_de8, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_e50;
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8b8, a1, 0, 0);
        *(uint64_u *)&local_890[1096] = 32;
        v22 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_418[388] = 0;
        v23 = *(uint64_u *)&local_418[392];
        if (__builtin_expect(!!((uint64_t)local_288 != v23 && v23 != 0), 0)) {
            sub_144d9c130(v23);
        }
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_418[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_e50)));
        if ((uint8_t)v22 != 0) {
            return 0;
        }
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v25 = v24->f0x20_64;
    for (;;) {
        if ((uint32_t)v25 == 0x1fffe) break;
        v26 = (uint64_t)(uint32_t)v25 << 2;
        v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
        v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
        v29 = v25 == v28;
        if (__builtin_expect(!!(v25 == v28), 0)) {
            v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
            v31 = v24->f0x28_64 + v26;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
            v32 = (void *)v24->f0x0_64;
            if (v32 == NULL) break;
            v33 = ((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25;
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v33);
            }
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v33))->ctor_2(0x1ffff, 4, 0x27f25c0e);
            *(ptr_u *)local_8b8 = v33;
            sub_1428540b0(((struct s_1400016d0_33 *)(a1)), local_8b8);
            return 1;
        }
        v25 = v29 ? v25 : v28;
    }
    __trap("bp");
}
