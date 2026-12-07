#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae1fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14013f410.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f080.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_140b803f0.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/frontend/frontend_141063cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe190.h"
#include "americas/src/sub_story/game/physics/physics_142115930.h"
#include "americas/src/sub_story/game/renderer/renderer_142750b40.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c6a0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_146528580::vf30(uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5, v7;
    uint8_t v2, v3, v6;
    uint8_t local_c8[128];
    uint8_t local_48[16];
    uint64_t local_30;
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
    v1 = this->f0x8_64;
    local_30 = 0;
    *(uint128_t *)local_48 = 0;
    v2 = this->f0x211_8;
    if (sub_overflow_s8(0, v2 & 0xc0)) {
        v3 = v2;
    } else {
        v4 = v1 & 0xfffffffffffffff0;
        __chkstk();
        *(ptr_u *)&local_48[8] = local_c8;
        *(uint32_u *)local_48 = 16;
        v5 = sub_1404a9b00(((struct class_1463e5de0 *)(*(uint64_u *)(v4 + 32))), &local_30, ((struct s_140001550_33 *)(local_48)));
        v6 = ((*(uint32_u *)&local_48[4] != 0) << 6) | ((this->f0x211_8 & 0x1f) | ((uint8_t)v5 << 5)) | 0x80;
        this->f0x211_8 = v6;
        v3 = v6;
        a2 = (uint32_t)a2;
    }
    v7 = ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf30(a2, (v3 & 0x20) == 0 ? a3 : 0x5741de49);
    if ((uint8_t)v7 != 0) {
        sub_143ae2200(this->f0x8_64);
        sub_143ae22e0(this);
        if ((this->f0x211_8 & 0x20) != 0) {
            sub_143ae2510(this, ((struct s_1400065c0_32 *)(local_30)), ((struct s_1400095e0_32 *)(local_48)));
        }
    }
    return v7;
}

int8_t class_146528580::vf31()
{
    uint8_t v1;

    v1 = this->f0x1da_8;
    return (((v1 >> 1) & (this->f0x1d9_8 == 0)) | v1) & 1;
}

uint64_t class_146528580::vf32(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4;
    uint8_t v6;
    uint32_t v7;
    float v8;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v3 = 0;
    v4 = *(uint64_u *)&g_149e39c50;
    v5 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v4 != 0) {
        v4 = ((fn_t)v4)(0x149e39c00, v5);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            *(uint8_t *)v2 = 1;
            return (uint64_t)v2;
        }
    }
    v6 = this->f0x1da_8;
    v2 = (void *)((v4 & 0xffffffffffffff00) | v6);
    if ((((v6 & 2) == 0) | (this->f0x1d9_8 != 0)) == 1 && (v6 & 1) == 0) {
        return (uint64_t)v2;
    }
    *(uint8_t *)a3 = 1;
    v7 = *(uint32_u *)(((char *)(v5)) + 232) & 0x18;
    if (v7 != 16) {
        *(uint8_t *)a4 = 1;
        v8 = *(float_u *)v1;
        *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 <= 0.0f), (uint128_t)as_u32(v8), (uint128_t)this->f0x1d4_32);
        return (uint64_t)v1;
    }
    *(uint8_t *)a4 = 0;
    return v7;
}

int32_t class_146528580::vf37()
{
    uint64_t v1;

    v1 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    this->f0x1c0_8 = this->f0x1c0_8 | 1;
    return sub_141063cd0(this);
}

void sub_143ae2200(uint64_t a1)
{
    void *v1, *v4;
    struct s_143ae2200_32 *v2;
    struct s_1451e6a10_0 *v3;
    uint8_t v5;
    struct class_14667ab40 *v6;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((struct s_1402432d0_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v2 == NULL || v2->f0x60_64 == 0) {
        return;
    }
    if (((uint32_t)v2->f0x50_64 & 0x400) == 0) {
        return;
    }
    v3 = (struct s_1451e6a10_0 *)class_1462e6510__vf36((struct class_1462e6510 *)v1);
    v4 = *(ptr_u *)(((char *)(v1)) + 40);
    if (v4 == NULL) {
        return;
    }
    if (sub_144e440e0(v4) == 0) {
        return;
    }
    v5 = *(uint8_t *)(((char *)((void *)v3)) + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v5 != 255) {
        v6 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v5 << 3) + 16)));
        if (v6 != NULL) {
            sub_14025f080(((struct s_14019ab30_0 *)(v6)), 4); return;
        }
    }
    v6 = (struct class_14667ab40 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4eb20)));
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v6 = (struct class_14667ab40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 312, 16);
    }
    ((struct class_14667ab40 *)(v6))->ctor(v3);
    sub_1451e6a10(v3, ((struct class_14667aad0 *)(v6)));
    sub_14025f080(((struct s_14019ab30_0 *)(v6)), 4); return;
}

void sub_143ae22e0(struct class_146528580 *a1)
{
    void *v1, *v3, *v9, *v10, *v12, *v15, *v23, *v31;
    struct s_143ae22e0_32 *v2;
    struct s_143ae22e0_33 *v4;
    uint32_t v5, v6, v7, v8;
    uint64_t v11, v14, v22, v30, v40, v41;
    struct s_140ddd730_0 *v13;
    uint8_t v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37,
        v38;
    struct s_142bde740_0 *v39;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((struct s_1401004e0_35 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (__builtin_expect(!!((v2->f0x52_8 & 2) == 0), 0)) {
        return;
    }
    v3 = (void *)sub_144e3bfa0(v1);
    v4 = (struct s_143ae22e0_33 *)sub_144e8f430(v3, *(uint32_u *)&g_14999ad3c);
    if (v4 == NULL) {
        v4 = (struct s_143ae22e0_33 *)sub_144e8f430(((char *)((void *)v2)) + 16, *(uint32_u *)&g_14999ad7c);
        if (v4 == NULL) {
            return;
        }
    }
    v5 = v4->f0x8_32;
    v6 = v4->f0xc_32;
    v7 = v4->f0x14_32;
    if (v7 == 0) {
        v8 = 0;
        v9 = NULL;
    } else {
        v11 = (uint64_t)v7 << 2;
        v10 = (void *)v4->f0x18_64;
        v9 = (void *)sub_144d9c140(4, v11);
        if (v9 == NULL) {
            __trap("bp");
        }
        memcpy(v9, v10, v11);
        v8 = v7;
    }
    v12 = (void *)a1->f0x30_64;
    if (v5 == 0) {
        v13 = (struct s_140ddd730_0 *)__clobbered_rcx;
    } else {
        v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
        v15 = ((char *)(v12)) + v14;
        v16 = *(uint8_t *)(((char *)(v15)) + 24);
        if (v16 != 30) {
            v13 = (struct s_140ddd730_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v16);
        } else {
            v17 = *(uint8_t *)(((char *)(v15)) + 25);
            if (v17 != 30) {
                v13 = (struct s_140ddd730_0 *)((v14 & 0xffffffffffffff00) | v17);
            } else {
                v18 = *(uint8_t *)(((char *)(v15)) + 26);
                if (v18 != 30) {
                    v13 = (struct s_140ddd730_0 *)((v14 & 0xffffffffffffff00) | v18);
                } else {
                    v19 = *(uint8_t *)(((char *)(v15)) + 27);
                    if (v19 != 30) {
                        v13 = (struct s_140ddd730_0 *)((v14 & 0xffffffffffffff00) | v19);
                    } else {
                        v20 = *(uint8_t *)(((char *)(v15)) + 28);
                        if (v20 != 30) {
                            v13 = (struct s_140ddd730_0 *)((v14 & 0xffffffffffffff00) | v20);
                        } else {
                            v21 = *(uint8_t *)(((char *)(v15)) + 29);
                            v13 = (struct s_140ddd730_0 *)((v14 & 0xffffffffffffff00) | v21);
                            if (v21 == 30) goto L_b16;
                        }
                    }
                }
            }
        }
        v13 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint8_t)(uint64_t)v13 << 3) + 160)));
        if (v13 != NULL) {
            sub_140ddd730(v13, v5, 1);
            v13 = (struct s_140ddd730_0 *)__clobbered_rcx;
        }
    }
L_b16:
    if (v6 != 0) {
        v22 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
        v23 = ((char *)(v12)) + v22;
        v24 = *(uint8_t *)(((char *)(v23)) + 24);
        if (v24 != 30) {
            v13 = (struct s_140ddd730_0 *)(((uint64_t)v13 & 0xffffffffffffff00) | v24);
        } else {
            v25 = *(uint8_t *)(((char *)(v23)) + 25);
            if (v25 != 30) {
                v13 = (struct s_140ddd730_0 *)((v22 & 0xffffffffffffff00) | v25);
            } else {
                v26 = *(uint8_t *)(((char *)(v23)) + 26);
                if (v26 != 30) {
                    v13 = (struct s_140ddd730_0 *)((v22 & 0xffffffffffffff00) | v26);
                } else {
                    v27 = *(uint8_t *)(((char *)(v23)) + 27);
                    if (v27 != 30) {
                        v13 = (struct s_140ddd730_0 *)((v22 & 0xffffffffffffff00) | v27);
                    } else {
                        v28 = *(uint8_t *)(((char *)(v23)) + 28);
                        if (v28 != 30) {
                            v13 = (struct s_140ddd730_0 *)((v22 & 0xffffffffffffff00) | v28);
                        } else {
                            v29 = *(uint8_t *)(((char *)(v23)) + 29);
                            v13 = (struct s_140ddd730_0 *)((v22 & 0xffffffffffffff00) | v29);
                            if (v29 == 30) goto L_b25;
                        }
                    }
                }
            }
        }
        v13 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint8_t)(uint64_t)v13 << 3) + 160)));
        if (v13 != NULL) {
            sub_1413fe190(((struct s_1413fe190_0 *)(v13)), v6);
            v13 = (struct s_140ddd730_0 *)__clobbered_rcx;
        }
    }
L_b25:
    if (v8 == 0) {
        if (v9 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v9))); return;
    }
    v30 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v31 = ((char *)(v12)) + v30;
    v32 = *(uint8_t *)(((char *)(v31)) + 24);
    if (v32 != 30) {
        v33 = v32;
    } else {
        v34 = *(uint8_t *)(((char *)(v31)) + 25);
        if (v34 != 30) {
            v33 = v34;
        } else {
            v35 = *(uint8_t *)(((char *)(v31)) + 26);
            if (v35 != 30) {
                v33 = v35;
            } else {
                v36 = *(uint8_t *)(((char *)(v31)) + 27);
                if (v36 != 30) {
                    v33 = v36;
                } else {
                    v37 = *(uint8_t *)(((char *)(v31)) + 28);
                    if (v37 != 30) {
                        v33 = v37;
                    } else {
                        v38 = *(uint8_t *)(((char *)(v31)) + 29);
                        if (v38 == 30) {
                            if (v9 == NULL) {
                                return;
                            }
                            sub_144d9c130(((uint64_t)(v9))); return;
                        }
                        v33 = v38;
                    }
                }
            }
        }
    }
    v39 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)v33 << 3) + 160)));
    if (v39 != NULL) {
        v40 = (uint64_t)v8 << 2;
        v41 = 0;
        do {
            sub_142bde740(v39, 0x67a02fc1, *(uint32_u *)(((char *)(v9)) + v41));
            v41 = v41 + 4;
        } while (v40 != v41);
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9))); return;
    }
    return;
}

void sub_143ae2510(struct class_146528580 *a1, struct s_142750b40_2 *a2, struct s_142750b40_3 *a3)
{
    void *v1;
    uint64_t v2, v3;
    int8_t v4;
    struct s_1401ad260_0 *v5;
    uint64_t local_30;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1406933f0(&local_30, ((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))));
    v2 = sub_142750b40(((struct s_1400016d0_33 *)(v1)), local_30, a2, a3, ((uint64_t)(((char *)((void *)a1)) + 516)));
    if (a1->f0x204_32 != 0) {
        a1->f0x211_8 = a1->f0x211_8 | 0x10;
        sub_14013f410(((struct s_14013f410_0 *)(a1)));
    }
    v3 = sub_144db7870(((void *)(a1->f0x30_64)));
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14ab7f600 + 192);
    if (v4 != 255) {
        v5 = ((struct s_1401ad260_0 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
        if (v5 != NULL) {
            sub_1401ad260(v5, (uint8_t)v2 ^ 1); return;
        }
    }
    return;
}
