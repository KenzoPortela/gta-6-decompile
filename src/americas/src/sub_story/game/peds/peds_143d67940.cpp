#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d67940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/audio/audio_1419ff780.h"
#include "americas/src/sub_story/game/renderer/renderer_142012d30.h"
#include "americas/src/sub_story/game/network/network_142096c20.h"
#include "americas/src/sub_story/game/scene/scene_14388a330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

int32_t sub_143d67940(struct s_143d67940_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v10, v12;
    uint64_t v2, v4, v11, v13;
    struct s_143d67940_32 *v6;
    void *v9;
    uint16_t v14;

    a1->f0xf1_8 = 1;
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (uint64_t)a1 + (v2 << 2) + 72;
            v5 = *(uint32_u *)v4;
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b7;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v9 + v7 * v6->f0x8_32)))->class_14633e180__vf79_off1();
                *(uint32_u *)v4 = 0x1ffff;
                v3 = a1->f0x44_32;
            }
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v10 = a1->f0x5c_32;
    if (v10 == 0) {
        return v10;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (uint64_t)a1 + (v11 << 1) + 96;
        v14 = *(uint16_u *)v13;
        if (v14 <= 2047) {
            sub_140c3b8f0(v14);
            *(uint16_u *)v13 = 0xffff;
            v12 = a1->f0x5c_32;
        }
        v11 = v11 + 1;
    } while (v11 < v12);
    return v12;
}

void *sub_143d67a00(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 80;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

int32_t sub_143d67a20(int16_t a1, uint64_t a2)
{
    uint32_t v1;

    if (a1 < 1) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(((char *)(sub_140682120(((void *)(a2)), 0))) + 4);
    }
    return v1;
}

void sub_143d67a50(struct s_143d67a50_0 *a1, struct s_143d67a50_1 *a2)
{
    struct s_143d67a50_32 *v1;
    uint64_t v2, v22, v29, v33, v39, v43, v44, v49, v50, v51, v56, v57, v58;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v21, v24, v25, v26, v30;
    void *v9, *v13, *v31;
    uint128_t v10, v14, v32, v36, v38, v40, v41, v42, v47;
    uint8_t v19;
    struct s_143d67a50_36 *v23;
    struct s_143d67a50_34 *v27;
    struct s_143d67a50_35 *v28;
    v256_t v34, v35, v37, v45, v46, v48, v52, v53, v54, v55;
    uint8_t local_b0[40];

    v1 = (struct s_143d67a50_32 *)sub_144fe37f0(a2->f0x9c_32);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = v1->f0x30_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v1->f0x38_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v4;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143d67b2b;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) goto break_b11;
                        v19 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) == 0;
                        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v19;
                        goto break_b11;
                    continue_143d67b2b:
                        v20 = (v16 - 1) & v16;
                        v16 = v20;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    }
break_b11:
    sub_142096c20(((struct class_146546448 *)(a1)), v2);
    if (a1->f0x138_64 != 0) {
        v21 = a1->f0x150_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 != 0x1ffff) {
            v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v23 != NULL) {
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                    v25 = v23->f0x30_32;
                    if ((v24 & v25) == v25 && v23->f0x0_64 != 0) {
                        a1->f0x150_32 = 0x1ffff;
                    }
                }
            }
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_92();
    v26 = a2->f0x9c_32;
    v27 = (struct s_143d67a50_34 *)sub_144e4f2e0(v26);
    if (v27 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e681a0(v26, ((struct s_144e68240_1 *)(local_b0))) == 0) {
        v28 = (struct s_143d67a50_35 *)v27->f0xd8_64;
        if (v28 == NULL) {
            return;
        }
    } else {
        v29 = sub_1419ffce0(((void *)(*(uint64_u *)&local_b0[32])));
        v28 = (struct s_143d67a50_35 *)v27->f0xd8_64;
        if (v28 == NULL) {
            return;
        }
        if ((uint8_t)v29 != 0) {
            v30 = v28->f0x1c4_32;
            if (v30 == 0) {
                return;
            }
            v31 = (void *)v28->f0x1c8_64;
            v32 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v33 = (((uint64_t)v30 + 7) >> 3) * 5248;
            v34 = zext256_64((uint64_t)v30 - 1);
            v35 = v_shuffle64x4(v34, v34, 0, 0, 0, 0);
            v36 = trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000);
            v37 = xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v38 = u128(0x1, 0x0);
            v39 = 0;
            v40 = u128(0x3, 0x2);
            v41 = u128(0x5, 0x4);
            v42 = u128(0x7, 0x6);
            do {
                v43 = v_truncsats32to16x4(v_sgt64x2(v38 ^ u128(0x8000000000000000, 0x8000000000000000), v36));
                v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v32);
                if (((uint8_t)v44 & 1) != 0) {
                    *(uint32_u *)(((char *)(v31)) + v39 + 324) = 0;
                }
                if (((uint8_t)(v44 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v31)) + v39 + 980) = 0;
                }
                v45 = concat256_128(v40, v38);
                v46 = concat256_128(v42, v41);
                v47 = v_truncsats32to16x8(v46);
                v48 = concat256_128(v47, v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                v49 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v32);
                if (((uint8_t)v49 & 1) != 0) {
                    *(uint32_u *)(((char *)(v31)) + v39 + 1636) = 0;
                }
                if (((uint8_t)(v49 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v31)) + v39 + 2292) = 0;
                }
                v50 = v_truncsats32to16x4(v_sgt64x2(v41 ^ u128(0x8000000000000000, 0x8000000000000000), v36));
                v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v32);
                if (((uint8_t)(v51 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v31)) + v39 + 2948) = 0;
                }
                if (((uint8_t)(v51 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v31)) + v39 + 3604) = 0;
                }
                v52 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                v53 = concat256_128(v_truncsats32to16x8(v52), v47);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v32) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v31)) + v39 + 4260) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v32) >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v31)) + v39 + 4916) = 0;
                }
                v54 = v_add64x4(v45, v256(0x8, 0x8, 0x8, 0x8));
                v55 = v_add64x4(v46, v256(0x8, 0x8, 0x8, 0x8));
                v39 = v39 + 5248;
                v38 = trunc128_256(v54);
                v40 = extract128_256(v54, 128);
                v41 = trunc128_256(v55);
                v42 = extract128_256(v55, 128);
            } while (v33 != v39);
            return;
        }
    }
    if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_b0[32]))) != 0) {
        sub_14388a330(a2->f0x9c_32, 0.4f);
    }
    if (v28->f0x1c4_32 == 0) {
        return;
    }
    v56 = 0;
    v57 = 0;
    do {
        *(uint32_u *)(v28->f0x1c8_64 + v56 + 324) = 0;
        if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_b0[32]))) != 0) {
            v58 = v28->f0x1c8_64 + v56;
            *(uint32_u *)(v58 + 332) = 0x3e4ccccd;
            v28->f0x1ec_32 = 0;
            *(uint32_u *)(v58 + 340) = 0;
        }
        v57 = v57 + 1;
        v56 = v56 + 656;
    } while (v57 < v28->f0x1c4_32);
    return;
}

struct class_146545c10 *class_146545c10::vf0(uint32_t a2)
{
    uint64_t v1, v10, v12, v14;
    struct class_146546488 *v2;
    struct class_146546448 *v3;
    struct class_146545c08 *v4;
    struct class_146546490 *v5;
    struct s_143d67f30_32 *v6;
    uint32_t v7, v8, v9, v11, v13;
    bool v15;

    this->f0x114_32 = 0;
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0xe8_64 = (uint64_t)&g_1463545f8;
    v2 = (struct class_146546488 *)this->f0x100_64;
    if (v2 != NULL && this->f0x108_8 == 1) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        this->f0x100_64 = 0;
    }
    this->f0xc0_64 = (uint64_t)&g_1463545f8;
    v3 = (struct class_146546448 *)this->f0xd8_64;
    if (v3 != NULL && this->f0xe0_8 == 1) {
        v3->vt->vf0_deleting_dtor(v3, 1);
        this->f0xd8_64 = 0;
    }
    this->f0x98_64 = (uint64_t)&g_1463545f8;
    v4 = (struct class_146545c08 *)this->f0xb0_64;
    if (v4 != NULL && this->f0xb8_8 == 1) {
        v4->vt->vf0_deleting_dtor(v4, 1);
        this->f0xb0_64 = 0;
    }
    this->f0x70_64 = (uint64_t)&g_1463545f8;
    v5 = (struct class_146546490 *)this->f0x88_64;
    if (v5 != NULL && this->f0x90_8 == 1) {
        v5->vt->vf0_deleting_dtor(v5, 1);
        this->f0x88_64 = 0;
    }
    if (a2 == 0) {
        return this;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadd8));
    v7 = ((uint64_t)this - v6->f0x0_64) / v6->f0x8_32;
    v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
    v10 = v6->f0x20_64;
    v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v12 = v9 & 0x1ffff;
    v13 = v9 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
        v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
        v15 = v10 == v14;
        if (v10 != v14) {
            v10 = v15 ? v10 : v14;
        } else {
            break;
        }
    }
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, this);
    }
    return this;
}

void sub_143d68110(struct s_143d68110_0 *a1)
{
    struct s_143d68110_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_143d68110_32 *)a1->f0xd8_64;
    if (v1 != NULL) {
        if (v1->f0x1c4_32 != 0) {
            v2 = 0;
            v3 = 0;
            do {
                sub_143d67940(((struct s_143d67940_0 *)(v1->f0x1c8_64 + v2)));
                v1 = (struct s_143d68110_32 *)a1->f0xd8_64;
                v3 = v3 + 1;
                v2 = v2 + 656;
            } while (v3 < v1->f0x1c4_32);
        }
    }
    return;
}
