#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/stats/stats_140e14210.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f60.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/network/network_141a57130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/peds/peds_141c333e0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/system/system_141cf42a0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/peds/peds_142639c80.h"
#include "americas/src/sub_story/game/peds/peds_1426e6a70.h"
#include "americas/src/sub_story/game/audio/audio_1426f2480.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/task/ai_14345bfc0.h"
#include "americas/src/sub_story/game/stats/stats_143ba2cc0.h"
#include "americas/src/sub_story/game/stats/stats_143c7e210.h"
#include "americas/src/sub_story/game/stats/stats_143c7e7a0.h"
#include "americas/src/sub_story/game/task/ai_143c7e820.h"
#include "americas/src/sub_story/game/stats/stats_143c7e840.h"
#include "americas/src/sub_story/game/peds/peds_144632390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcb60.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/animation/animation_144f98270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"
#include "americas/src/sub_story/game/stats/stats_145efa1b0.h"
#include "americas/src/sub_story/game/animation/animation_145f356b0.h"

int32_t class_1466d53c0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144b096f0_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_144b096f0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b09a50(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144b09990(this, v1->f0x9c_32);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_144b09f40(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144b09da0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b09b20(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b09fb0(this, v1->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14345c860(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144b09960(v1->f0x9c_32);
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

int32_t class_1466d53c0::vf28()
{
    struct s_144b097e0_32 *v1;
    uint64_t v2;
    struct s_144b097e0_34 *v3;

    v1 = (struct s_144b097e0_32 *)this->f0x10_64;
    v2 = ((uint64_t)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 370));
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf7;
    v3 = (struct s_144b097e0_34 *)sub_14531ddb0(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x5a8_8 = v3->f0x5a8_8 | 3;
    }
    sub_1404e1a70(v1, this->f0xd0_32, 2);
    return 0;
}

struct s_14002fc40_0 *class_1466d53c0::vf31()
{
    struct class_14653d608 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_144b09830_33 *v4;
    struct s_144b09830_16 *v6;

    v1 = (struct class_14653d608 *)this->f0x118_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        this->f0x118_64 = 0;
    }
    v2 = this->f0x10_64 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_144b09830_33 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_141728a50(v4);
        v4->f0xaf0_32 = 0xbf800000;
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_144b09830_16 *)sub_144d9f7c0(v5);
    if (__builtin_expect(!!(v6 == NULL || v6->f0x14_32 != 2), 0)) {
        return v6;
    }
    return ((struct s_14002fc40_0 *)(sub_1409c4a90(v6, 0, 1)));
}

uint64_t class_1466d53c0::vf32(uint32_t a2, struct s_140003340_34 *a3)
{
    uint64_t rax;
    uint64_t v1, v4, v6;
    struct s_144b098c0_32 *v2;
    struct s_144b098c0_33 *v3;
    uint8_t v5;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    v2 = (struct s_144b098c0_32 *)this->f0x10_64;
    if (a3 != NULL && a3->f0x10_32 == 72) {
        return v1;
    }
    v3 = (struct s_144b098c0_33 *)sub_144fdf400(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0xbd0_64;
        v5 = v3->f0xbe5_8;
        v6 = ((uint64_t)(sub_144f98270(v4, v5)));
        if (v6 == 0) {
            v6 = ((uint64_t)(sub_1411029d0(v4, v5)));
            if (v6 == 0) {
                return 0;
            }
        }
        return sub_141407210(v2, ((void *)(v6)));
    }
    return 0;
}

int8_t class_1466d53c0__vf78(uint64_t a1, uint32_t a2)
{
    return a2 == 18;
}

int32_t class_1466d53c0::vf118(uint32_t a2, uint64_t a3)
{
    return this->vf27(a2, a3);
}

void sub_144b09960(uint32_t a1)
{
    struct s_140a00f00_0 *v1;

    v1 = (struct s_140a00f00_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1409c4a90(v1, 0, 1); return;
}

void sub_144b09990(struct class_1466d53c0 *a1, uint32_t a2)
{
    struct s_140a00f00_0 *v1;
    struct s_144b09990_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_140a00f00_0 *)sub_144d9f7c0(a2);
    if (v1 != NULL) {
        sub_141586030(v1, 0, 1);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v11))->ctor(3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144b09a50(struct class_1466d53c0 *a1, struct s_144b09a50_1 *a2)
{
    uint32_t v1, v2;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (uint32_t)sub_144b0a8c0(a1, local_38);
    if (v1 != 2) {
        if (v1 == 0) {
            sub_1451b9ca0(((char *)((void *)a1)) + 320, local_38);
            a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_144b0aa20(a1, 1);
    }
    if (__builtin_expect(!!(!(6.0f > a1->f0xd4_f32)), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    if (v1 == 1) {
        if ((uint32_t)sub_144dc06c0(a1->f0x160_32) >= 1501) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    } else if (v1 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v2 = a2->f0x9c_32;
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144b0ae80(a1, &local_28, v2);
    }
    return;
}

void sub_144b09b20(struct class_1466d53c0 *a1, struct s_144b09b20_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_14529f360_0 *v2;
    uint64_t v5, v13, v14, v15, v16, v19, v20;
    struct s_144b09b20_32 *v6;
    void *v9, *v11, *v12, *v18, *v21;
    uint16_t v10, v17;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint128_t local_8c8;
    uint64_t local_8b8;
    uint64_t local_508;
    uint64_t local_500;
    uint8_t local_4f8[166];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        local_8c8 = *(uint128_t *)(((char *)((void *)a1)) + 336);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_8c8);
        *(uint8_t *)&local_4f8[165] = 38;
        *(uint8_t *)&local_4f8[21] = *(uint8_t *)&local_4f8[21] | 4;
        *(uint8_t *)&local_4f8[26] = *(uint8_t *)&local_4f8[26] | 0x80;
        v4 = a1->f0x130_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = *(uint16_u *)&local_4f8[8];
                            v11 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
                            v12 = *(ptr_u *)local_4f8;
                            if (v10 != 0) {
                                v13 = (uint64_t)v10 << 3;
                                v14 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(((char *)(v12)) + v14) == (uint64_t)v11) goto L_b10;
                                    v14 = v14 + 8;
                                    if (v13 == v14) break;
                                }
                            }
                            if (v10 != *(uint16_u *)&local_4f8[10]) {
                                v15 = v10;
                                v16 = v10;
                            } else {
                                sub_141822980(((struct s_140145b90_0 *)(local_4f8)), (uint64_t)v10 + 16, v10);
                                v15 = *(uint16_u *)&local_4f8[8];
                                v12 = *(ptr_u *)local_4f8;
                                v16 = v15;
                            }
                            *(uint16_u *)&local_4f8[8] = (uint32_t)v15 + 1;
                            sub_145302dc0(((char *)(v12)) + (v16 << 3), ((struct s_1400016d0_33 *)(v11)));
                        }
                    }
                }
            }
        }
    L_b10:
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(&local_8b8)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        local_8b8 = (uint64_t)&g_1466e1680;
        v17 = *(uint16_u *)&local_4f8[10];
        if (v17 != 0) {
            v18 = *(ptr_u *)local_4f8;
            v19 = (uint32_t)v17 << 3;
            v20 = 0;
            do {
                v21 = ((char *)(v18)) + v20;
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
                if (v22 != NULL) {
                    sub_1450cb0e0(v22, v21);
                }
                v20 = v20 + 8;
                *(uint64_u *)v21 = 0;
            } while (v19 != v20);
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
        }
        v23 = (struct s_1450cb0e0_0 *)local_500;
        if (v23 != NULL) {
            sub_1450cb0e0(v23, &local_500);
        }
        local_500 = 0;
        v24 = (struct s_1450cb0e0_0 *)local_508;
        if (v24 != NULL) {
            sub_1450cb0e0(v24, &local_508);
        }
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v3) != 0) {
        sub_142639c80();
    }
    return;
}

void sub_144b09da0(struct class_1466d53c0 *a1, struct s_144b09da0_1 *a2)
{
    struct s_140e5d2f0_0 *v1;
    uint32_t v2, v3;
    struct s_144b09da0_32 *v4;
    void *v5;
    uint128_t v6, v7, v8;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140e5d2f0_0 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (uint32_t)sub_144b0a8c0(a1, local_58);
    if (v2 != 2) {
        if (v2 == 0) {
            sub_1451b9ca0(((char *)((void *)a1)) + 320, local_58);
            a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_144b0aa20(a1, 1);
    }
    v3 = a2->f0x9c_32;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144b0ae80(a1, &local_48, v3);
    v4 = (struct s_144b09da0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_144f14c70(v4->f0x14_32, 2) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14077d170)(v4, 2)   != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        }
    }
    if (!(6.0f > a1->f0xd4_f32)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if (!(12.0f > a1->f0xd8_f32)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(a1->f0x1a8_32, a1->f0x1c0_32) == 0 || v1 == NULL), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v5 = ((char *)((void *)a1)) + 360;
    if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v5))) == 0) {
        if ((uint32_t)sub_144dc06c0(a1->f0x160_32) >= 1501) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    } else {
        sub_140e5d2f0(v1, &local_38, ((struct class_1461bf888 *)(v5)));
        v6 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 336));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0625f)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    return;
}

void sub_144b09f40(struct class_1466d53c0 *a1, struct s_144b09f40_1 *a2)
{
    struct s_14529f360_0 *v1;
    struct class_14653d608 *v2;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1419f18e0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)));
    }
    v2 = (struct class_14653d608 *)a1->f0x118_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        a1->f0x118_64 = 0;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    sub_142639c80(); return;
}

void sub_144b09fb0(struct class_1466d53c0 *a1, uint32_t a2)
{
    sub_144632390(a2);
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

struct class_1466dac00 *class_1466dac00::ctor_2(uint32_t a2)
{
    struct s_144b09ff0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint32_t local_34;
    uint8_t local_30[9];
    uint64_t local_1c;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466dac00_vtbl *)((void *)&g_1466dac00));
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_8 = 1;
    local_34 = a2;
    local_1c = 0xffffffff3f800000;
    sub_141d006d0(((struct s_1411b4a70_33 *)(((char *)((void *)this)) + 280)), ((struct s_140086830_43 *)(local_30)), &local_34, ((struct s_14001b020_1 *)(&local_1c)));
    if (*(uint8_t *)&local_30[8] == 0) {
        v1 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_30));
        v1->f0x0_f32 = f32_min_x86(v1->f0x0_f32, 1.0f);
        v2 = v1->f0x4_32;
        v1->f0x4_32 = v2 > -1 ? v2 : -1;
    }
    this->f0x130_64 = 0;
    this->f0x13c_32 = 0;
    sub_145f356b0(this);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x22;
    if ((*(uint8_t *)&g_14a955014 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955010, 0x400000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x400000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955090, 0x400000000);
    }
    return this;
}

struct class_1466dac00 *class_1466dac00::vf4()
{
    struct s_144b0a100_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9;
    struct class_1466dac00 *v10;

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
            v10 = ((struct class_1466dac00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466dac00 *)(v10))->ctor(((struct s_140bb2c30_34 *)(((char *)((void *)this)) + 280)), this->f0x13c_32);
            v11 = this->f0x130_32;
            if (v11 != 0) {
                if (this->f0x134_32 != 0) {
                    sub_144b0a8a0(v10, v11, ((char *)((void *)this)) + 308, this->f0x138_32);
                }
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466dac00::vf28()
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156)) + 568;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    sub_144ecf9b0();
    return 0;
}

uint64_t class_1466dac00::vf32(uint32_t a2, struct class_146209ce0 *a3)
{
    uint64_t rax;

    if (a2 != 1) {
        return sub_144b0a240(((struct s_1400016d0_33 *)(this->f0x10_64)), a3);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t class_1466dac00::sub_144b0a220()
{
    return sub_141a57130(((struct s_1400016d0_33 *)(this->f0x10_64)));
}

int32_t class_1466dac00::vf118(int32_t a2, uint32_t a3)
{
    return this->vf27((uint32_t)a2, a3);
}

uint64_t sub_144b0a240(struct s_144b0a240_0 *a1, struct s_144b0a240_1 *a2)
{
    uint64_t v1, v2, v4, v6;
    struct s_144b0a240_32 *v3;
    uint8_t v5;

    if (a2 != NULL) {
        v1 = VCALL(a2, 34)(a2, a1, 0);
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0 || a2->f0x10_32 == 72) {
            return v2;
        }
    }
    v3 = (struct s_144b0a240_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0xbd0_64;
        v5 = v3->f0xbe5_8;
        v6 = ((uint64_t)(sub_144f98270(v4, v5)));
        if (v6 == 0) {
            v6 = ((uint64_t)(sub_1411029d0(v4, v5)));
            if (v6 == 0) {
                return 0;
            }
        }
        return sub_141407210(a1, ((void *)(v6)));
    }
    return 0;
}

void sub_144b0a2d0(struct s_144b0a2d0_0 *a1, void *a2, void *a3)
{
    struct class_146220ca0 *v1;
    uint64_t v2, v4;
    struct s_144b0a2d0_32 *v3;
    uint8_t v5, v10;
    struct s_144b0a2d0_33 *v6;
    uint32_t v7, v9, v12;
    struct s_144b0a2d0_34 *v8;
    struct s_144b0a2d0_35 *v11;

    v1 = (struct class_146220ca0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_14003d350_38 *)(*(ptr_u *)a3));
        if (v3 == NULL) {
            v4 = 0x1ffff;
        } else {
            v5 = v3->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
        v8 = ((struct s_14003d350_38 *)(*(ptr_u *)a2));
        if (v8 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v8->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        ((struct class_146220ca0 *)(v1))->ctor(v9, v4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_144b0a3c0(struct s_141d006d0_0 *a1, uint32_t a2, struct s_144b0a3c0_2 *a3)
{
    struct s_144b0a3c0_32 *v1;
    int32_t v2, v3;
    uint32_t local_24;
    uint8_t local_20[9];

    local_24 = a2;
    sub_141d006d0(a1, ((struct s_140086830_43 *)(local_20)), &local_24, ((struct s_14001b020_1 *)(a3)));
    if (*(uint8_t *)&local_20[8] == 0) {
        v1 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_20));
        v1->f0x0_f32 = f32_min_x86(v1->f0x0_f32, a3->f0x0_f32);
        v2 = v1->f0x4_32;
        v3 = a3->f0x4_32;
        v1->f0x4_32 = v2 > v3 ? v2 : v3;
    }
    return;
}

struct class_1466d57e0 *class_1466d57e0::vf4()
{
    struct s_144b0a410_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d57e0 *v10;
    uint128_t v11;
    struct s_14546b690_1 *v12;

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
            v10 = ((struct class_1466d57e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d57e0 *)(v10))->ctor(this->f0x104_32, this->f0x108_32);
            if (this->f0x10c_8 == 1) {
                v11 = *(uint128_t *)(((char *)((void *)this)) + 272);
                v12 = (struct s_14546b690_1 *)this->f0x120_64;
                *(uint8_t *)(((char *)((void *)v10)) + 268) = 1;
                *(uint128_t *)(((char *)((void *)v10)) + 272) = v11;
                sub_14546b690(((char *)((void *)v10)) + 288, v12);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466d57e0::vf32(uint32_t a2)
{
    struct s_144b0a4f0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3, v7;
    struct s_144b0a4f0_33 *v5;
    uint64_t v6;
    struct s_144b0a4f0_34 *v8;
    struct s_144b0a4f0_35 *v9;

    v1 = (struct s_144b0a4f0_32 *)this->f0x10_64;
    v2 = this->f0x104_32;
    if (v2 != 2) {
        if (((a2 == 1) | (v2 != 3)) != 0) {
            return 1;
        }
    } else {
        v3 = 1;
        if (a2 == 1) {
            return v3;
        }
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_144b0a4f0_33 *)sub_144fdf400(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xbd0_64;
    v7 = v5->f0xbe5_8;
    v8 = (struct s_144b0a4f0_34 *)sub_144f98270(v6, v7);
    if (v8 == NULL) {
        v8 = (struct s_144b0a4f0_34 *)sub_1411029d0(v6, v7);
        if (v8 == NULL) {
            return 0;
        }
    }
    v9 = (struct s_144b0a4f0_35 *)sub_144d9f7c0(v4);
    if (v9 != NULL && v9->f0x1f40_32 != 18) {
        v9 = (struct s_144b0a4f0_35 *)sub_141407210(v1, v8);
        if ((uint8_t)(uint64_t)v9 == 0) {
            if ((v8->f0xd0_32 & 0x7ff) != 1) {
                return 0;
            }
            v9 = (struct s_144b0a4f0_35 *)sub_144edcb60(v1->f0x9c_32);
            if ((uint8_t)(uint64_t)v9 == 0) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t class_1466d57e0::vf85()
{
    uint32_t v1;

    v1 = this->f0x104_32;
    return v1 != 2 ? (v1 == 3 ? (uint32_t)344 : 73) : 56;
}

int32_t sub_144b0a5f0(struct class_1466d57e0 *a1)
{
    struct s_144b0a5f0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t v5;

    v1 = (struct s_144b0a5f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1640))), 437);
    v4 = *(uint32_u *)(((char *)(sub_144d9f7c0(v2))) + 7120);
    v5 = (uint8_t)sub_145304df0(v1, 1, 100);
    if (v5 == 0 && v3 == 0) {
        if (v4 != 2) {
            return 1;
        }
    }
    return (uint32_t)(~v5 & (v3 == 0) & (a1->f0xd4_f32 > 5.0f));
}

int32_t sub_144b0a680(struct class_1466d57e0 *a1)
{
    struct s_144b0a680_32 *v1;
    uint32_t v2, v4, v7;
    uint64_t v3;
    uint8_t v5, v6;

    v1 = (struct s_144b0a680_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1640))), 61);
    v4 = *(uint32_u *)(((char *)(sub_144d9f7c0(v2))) + 7120);
    v5 = (v4 == 6) | (v4 == 0);
    if ((uint8_t)sub_1401e84d0(v1, 0) == 0) {
        if ((uint8_t)sub_145304df0(((struct class_1462e6510 *)(v1)), 0, 100) == 0) {
            v6 = 0;
            if (((v3 != 0) | v5 | v6) != 1) {
                v7 = 1;
            } else {
                v7 = ~v6 & (v3 == 0) & (a1->f0xd4_f32 > 5.0f);
            }
            return v7;
        }
    }
    v6 = (uint8_t)sub_140c2fea0(v1);
    if (((v3 != 0) | v5 | v6) != 1) {
        v7 = 1;
    } else {
        v7 = ~v6 & (v3 == 0) & (a1->f0xd4_f32 > 5.0f);
    }
    return v7;
}

void sub_144b0a750(struct class_1466d57e0 *a1)
{
    struct s_144b0a750_32 *v1;
    struct s_144b0a750_33 *v2;
    uint64_t v3;
    uint32_t v4, v7, v8;
    struct s_144b0a750_34 *v5;
    bool v6;

    v1 = (struct s_144b0a750_32 *)a1->f0x10_64;
    v2 = (struct s_144b0a750_33 *)sub_144fa1860(v1->f0x9c_32);
    v3 = sub_145304df0(((struct class_1462e6510 *)(v1)), 1, 100);
    if (__builtin_expect(!!((uint8_t)sub_144ead890(v1) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if ((((v2->f0xe40_8 & 8) >> 3) | (uint8_t)v3) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_144b0a750_34 *)sub_1450f21c0(v4);
    v6 = v5 == NULL;
    if (!v6) {
        if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
            return;
        }
    }
    if ((*(uint8_t *)(sub_144e63d10(v4) + 564) & 0x40) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if (__builtin_expect(!!(!v6), 0)) {
        if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v3 | (uint8_t)sub_140aa9ab0(v1)) != 0), 0)) {
        a1->f0x130_32 = 0;
        return;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = a1->f0x130_32;
    if (v8 == 0) {
        a1->f0x130_32 = v7;
        return;
    }
    if (v7 - v8 < 5001) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_144b0a850(uint32_t a1, struct s_144b0a850_1 *a2)
{
    struct s_1458092b0_0 *v1;
    uint8_t local_38[33];

    v1 = (struct s_1458092b0_0 *)sub_1405295a0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint64_u *)&local_38[24] = 0;
        *(uint8_t *)&local_38[32] = 1;
        *(uint128_t *)local_38 = *(uint128_u *)a2;
        *(uint64_u *)&local_38[16] = a2->f0x10_64;
        sub_1458092b0(v1, ((struct s_1458092b0_1 *)(local_38)));
    }
    return;
}

void sub_144b0a8a0(struct s_144b0a8a0_0 *a1, uint32_t a2, void *a3, float a4)
{
    a1->f0x130_32 = a2;
    a1->f0x134_32 = *(uint32_u *)a3;
    a1->f0x138_32 = as_u32(a4);
    return;
}

int32_t sub_144b0a8c0(struct class_1466d53c0 *a1, void *a2)
{
    struct class_14653d608 *v1, *v3, *v4, *v7;
    uint32_t v2;
    float v5;
    struct s_144b0b080_0 *v6;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_50[40];

    v1 = (struct class_14653d608 *)a1->f0x118_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if ((uint8_t)((struct class_14653d608 *)(v1))->sub_143c7e7a0() == 0) {
            return 2;
        }
        *(uint64_u *)local_98 = 0xffffffffffff;
        *(uint32_u *)&local_98[8] = 0;
        v3 = (struct class_14653d608 *)a1->f0x118_64;
        sub_140952df0(((struct s_1408737f0_0 *)(local_50)), ((uint64_t)(sub_143c7e820)), 0);
        if ((uint8_t)((struct class_14653d608 *)(v3))->sub_143c7e840(local_98, 0, ((struct s_1408737f0_0 *)(local_50))) == 0) {
            v4 = (struct class_14653d608 *)a1->f0x118_64;
            if (v4->f0xf20_64 == 0) {
                if ((int32_t)v4->f0xb04_32 < 1) {
                    return 1;
                }
                v5 = v4->f0xf28_f32;
                if (v5 == 3.4028235e38f) {
                    return 1;
                }
                v6 = (struct s_144b0b080_0 *)a1->f0x10_64;
                local_c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                sub_144dc3790(&local_c8, local_a8);
                local_b8 = *(uint128_t *)(((char *)(sub_14010a570(((char *)((void *)v4)) + 16))) + 48);
                if ((uint8_t)sub_144b0b080(v6, &local_b8, local_a8) != 0) {
                    return 1;
                }
                v7 = (struct class_14653d608 *)a1->f0x118_64;
                v7->f0xf28_32 = 0x7f7fffff;
                ((struct class_14653d608 *)(v7))->sub_143c7e210();
            } else {
                sub_144b0aa20(a1, 0);
            }
            v2 = 2;
        } else {
            *(uint128_t *)a2 = *(uint128_t *)&local_98[16];
            v2 = 0;
        }
    }
    return v2;
}

struct class_14653d608 *sub_144b0aa20(struct class_1466d53c0 *a1, uint8_t a2)
{
    struct s_144b0aa20_32 *v1;
    uint32_t v2;
    struct s_144b0aa20_34 *v3, *v5;
    float v4, v7, v8, v16;
    uint128_t v6, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v32, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_1400746e0_0 *v13;
    struct s_144b0aa20_35 *v14;
    uint64_t v15, v35;
    struct s_144b0aa20_36 *v31;
    struct class_14653d608 *v33, *v45;
    uint8_t v34;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[32];

    v1 = (struct s_144b0aa20_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((struct s_1400eeb70_35 *)(*(ptr_u *)(sub_144e63d10(v2) + 2344)));
    v4 = v3->f0x28_f32;
    v5 = (uint8_t)(v3->f0xc_8 - 1) < 2 ? v3 : NULL;
    sub_143ba2cc0(((struct s_143ba2cc0_0 *)(v5)), &local_168);
    v6 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_168);
    sub_145efa1b0(((struct s_145efa1b0_0 *)(v5)), ((struct s_140218480_32 *)(local_158)));
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v8 = v7 * *(float_u *)&g_14a951438;
    *(float_u *)&local_158[56] = v8 - v7 + *(float_u *)&local_158[56];
    v9 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v10 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v12 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v13 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    v14 = (struct s_144b0aa20_35 *)sub_1450f21c0(v2);
    v15 = sub_144ead4e0(v14->f0x8_64, ((void *)(v14->f0x28_64)));
    if (__builtin_expect(!!(v13 != NULL), 1)) {
        if ((uint8_t)v15 != 0) {
            if ((uint8_t)sub_1400746e0(v13, 0x6686685c, &local_17c) != 0) {
                sub_1401134f0(v13, local_17c, local_118);
                v16 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)&local_118[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[20])));
                v17 = (uint128_t)as_u32(v16 * 0.63661975f);
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
                v21 = v_sitof32x4(v20);
                v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
                v23 = v_fmul32x4(v22, v22);
                v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
                v25 = v20 & u128(0x100000001, 0x100000001);
                v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
                v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
                v29 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
                v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                v11 = v_shuffle32x4(v11, 0x3f800000, -1, -1, 4, 3);
                v10 = v_shuffle32x4(v_shuffle32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v30, 0, 4, -1, -1), v10, 0, 1, 2, 7);
                v9 = v_shuffle32x4(v_shuffle32x4(0, v30, 4, 1, 2, 3), v29, 0, 4, 1, 5);
            }
        }
    }
    v31 = (struct s_144b0aa20_36 *)sub_144dd1230(v1->f0x9c_32);
    v32 = *(uint128_t *)&local_158[48];
    v33 = (struct class_14653d608 *)a1->f0x118_64;
    if (v33 != NULL) {
        v33->vt->vf0_deleting_dtor(v33, 1);
    }
    if (v31 == NULL) {
        v34 = 1;
    } else {
        v34 = v31->f0x10_8 ^ 1;
    }
    if (a2 == 0) {
        v35 = 0;
    } else {
        v35 = sub_14319ef50(v1->f0x9c_32);
    }
    v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v37 = v_fmul32x4(v32, v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v38 = (uint32_t)v37;
    v39 = v_fmuladd32x4(v11, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v9, v12)));
    v40 = v_shuffle32x4(v39, v12, 0, 1, 2, 7);
    v41 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v40));
    v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v12, v_shuffle32x4(v42, v42, 0, 0, 0, 0)), 0, 1, 2, 7);
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_178 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
    v45 = (struct class_14653d608 *)sub_14319eff0(v1, &local_178, insert128(v6, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))), v8)), 0, 32), 0x7f921c4, as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2)) + v4, v35, 0xbf800000, v34 & 1);
    a1->f0x118_64 = (uint64_t)v45;
    return v45;
}

void sub_144b0ae80(struct class_1466d53c0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v3, v5, v6, v7, v10, v12, v13;
    uint64_t v2, v17;
    void *v4, *v16;
    struct s_144b0ae80_32 *v8;
    uint32_t v9;
    float v11, v14;
    struct s_1405bd470_0 *v15;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[20];
    uint8_t local_e8[164];

    v1 = *(uint128_t *)a2;
    v2 = ((uint64_t)(sub_144d9f7c0(a3)));
    local_138 = v1;
    sub_144dc3790(&local_138, &local_118);
    v3 = local_118;
    v4 = ((char *)((void *)a1)) + 336;
    v5 = *(uint128_t *)v4;
    v6 = v_fsub32x4(v5, v3);
    v7 = atan2f(as_f32((uint32_t)v3) - as_f32((uint32_t)v5), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v8 = (struct s_144b0ae80_32 *)sub_144ecfea0(((void *)(v2)));
    local_148 = *(uint128_t *)v8;
    v9 = v8->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v7) - as_f32((uint32_t)v10);
    v12 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), insert128(v7, as_u32(v11), 0, 32), insert128(v7, as_u32(v11 + -6.2831855f), 0, 32));
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 3.1415927f), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32));
    if (f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) > 1.9634954f) {
        v14 = as_f32((uint32_t)v7) + 3.1415927f;
        v7 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 6.2831855f), insert128(v7, as_u32(v14), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) + 9.424778f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -3.1415927f), 0, 32));
    }
    v15 = (struct s_1405bd470_0 *)sub_144dd79f0(a3);
    if (v15 != NULL) {
        v16 = ((char *)((void *)a1)) + 360;
        local_128 = *(uint128_t *)v4;
        sub_1405bd470(v15, &local_128, 0, ((struct class_1461bf888 *)(v16)));
        *(ptr_u *)local_108 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_e8)));
        *(ptr_u *)local_108 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_108[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_e8)));
        v17 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_e8[112] = 0;
        *(uint64_u *)&local_e8[136] = v17;
        *(uint64_u *)&local_e8[120] = 0;
        *(uint32_u *)&local_e8[160] = 0xbf800000;
        *(uint32_u *)&local_e8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_108)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_108)), v7);
        sub_14087ac80(((struct class_1466e16d8 *)(local_108)), 1);
        sub_14184cce0(v15, ((struct s_140003340_34 *)(local_108)), ((struct class_1461bf888 *)(v16)));
    }
    return;
}

int32_t sub_144b0b080(struct s_144b0b080_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    v10 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a2;
    *(ptr_u *)local_8c8 = local_428;
    v11 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v10;
    local_dc8 = v9;
    sub_1451ae4b0(v11, &local_dc8, &local_dd8);
    sub_141407d00(((void *)(*(uint64_u *)(sub_144e63d10(a1->f0x9c_32) + 2344))), ((struct s_140095710_0 *)(local_8c8)), a1, 0x20020c4);
    sub_140e14210(((struct s_140007b80_0 *)(local_db8)), a1->f0x9c_32, 0);
    sub_1451ae500(((struct s_140095710_0 *)(local_8c8)), local_db8);
    v12 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v13 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v12;
}
