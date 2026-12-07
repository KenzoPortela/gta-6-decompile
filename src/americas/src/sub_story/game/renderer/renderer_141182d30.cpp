#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe190.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/physics/physics_142968880.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/peds/peds_143997450.h"
#include "americas/src/sub_story/game/peds/peds_1439974a0.h"
#include "americas/src/sub_story/game/peds/peds_143997920.h"
#include "americas/src/sub_story/game/peds/peds_143997e40.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/network/network_143e46520.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"
#include "americas/src/sub_story/game/renderer/renderer_145520220.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141182d30(struct s_141182d30_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1->f0x160_32 != 0) {
        v1 = a2;
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = *(ptr_u *)(((char *)(v2)) + 40);
        VCALL(v3, 53)(v3, v2, ((char *)((void *)a1)) + 200, v1);
        sub_141182dc0(v3, ((struct s_1400016d0_33 *)(v2)), a2);
        if ((uint8_t)a2 != 0) {
            sub_141183000(a1);
            sub_141183650(a1);
            sub_141182ee0(((struct s_141182ee0_0 *)(sub_144e726b0(*(uint32_u *)(((char *)(v2)) + 156))))); return;
        }
    }
    return;
}

void sub_141182dc0(void *a1, struct s_141182dc0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_142bde1f0_0 *v11;
    uint8_t local_138[256];
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    sub_142968880(((struct s_142968880_0 *)(sub_144e726b0(a2->f0x9c_32))));
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 != 0) {
        __chkstk();
        *(ptr_u *)&local_38[8] = local_138;
        *(uint64_u *)local_38 = 64;
        if ((uint8_t)sub_1435b8640(((void *)(a2->f0x28_64)), ((struct s_1400095e0_32 *)(local_38))) != 0) {
            v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
            v3 = (void *)(v1 + v2);
            v4 = *(uint8_t *)(((char *)(v3)) + 24);
            if (v4 != 30) {
                v5 = v4;
            } else {
                v6 = *(uint8_t *)(((char *)(v3)) + 25);
                if (v6 != 30) {
                    v5 = v6;
                } else {
                    v7 = *(uint8_t *)(((char *)(v3)) + 26);
                    if (v7 != 30) {
                        v5 = v7;
                    } else {
                        v8 = *(uint8_t *)(((char *)(v3)) + 27);
                        if (v8 != 30) {
                            v5 = v8;
                        } else {
                            v9 = *(uint8_t *)(((char *)(v3)) + 28);
                            if (v9 != 30) {
                                v5 = v9;
                            } else {
                                v10 = *(uint8_t *)(((char *)(v3)) + 29);
                                if (v10 == 30) goto L_b10;
                                v5 = v10;
                            }
                        }
                    }
                }
            }
            v11 = ((struct s_142bde1f0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
            if (v11 != NULL) {
                sub_142bde1f0(v11, ((struct s_1400095e0_32 *)(local_38)));
            }
        }
    }
L_b10:
    a2->f0x32_8 = a2->f0x32_8 | 1;
    sub_1427ab9e0(a2);
    sub_140dcac40(a1, a2, a3);
    return;
}

void sub_141182ee0(struct s_141182ee0_0 *a1)
{
    struct s_141182ee0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_141182ee0_32 *)sub_1450a16e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x2e0_32;
        v3 = (void *)v1->f0x2e8_64;
        if ((uint8_t)sub_1401e8110(v2, v3, 0xdb298236) != 0) {
            a1->f0x374_f32 = (float)(int32_t)sub_1411844a0(v2, v3, 0xdb298236) * 0.01f;
            a1->f0x36c_8 = 0;
            v3 = (void *)v1->f0x2e8_64;
        }
        if ((uint8_t)sub_1401e8110(v2, v3, 0x78649bf3) != 0) {
            a1->f0x370_f32 = (float)(int32_t)sub_1411844a0(v2, v3, 0x78649bf3) * 0.01f;
            v3 = (void *)v1->f0x2e8_64;
        }
        if ((uint8_t)sub_1401e8110(v2, v3, 0xf86d796d) != 0) {
            a1->f0x378_f32 = (float)(int32_t)sub_1411844a0(v2, v3, 0xf86d796d) * 0.01f;
        }
    }
    a1->f0x124_8 = 1;
    a1->f0x3c5_8 = 1;
    return;
}

void sub_141183000(struct s_141183000_0 *a1)
{
    uint32_t v1, v5, v9, v12, v14, v24, v28;
    void *v2, *v3, *v15, *v16, *v26, *v27, *v29;
    uint64_t v4, v7, v10, v11, v19, v20, v21, v22, v25;
    struct s_141183000_32 *v6;
    struct s_141183000_33 *v8;
    struct s_141183000_34 *v13;
    struct s_141183000_35 *v17;
    struct s_140666ae0_1 *v18;
    bool v23;
    uint32_t local_5c;

    sub_14098c500(a1);
    v1 = a1->f0x160_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 24;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = 0;
    do {
        v5 = (uint32_t)sub_144da2350(((void *)(v4)));
        v6 = ((struct s_140c4c5a0_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 / 3) << 3) + 360) + (uint64_t)(v5 % 3) * 40)));
        v7 = sub_14537e320(a1->f0x154_32, ((void *)(a1->f0x158_64)));
        v8 = (struct s_141183000_33 *)sub_143e496f0(v6->f0x3c_32, v6->f0x50_32, (uint8_t)v7);
        if (v8 == NULL) goto continue_b19;
        v9 = v8->f0x8_32;
        v10 = v8->f0x10_64;
        v11 = sub_144e238f0(*(uint32_u *)(((char *)(v3)) + 156));
        local_5c = v9;
        if (v9 == 0 || v10 == 0) goto continue_b19;
        v12 = *(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)((uint8_t)v11 ^ 1) << 2) + 24);
        if (v12 == 0) goto continue_b19;
        v13 = (struct s_141183000_34 *)sub_1407bb7b0(v10, v12);
        if (v13 == NULL) goto continue_b19;
        v14 = v13->f0xc_32;
        if (v14 != 0) {
            v15 = (void *)v13->f0x10_64;
            v16 = ((char *)(v15)) + ((uint64_t)v14 << 3);
            do {
                v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
                v18 = ((struct s_14011d5f0_0 *)(*(ptr_u *)v15));
                v19 = v17->f0x20_64;
                for (;;) {
                    if ((uint32_t)v19 != 0x1fffe) goto continue_14118311e;
                    __trap("bp");
                continue_14118311e:
                    v20 = (uint64_t)(uint32_t)v19 << 2;
                    v21 = (*(uint32_u *)(v17->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                    v22 = atomic_cas64((uint64_t)&v17->f0x20_64, v19, v21);
                    v23 = v19 == v22;
                    if (v19 != v22) {
                        v19 = v23 ? v19 : v22;
                    } else {
                        break;
                    }
                }
                v24 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                v25 = v17->f0x28_64 + v20;
                *(uint32_u *)v25 = *(uint32_u *)v25 | v17->f0x30_32;
                v26 = (void *)v17->f0x0_64;
                if (v26 == NULL) {
                    __trap("bp");
                }
                v27 = ((char *)(v26)) + v17->f0x8_32 * (uint32_t)v19;
                if (v17->f0x18_64 != 0) {
                    sub_14004c030(v17, v27);
                }
                sub_1453c8060(v27);
                sub_140666ae0(((struct s_14011d5f0_0 *)(v27)), v18);
                *(uint32_u *)(((char *)(v27)) + 272) = v9;
                v28 = a1->f0x14_32;
                a1->f0x14_32 = v28 + 1;
                v29 = ((char *)(v2)) + (uint64_t)v28 * 24;
                *(uint64_u *)v29 = v10;
                *(uint32_u *)(((char *)(v29)) + 8) = v12;
                *(ptr_u *)(((char *)(v29)) + 16) = v27;
                v15 = ((char *)(v15)) + 8;
            } while (v15 != v16);
        }
        if (a1->f0x14_32 != 0) {
            sub_1416e7f10(((struct class_1462e68f0 *)(v3)));
        }
    continue_b19:
        v4 = v4 + 1;
    } while (v4 != v1);
    return;
}

struct s_140391380_0 *class_14646e7e0::vf53(struct s_1427bb3b0_1 *a2, struct s_1402ef830_32 *a3, uint32_t a4)
{
    uint64_t r15;
    uint64_t v1, v5, v6, v7, v8, v11, v19, v21;
    uint8_t v2;
    uint32_t v3, v10, v16, v17;
    struct s_141183200_32 *v4;
    bool v9;
    void *v12, *v13, *v14, *v15, *v22;
    int32_t v18;
    uint16_t v20;
    struct s_141183200_16 *v23;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a4;
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        v2 = 0;
    } else if (this->f0x150_64 == 0) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(this->f0x150_64 + 929) & 2) >> 1;
    }
    if (this->f0x150_64 == 0 || (*(uint8_t *)(this->f0x150_64 + 929) & 2) == 0) {
        v3 = 0;
    } else {
        v3 = (r15 & 0xffffffffffffff00) | (uint8_t)(a3->f0x228_8 == 3);
    }
    if ((uint8_t)a4 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148d7aa50));
        local_9c = v3;
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (__builtin_expect(!!(v5 == v8), 0)) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                *(uint32_u *)v13 = 1;
                *(v256_u *)(((char *)(v13)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) + 29) = v256(0, 0, 0, 0);
                v14 = ((char *)(v13)) + 61;
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0xc0;
                *(uint128_u *)(((char *)(v13)) + 64) = 0;
                *(uint32_u *)(((char *)(v13)) + 80) = 0;
                v15 = ((char *)(v13)) + 84;
                *(uint8_t *)v15 = *(uint8_t *)v15 & 0xc0;
                *(uint64_u *)(((char *)(v13)) + 96) = 0;
                *(uint32_u *)(((char *)(v13)) + 104) = 0;
                *(uint8_t *)(((char *)(v13)) + 88) = 1;
                *(uint64_u *)(((char *)(v13)) + 120) = 0;
                *(uint32_u *)(((char *)(v13)) + 128) = 0;
                *(uint8_t *)(((char *)(v13)) + 112) = 1;
                *(v256_u *)(((char *)(v13)) + 136) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) + 168) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v13)) + 200) = 0x3fffff003fffff;
                *(uint64_u *)(((char *)(v13)) + 208) = 0x3fffff003fffff;
                *(uint16_u *)(((char *)(v13)) + 216) = 0xffff;
                *(uint32_u *)(((char *)(v13)) + 220) = 0xffffffff;
                *(uint64_u *)(((char *)(v13)) + 224) = 0;
                *(uint32_u *)(((char *)(v13)) + 232) = 0;
                *(uint32_u *)(((char *)(v13)) + 328) = 0;
                *(uint32_u *)(((char *)(v13)) + 368) = 0;
                *(uint32_u *)(((char *)(v13)) + 408) = 0;
                *(v256_u *)(((char *)(v13)) + 252) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) + 240) = v256(0, 0, 0, 0);
                memset(((char *)(v13)) + 416, 0, 296);
                *(uint32_u *)(((char *)(v13)) + 720) = 0xffffffff;
                *(uint64_u *)(((char *)(v13)) + 712) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v13)) + 724) = 0xffffffff00000000;
                *(uint64_u *)(((char *)(v13)) + 732) = 0xffffffff;
                *(uint32_u *)(((char *)(v13)) + 740) = 0;
                *(uint64_u *)(((char *)(v13)) + 744) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v13)) + 752) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v13)) + 760) = 0;
                *(uint32_u *)(((char *)(v13)) + 768) = 0;
                *(uint128_u *)(((char *)(v13)) + 856) = 0;
                *(uint64_u *)(((char *)(v13)) + 872) = 0;
                *(uint64_u *)(((char *)(v13)) + 880) = 0x1ffffffffffff;
                *(uint64_u *)(((char *)(v13)) + 888) = 0;
                *(uint32_u *)(((char *)(v13)) + 896) = 0xffffffff;
                *(uint64_u *)(((char *)(v13)) + 932) = 0;
                *(v256_u *)(((char *)(v13)) + 900) = v256(0, 0, 0, 0);
                *(uint8_t *)(((char *)(v13)) + 940) = 0;
                *(uint8_t *)(((char *)(v13)) + 941) = 0;
                *(uint8_t *)(((char *)(v13)) + 942) = 0;
                v16 = this->f0xac8_16;
                sub_1427bfb60(((struct s_140391380_0 *)(v13)), a2, ((struct s_1407c6c60_1 *)(a3)), (v16 >> 8) & 1, (uint8_t)((v16 >> 9) & 1));
                sub_1435b4d30(this, ((struct s_1403ae7e0_32 *)(v13)));
                v3 = local_9c;
                goto L_b18;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    v17 = this->f0xac8_16;
    sub_1427bfb60(((struct s_140391380_0 *)(this->f0x150_64)), a2, ((struct s_1407c6c60_1 *)(a3)), (v17 >> 8) & 1, (uint8_t)((v17 >> 9) & 1));
L_b18:
    v18 = *(uint32_u *)(this->f0x150_64 + 368);
    this->f0xac8_16 = ((uint32_t)(v18 > 0) << 6) | ((this->f0xac8_32 & 0xffffff3f) | ((uint32_t)(v18 < 1) << 7));
    if (v2 != 0) {
        v19 = (v1 & 0xffffffffffffff00) | ((uint8_t)a4 | (uint8_t)v3);
    } else if ((*(uint8_t *)(this->f0x150_64 + 929) & 2) != 0) {
        v19 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        v19 = (v1 & 0xffffffffffffff00) | ((uint8_t)a4 | (uint8_t)v3);
    }
    sub_1435b4d50(this, ((struct s_1400016d0_33 *)(a2)), ((struct s_140391380_0 *)(this->f0x150_64)), (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1));
    *(ptr_u *)local_98 = this;
    *(ptr_u *)&local_98[8] = a2;
    *(uint8_t *)&local_98[24] = a4;
    *(ptr_u *)&local_98[16] = a3;
    v20 = this->f0xac8_32;
    if ((v20 >> 8) & 1) {
        v21 = this->f0xa38_64;
        v22 = (void *)(((uint64_t)this + 2535) & 0xfffffffffffffff0);
        if (v21 != 0) {
            ((fn_t)v21)(v22);
        }
        if (v22 != NULL) {
            *(v256_u *)v22 = *(v256_u *)local_98;
        }
        this->f0xa28_64 = (uint64_t)sub_1435b4eb0;
        this->f0xa30_64 = (uint64_t)sub_1403a85f0;
        this->f0xa38_64 = (uint64_t)sub_140004380;
    } else if ((v20 >> 9) & 1) {
        *(ptr_u *)local_78 = local_98;
        *(ptr_u *)&local_78[8] = (void *)sub_1435b4eb0;
        *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1435b4ec0(local_78);
    } else {
        sub_1435b4f20(((struct s_1435b4f20_0 *)(local_98)));
    }
    v23 = (struct s_141183200_16 *)this->f0x150_64;
    if (v23->f0x3a1_8 != 1) {
        this->f0x8e0_8 = this->f0x8e0_8 & 0xfe;
    }
    return v23;
}

void sub_141183650(struct s_141183650_0 *a1)
{
    uint64_t v1, v2, v11, v12, v21, v25, v36, v37, v41, v42, v44, v49, v59, v60, v66, v67, v68, v72, v73,
        v74, v79, v80, v81, v86, v87, v88, v93, v94, v95, v100, v101, v102, v105, v107, v109, v113, v114,
        v115, v123, v125, v130, v131, v132, v134, v135, v136, v139, v143, v144, v147, v157, v161;
    void *v3, *v13, *v22, *v39, *v58, *v61, *v64, *v71, *v75, *v78, *v82, *v85, *v89, *v92, *v96, *v99,
        *v103, *v106, *v108, *v111, *v117, *v118, *v119, *v124, *v126, *v128, *v137, *v146, *v148;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v48, v140, v149, v150, v151, v152, v153, v154, v155;
    uint32_t v38, v40, v43, v46, v47, v51, v52, v57, v63, v70, v77, v84, v91, v98, v104, v110, v116, v120,
        v121, v122, v127, v133, v138, v142, v145, v156, v160;
    struct s_141183650_32 *v45;
    struct s_141183650_34 *v50;
    struct s_141183650_35 *v53, *v54;
    uint16_t v55;
    struct s_141183650_36 *v56;
    struct s_141183650_38 *v62;
    struct s_1413fe190_0 *v65;
    struct s_142bddef0_1 *v69;
    struct s_141183650_41 *v76;
    struct s_141183650_43 *v83;
    struct s_141183650_45 *v90;
    struct s_141183650_47 *v97;
    struct s_1413fe190_0 *v112;
    struct s_1413fe190_0 *v129;
    struct s_14153c960_0 *v141;
    struct s_141183650_51 *v158;
    struct s_141183650_52 *v159;
    uint8_t local_5bc8[128];
    uint8_t local_5b48[128];
    uint8_t local_5ac8[128];
    uint8_t local_5a48[128];
    uint8_t local_59c8[128];
    uint8_t local_5948[80];
    uint8_t local_58f8[8];
    uint8_t local_58e8[112];
    uint8_t local_5878[16280];
    uint8_t local_18e0[8];
    uint8_t local_18d8[6144];
    uint8_t local_d8[40];
    uint8_t local_b0[40];
    uint8_t local_84[68];

    __chkstk();
    v1 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == 0) {
        return;
    }
    *(uint64_u *)&local_d8[32] = v11;
    v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v13 = (void *)(v1 + v12);
    v14 = *(uint8_t *)(((char *)(v13)) + 24);
    if (v14 != 30) {
        v15 = v14;
        *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
    } else {
        v16 = *(uint8_t *)(((char *)(v13)) + 25);
        if (v16 != 30) {
            v15 = v16;
            *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
        } else {
            v17 = *(uint8_t *)(((char *)(v13)) + 26);
            if (v17 != 30) {
                v15 = v17;
                *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
            } else {
                v18 = *(uint8_t *)(((char *)(v13)) + 27);
                if (v18 != 30) {
                    v15 = v18;
                    *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
                } else {
                    v19 = *(uint8_t *)(((char *)(v13)) + 28);
                    if (v19 != 30) {
                        v15 = v19;
                        *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
                    } else {
                        v20 = *(uint8_t *)(((char *)(v13)) + 29);
                        v15 = v20;
                        if (v20 != 30) {
                            *(uint64_u *)&local_84[28] = *(uint64_u *)(v1 + ((uint64_t)v15 << 3) + 160);
                        } else {
                            *(uint64_u *)&local_84[28] = 0;
                        }
                    }
                }
            }
        }
    }
    v21 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v22 = (void *)(v1 + v21);
    v23 = *(uint8_t *)(((char *)(v22)) + 24);
    if (v23 != 30) {
        v24 = v23;
        v25 = *(uint64_u *)(v1 + ((uint64_t)v24 << 3) + 160);
    } else {
        v26 = *(uint8_t *)(((char *)(v22)) + 25);
        if (v26 != 30) {
            v27 = v26;
            v25 = *(uint64_u *)(v1 + ((uint64_t)v27 << 3) + 160);
        } else {
            v28 = *(uint8_t *)(((char *)(v22)) + 26);
            if (v28 != 30) {
                v29 = v28;
                v25 = *(uint64_u *)(v1 + ((uint64_t)v29 << 3) + 160);
            } else {
                v30 = *(uint8_t *)(((char *)(v22)) + 27);
                if (v30 != 30) {
                    v31 = v30;
                    v25 = *(uint64_u *)(v1 + ((uint64_t)v31 << 3) + 160);
                } else {
                    v32 = *(uint8_t *)(((char *)(v22)) + 28);
                    if (v32 != 30) {
                        v33 = v32;
                        v25 = *(uint64_u *)(v1 + ((uint64_t)v33 << 3) + 160);
                    } else {
                        v34 = *(uint8_t *)(((char *)(v22)) + 29);
                        if (v34 != 30) {
                            v35 = v34;
                            v25 = *(uint64_u *)(v1 + ((uint64_t)v35 << 3) + 160);
                        } else {
                            v25 = 0;
                        }
                    }
                }
            }
        }
    }
    __chkstk();
    *(ptr_u *)&local_b0[8] = local_5948;
    *(uint32_u *)local_b0 = 5;
    __chkstk();
    *(uint32_u *)&local_b0[4] = 5;
    *(uint32_u *)&local_b0[4] = 2;
    *(uint32_u *)&local_5948[12] = 0;
    *(uint64_u *)&local_5948[4] = 0;
    *(ptr_u *)&local_5948[8] = local_5bc8;
    *(uint32_u *)local_5948 = 32;
    *(uint64_u *)local_18e0 = 256;
    *(v256_u *)&local_5948[20] = v256(0x2000000000, 0x0, 0x2000000000, 0x0);
    *(ptr_u *)&local_5948[24] = local_5b48;
    *(uint32_u *)&local_5948[16] = 32;
    *(ptr_u *)&local_5948[40] = local_5ac8;
    *(uint64_u *)&local_5948[52] = 0;
    *(uint32_u *)&local_5948[60] = 0;
    *(ptr_u *)&local_5948[56] = local_5a48;
    *(uint32_u *)&local_5948[76] = 0;
    *(uint64_u *)&local_5948[68] = 0;
    *(ptr_u *)&local_5948[72] = local_59c8;
    *(uint32_u *)&local_5948[64] = 32;
    v36 = 8;
    do {
        *(uint64_u *)(local_5878 + v36 + 0x3f98) = 0;
        v36 = v36 + 24;
    } while ((uint32_t)v36 != 6152);
    *(uint64_u *)local_58f8 = 256;
    v37 = 16;
    do {
        *(uint64_u *)(local_5878 + v37 - 128) = 0;
        v37 = v37 + 64;
    } while ((uint32_t)v37 != 0x4010);
    v38 = a1->f0x154_32;
    v39 = (void *)a1->f0x158_64;
    *(uint64_u *)&local_b0[32] = __clobbered_r10;
    *(uint8_t *)&local_84[67] = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_14537e320)(v38, v39, 32);
    v40 = a1->f0x160_32;
    *(ptr_u *)&local_84[52] = local_5948;
    *(uint64_u *)&local_84[20] = v25;
    *(uint64_u *)&local_d8[24] = v40;
    if (v40 == 0) {
        *(uint64_u *)&local_84[12] = 0;
        v41 = (uint64_t)local_5948;
    } else {
        *(uint64_u *)&local_84[12] = 0;
        *(ptr_u *)&local_84[4] = a1;
        v42 = 0;
        v41 = (uint64_t)local_5948;
        do {
            v43 = (uint32_t)sub_144da2350(((void *)(v42)));
            v44 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v43 / 3) << 3) + 360) + (uint64_t)(v43 % 3) * 40;
            v45 = ((struct s_140082520_32 *)(*(ptr_u *)v44));
            if (v45 == NULL) goto continue_b92;
            v46 = v45->f0x50_32;
            *(uint64_u *)&local_b0[16] = v42;
            v47 = *(uint32_u *)(*(uint64_u *)(v44 + 8) + 8);
            v48 = *(uint8_t *)&local_84[67];
            *(uint32_u *)&local_84[36] = v47;
            sub_143e47ab0(local_d8, v48, v46, v47);
            v49 = sub_143e46520(*(uint32_u *)local_d8);
            v50 = ((struct s_141183650_34 *)(*(ptr_u *)(v44 + 24)));
            *(uint32_u *)&local_84[48] = v46;
            if (v50 == NULL) {
                v51 = v46;
                v41 = *(uint64_u *)&local_84[52];
                v52 = *(uint32_u *)&local_84[36];
            } else {
                v53 = (struct s_141183650_35 *)v50->f0x0_64;
                if ((uint8_t)sub_143997450(a1->f0x8_64, v46) != 0) {
                    v54 = (struct s_141183650_35 *)v50->f0x8_64;
                    v53 = v54 != NULL ? v54 : v53;
                }
                if (v53 == NULL) {
                    v51 = *(uint32_u *)&local_84[48];
                    v41 = *(uint64_u *)&local_84[52];
                    v52 = *(uint32_u *)&local_84[36];
                } else {
                    v55 = v53->f0x1c_16;
                    *(ptr_u *)&local_b0[24] = v53;
                    v56 = (struct s_141183650_36 *)sub_140874510(v55, 0x179c8d5c);
                    if (v56 != NULL) {
                        v57 = v56->f0x4_32;
                        if (v57 != 0) {
                            v58 = (void *)v56->f0x8_64;
                            v59 = (uint64_t)v57 << 2;
                            v60 = 0;
                            do {
                                v61 = ((char *)(v58)) + v60;
                                sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v49, 1, *(uint32_u *)v61);
                                sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v49, 1, *(uint32_u *)v61);
                                v60 = v60 + 4;
                            } while (v59 != v60);
                        }
                    }
                    if (*(uint64_u *)&local_84[20] == 0) {
                        v41 = *(uint64_u *)&local_84[52];
                        v52 = *(uint32_u *)&local_84[36];
                    } else {
                        v62 = (struct s_141183650_38 *)sub_140874510(*(uint16_u *)(*(uint64_u *)&local_b0[24] + 28), 0xa2c6e7b9);
                        v52 = *(uint32_u *)&local_84[36];
                        if (__builtin_expect(!!(v62 == NULL), 0)) {
                            v41 = *(uint64_u *)&local_84[52];
                        } else {
                            v63 = v62->f0x4_32;
                            if (v63 == 0) {
                                v41 = *(uint64_u *)&local_84[52];
                            } else {
                                v64 = (void *)v62->f0x8_64;
                                v65 = ((struct s_1413fe190_0 *)(*(ptr_u *)&local_84[20]));
                                v66 = (uint64_t)v63 << 2;
                                v67 = 0;
                                do {
                                    v68 = sub_1413fe190(v65, *(uint32_u *)(((char *)(v64)) + v67));
                                    v67 = v67 + 4;
                                } while (v66 != v67);
                                v41 = *(uint64_u *)&local_84[52];
                                a1 = ((struct class_14651ead0 *)(*(ptr_u *)&local_84[4]));
                                *(uint64_u *)&local_84[12] = (v68 & 0xffffffffffffff00) | 1;
                                v52 = *(uint32_u *)&local_84[36];
                            }
                        }
                    }
                    if (*(uint64_u *)&local_84[28] == 0) {
                        v51 = *(uint32_u *)&local_84[48];
                    } else {
                        v69 = (struct s_142bddef0_1 *)sub_140874510(*(uint16_u *)(*(uint64_u *)&local_b0[24] + 28), 0x424402fa);
                        v51 = *(uint32_u *)&local_84[48];
                        if (v69 != NULL) {
                            sub_142bddef0(((struct s_140ddd730_0 *)(*(uint64_u *)&local_84[28])), v69);
                        }
                    }
                }
            }
            if ((uint8_t)sub_143e47f90(*(uint8_t *)&local_84[67], v51, ((struct s_1400095e0_32 *)(local_b0))) != 0) {
                v70 = *(uint32_u *)(v41 + 4);
                if (v70 != 0) {
                    v71 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 8);
                    v72 = sub_143997e40(0, (uint32_t)v49);
                    v73 = (uint64_t)v70 << 2;
                    v74 = 0;
                    do {
                        v75 = ((char *)(v71)) + v74;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v72, 2, *(uint32_u *)v75);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v72, 2, *(uint32_u *)v75);
                        v74 = v74 + 4;
                    } while (v73 != v74);
                }
                v76 = ((struct s_140006d10_37 *)(*(ptr_u *)&local_84[52]));
                v76->f0x4_32 = 0;
                v77 = v76->f0x14_32;
                if (v77 != 0) {
                    v78 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 24);
                    v79 = sub_143997e40(1, (uint32_t)v49);
                    v80 = (uint64_t)v77 << 2;
                    v81 = 0;
                    do {
                        v82 = ((char *)(v78)) + v81;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v79, 2, *(uint32_u *)v82);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v79, 2, *(uint32_u *)v82);
                        v81 = v81 + 4;
                    } while (v80 != v81);
                }
                v83 = ((struct s_14037f780_34 *)(*(ptr_u *)&local_84[52]));
                v83->f0x14_32 = 0;
                v84 = v83->f0x24_32;
                if (v84 != 0) {
                    v85 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 40);
                    v86 = sub_143997e40(2, (uint32_t)v49);
                    v87 = (uint64_t)v84 << 2;
                    v88 = 0;
                    do {
                        v89 = ((char *)(v85)) + v88;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v86, 2, *(uint32_u *)v89);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v86, 2, *(uint32_u *)v89);
                        v88 = v88 + 4;
                    } while (v87 != v88);
                }
                v90 = ((struct s_1408925f0_16 *)(*(ptr_u *)&local_84[52]));
                v90->f0x24_32 = 0;
                v91 = v90->f0x34_32;
                if (v91 != 0) {
                    v92 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 56);
                    v93 = sub_143997e40(3, (uint32_t)v49);
                    v94 = (uint64_t)v91 << 2;
                    v95 = 0;
                    do {
                        v96 = ((char *)(v92)) + v95;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v93, 2, *(uint32_u *)v96);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v93, 2, *(uint32_u *)v96);
                        v95 = v95 + 4;
                    } while (v94 != v95);
                }
                v97 = ((struct s_14055f9e0_16 *)(*(ptr_u *)&local_84[52]));
                v97->f0x34_32 = 0;
                v98 = v97->f0x44_32;
                if (v98 != 0) {
                    v99 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 72);
                    v100 = sub_143997e40(4, (uint32_t)v49);
                    v101 = (uint64_t)v98 << 2;
                    v102 = 0;
                    do {
                        v103 = ((char *)(v99)) + v102;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v100, 2, *(uint32_u *)v103);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v100, 2, *(uint32_u *)v103);
                        v102 = v102 + 4;
                    } while (v101 != v102);
                }
                v41 = *(uint64_u *)&local_84[52];
                a1 = ((struct class_14651ead0 *)(*(ptr_u *)&local_84[4]));
                v51 = *(uint32_u *)&local_84[48];
                v52 = *(uint32_u *)&local_84[36];
                *(uint32_u *)(v41 + 68) = 0;
            }
            if (*(uint64_u *)&local_84[28] != 0) {
                if ((uint8_t)sub_143e46150(*(uint8_t *)&local_84[67], v51, 0x424402fa, ((struct s_140003fc0_0 *)(v41))) != 0) {
                    sub_142bddef0(((struct s_140ddd730_0 *)(*(uint64_u *)&local_84[28])), ((struct s_1400095e0_32 *)(v41)));
                    *(uint32_u *)(v41 + 4) = 0;
                }
            }
            if ((uint8_t)sub_143e48f50(*(uint8_t *)&local_84[67], v51, v52, 0x179c8d5c, v41) != 0) {
                v104 = *(uint32_u *)(v41 + 4);
                if (v104 != 0) {
                    v105 = (uint64_t)v104 << 2;
                    v106 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 8);
                    v107 = 0;
                    do {
                        v108 = ((char *)(v106)) + v107;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), (uint32_t)v49, 4, *(uint32_u *)v108);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), (uint32_t)v49, 4, *(uint32_u *)v108);
                        v107 = v107 + 4;
                    } while (v105 != v107);
                }
                v41 = *(uint64_u *)&local_84[52];
                a1 = ((struct class_14651ead0 *)(*(ptr_u *)&local_84[4]));
                v51 = *(uint32_u *)&local_84[48];
                *(uint32_u *)(v41 + 4) = 0;
            }
            if (*(uint64_u *)&local_84[20] == 0) {
                v42 = *(uint64_u *)&local_b0[16];
            } else {
                v109 = sub_143e48f50(*(uint8_t *)&local_84[67], v51, v52, 0xa2c6e7b9, v41);
                v42 = *(uint64_u *)&local_b0[16];
                if ((uint8_t)v109 != 0) {
                    v110 = *(uint32_u *)(v41 + 4);
                    if (v110 != 0) {
                        v111 = *(ptr_u *)(v41 + 8);
                        v112 = ((struct s_1413fe190_0 *)(*(ptr_u *)&local_84[20]));
                        v113 = (uint64_t)v110 << 2;
                        v114 = 0;
                        do {
                            v115 = sub_1413fe190(v112, *(uint32_u *)(((char *)(v111)) + v114));
                            v114 = v114 + 4;
                        } while (v113 != v114);
                        v41 = *(uint64_u *)&local_84[52];
                        a1 = ((struct class_14651ead0 *)(*(ptr_u *)&local_84[4]));
                        v52 = *(uint32_u *)&local_84[36];
                        *(uint64_u *)&local_84[12] = (v115 & 0xffffffffffffff00) | 1;
                    }
                    v51 = *(uint32_u *)&local_84[48];
                    *(uint32_u *)(v41 + 4) = 0;
                }
            }
            if (*(uint64_u *)&local_84[28] == 0) goto continue_b92;
            if ((uint8_t)sub_143e48f50(*(uint8_t *)&local_84[67], v51, v52, 0x424402fa, v41) != 0) {
                sub_142bddef0(((struct s_140ddd730_0 *)(*(uint64_u *)&local_84[28])), ((struct s_1400095e0_32 *)(v41)));
            }
            *(uint32_u *)(v41 + 4) = 0;
        continue_b92:
            v42 = v42 + 1;
        } while (v42 != *(uint64_u *)&local_d8[24]);
    }
    v116 = a1->f0x2c4_32;
    if (v116 != 0) {
        v117 = (void *)a1->f0x2c8_64;
        v118 = ((char *)(v117)) + ((uint64_t)v116 << 3);
        *(ptr_u *)&local_84[36] = v118;
        do {
            v119 = *(ptr_u *)v117;
            if (v119 == NULL) goto continue_b113;
            v120 = *(uint32_u *)v119;
            if ((uint8_t)sub_143e48270(*(uint8_t *)&local_84[67], v120, 0x179c8d5c, ((struct s_140003fc0_0 *)(v41))) == 0) {
                v121 = v120;
            } else {
                *(uint32_u *)&local_84[48] = v120;
                v122 = *(uint32_u *)(v41 + 4);
                if (v122 != 0) {
                    v123 = (uint64_t)v122 << 2;
                    v124 = *(ptr_u *)(*(uint64_u *)&local_84[52] + 8);
                    v125 = 0;
                    do {
                        v126 = ((char *)(v124)) + v125;
                        sub_1439974a0(((struct s_140005030_32 *)(local_18e0)), 0x7fffffff, 3, *(uint32_u *)v126);
                        sub_143997920(((struct s_140005030_32 *)(local_58f8)), 0x7fffffff, 3, *(uint32_u *)v126);
                        v125 = v125 + 4;
                    } while (v123 != v125);
                }
                v41 = *(uint64_u *)&local_84[52];
                v118 = *(ptr_u *)&local_84[36];
                v121 = *(uint32_u *)&local_84[48];
                *(uint32_u *)(v41 + 4) = 0;
            }
            if (*(uint64_u *)&local_84[20] != 0) {
                if ((uint8_t)sub_143e48270(*(uint8_t *)&local_84[67], v121, 0xa2c6e7b9, ((struct s_140003fc0_0 *)(v41))) != 0) {
                    v127 = *(uint32_u *)(v41 + 4);
                    if (v127 != 0) {
                        v128 = *(ptr_u *)(v41 + 8);
                        v129 = ((struct s_1413fe190_0 *)(*(ptr_u *)&local_84[20]));
                        v130 = (uint64_t)v127 << 2;
                        v131 = 0;
                        do {
                            v132 = sub_1413fe190(v129, *(uint32_u *)(((char *)(v128)) + v131));
                            v131 = v131 + 4;
                        } while (v130 != v131);
                        v41 = *(uint64_u *)&local_84[52];
                        v118 = *(ptr_u *)&local_84[36];
                        *(uint64_u *)&local_84[12] = (v132 & 0xffffffffffffff00) | 1;
                    }
                    *(uint32_u *)(v41 + 4) = 0;
                }
            }
            if (*(uint64_u *)&local_84[28] == 0) goto continue_b113;
            if (__builtin_expect(!!((uint8_t)sub_143e48270(*(uint8_t *)&local_84[67], *(uint32_u *)v119, 0x424402fa, ((struct s_140003fc0_0 *)(v41))) != 0), 0)) {
                sub_142bddef0(((struct s_140ddd730_0 *)(*(uint64_u *)&local_84[28])), ((struct s_1400095e0_32 *)(v41)));
                *(uint32_u *)(v41 + 4) = 0;
            }
        continue_b113:
            v117 = ((char *)(v117)) + 8;
        } while (v117 != v118);
    }
    v133 = *(uint32_u *)local_18e0;
    if (v133 == 0) {
        v134 = 0;
    } else {
        v135 = (uint64_t)local_18d8;
        v134 = 0;
        while (*(uint64_u *)v135 == 0) {
            v134 = v134 + 1;
            if (v133 == v134) goto L_b120;
            v135 = v135 + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v134 != v133), 1)) {
        v136 = *(uint64_u *)&local_d8[32] + 168;
        for (;;) {
            v137 = *(ptr_u *)(local_18d8 + (uint64_t)(uint32_t)v134 * 24 + 16);
            VCALL(v137, 1)(v137, v136);
            for (;;) {
                v138 = (uint32_t)v134 + 1;
                if (v138 >= v133) {
                    if (v138 == v133) goto L_b120;
                    v134 = v138;
                } else {
                    if (*(uint64_u *)(local_18d8 + (uint64_t)v138 * 24) != 0) break;
                    v134 = v138;
                }
            }
            v134 = v138;
        }
    }
L_b120:
    v139 = sub_144db7870(((void *)(*(uint64_u *)&local_b0[32])));
    v140 = *(uint8_t *)(v139 + *(uint8_t *)&g_14a95df30 + 192);
    if (v140 == 255) {
    } else {
        v141 = ((struct s_14153c960_0 *)(*(ptr_u *)(v139 + ((uint64_t)v140 << 3) + 16)));
        if (v141 == NULL) {
        } else {
            v142 = *(uint32_u *)local_58f8;
            if (v142 == 0) {
                v143 = 0;
            } else {
                v144 = (uint64_t)local_58e8;
                v143 = 0;
                while (*(uint64_u *)v144 == 0) {
                    v143 = v143 + 1;
                    if (v142 == v143) goto L_b140;
                    v144 = v144 + 64;
                }
            }
            if (__builtin_expect(!!((uint32_t)v143 == v142), 0)) {
            } else {
                for (;;) {
                    sub_145520220(((struct s_1401eda10_0 *)(local_58e8 + ((uint64_t)(uint32_t)v143 << 6) + 32)), v141);
                    for (;;) {
                        v145 = (uint32_t)v143 + 1;
                        if (v145 >= v142) {
                            if (v145 == v142) goto L_b140;
                            v143 = v145;
                        } else {
                            if (*(uint64_u *)(local_58e8 + ((uint64_t)v145 << 6)) != 0) break;
                            v143 = v145;
                        }
                    }
                    v143 = v145;
                }
            }
        }
    }
L_b140:
    v146 = *(ptr_u *)&local_b0[32];
    v147 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v148 = ((char *)(v146)) + v147;
    v149 = *(uint8_t *)(((char *)(v148)) + 24);
    if (v149 != 30) {
        v150 = v149;
    } else {
        v151 = *(uint8_t *)(((char *)(v148)) + 25);
        if (v151 != 30) {
            v150 = v151;
        } else {
            v152 = *(uint8_t *)(((char *)(v148)) + 26);
            if (v152 != 30) {
                v150 = v152;
            } else {
                v153 = *(uint8_t *)(((char *)(v148)) + 27);
                if (v153 != 30) {
                    v150 = v153;
                } else {
                    v154 = *(uint8_t *)(((char *)(v148)) + 28);
                    if (v154 != 30) {
                        v150 = v154;
                    } else {
                        v155 = *(uint8_t *)(((char *)(v148)) + 29);
                        if (v155 == 30) {
                            v156 = *(uint32_u *)&local_58f8[4];
                            v157 = (uint64_t)local_58e8;
                            goto L_b151;
                        }
                        v150 = v155;
                    }
                }
            }
        }
    }
    v158 = ((struct s_1401139d0_34 *)(*(ptr_u *)(((char *)(v146)) + ((uint64_t)v150 << 3) + 160)));
    if (((v158 != NULL) & *(uint8_t *)&local_84[12]) != 1) {
        v156 = *(uint32_u *)&local_58f8[4];
        v157 = (uint64_t)local_58e8;
    } else {
        sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_84)), 22);
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_84)));
        sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(local_d8)), v158->f0xd4_32, 4, ((uint64_t)(((char *)((void *)v158)) + 208)));
        v159 = ((struct s_140001550_33 *)(*(ptr_u *)local_d8));
        if (v159 == NULL) {
            sub_140117740(((struct s_140117740_0 *)(local_d8)));
            v156 = *(uint32_u *)&local_58f8[4];
            v157 = (uint64_t)local_58e8;
        } else {
            v159->f0x4_32 = *(uint32_u *)local_84;
            sub_140117740(((struct s_140117740_0 *)(local_d8)));
            v156 = *(uint32_u *)&local_58f8[4];
            v157 = (uint64_t)local_58e8;
        }
    }
    for (;;) {
    L_b151:
        if (v156 == 0) break;
        if (*(uint64_u *)v157 == 0) {
            v157 = v157 + 64;
        } else {
            *(uint64_u *)v157 = 0;
            v156 = v156 - 1;
            v157 = v157 + 64;
        }
    }
    v160 = *(uint32_u *)&local_18e0[4];
    v161 = (uint64_t)local_18d8;
    for (;;) {
        if (v160 == 0) break;
        if (*(uint64_u *)v161 != 0) {
            *(uint64_u *)v161 = 0;
            v160 = v160 - 1;
        }
        v161 = v161 + 24;
    }
    *(v256_u *)(v41 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(v41 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v41 = v256(0, 0, 0, 0);
    return;
}

int32_t sub_1411844a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9;
    uint128_t v2;
    void *v5;

    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 144;
        v6 = movemask8x16(v_eq8x16(v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v5));
        if (v6 == 0) goto continue_1411844ec;
        v7 = (uint16_t)v6;
        do {
            v8 = ctz32(v7);
            if (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 3) + 16) == a3) {
                return *(uint32_u *)(((char *)(a2)) + (uint64_t)(((v4 << 4) | v8) >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3) + 20);
            }
            v9 = (v7 - 1) & v7;
            v7 = v9;
        } while (v7 != 0);
    continue_1411844ec:
        v3 = v4 + 1;
    }
}
