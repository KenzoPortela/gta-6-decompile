#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1428a0490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/scene/scene_14159b490.h"
#include "americas/src/sub_story/game/task/ai_141733e20.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144080f60.h"
#include "americas/src/sub_story/game/stats/stats_1440838f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa30.h"

struct class_1462fb400 *class_1462fb400::deleting_dtor(uint32_t a2)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int32_t class_1462fb400::vf1(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    if (a2->f0x8_32 > 1) {
        v1 = 0;
    } else if ((uint8_t)((struct class_1461ae0e0 *)(this))->sub_1428a0530() == 0) {
        v1 = 0;
    } else {
        sub_1428a0550(this, ((struct s_1428a0550_1 *)(a2)));
        this->f0x10_64 = (uint64_t)sub_1428a05d0;
        this->f0x1c_16 = 4096;
        this->f0x18_32 = 0;
        this->f0x1b_8 = 2;
        this->f0x50_64 = (uint64_t)sub_1428a05d0;
        this->f0x5c_16 = 4096;
        this->f0x58_32 = 0;
        this->f0x5b_8 = 2;
        sub_1428a05f0(((struct s_140014c20_0 *)(this)), a2, 0);
        v1 = 1;
    }
    return v1;
}

int8_t class_1461ae0e0::sub_1428a0530()
{
    uint32_t v1;

    v1 = this->f0xc0_32;
    if (v1 == 0) {
        this->f0xd0_8 = 1;
    }
    return v1 == 0;
}

void sub_1428a0550(struct class_1462fb400 *a1, struct s_1428a0550_1 *a2)
{
    struct s_1428a0550_32 *v1;
    int16_t v2;
    uint64_t v3, v4, v5, v6, v7;
    uint32_t v8;

    a1->f0xd8_32 = 0;
    v1 = (struct s_1428a0550_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_16;
        if (v2 != 0) {
            v3 = (((uint64_t)((uint32_t)v2 * 100 + 74) * 0x369d037) >> 32) - 1;
            v4 = (v3 >> 1) | v3;
            v5 = (v4 >> 2) | v4;
            v6 = (v5 >> 4) | v5;
            v7 = (v6 >> 8) | v6;
            v8 = (uint32_t)(v7 >> 16) | (uint32_t)v7;
            if (a2->f0x40_32 <= v8) {
                sub_1428a0ee0(((struct s_1428a09b0_0 *)(((char *)((void *)a2)) + 64)), v8 + 1); return;
            }
        }
    }
    return;
}

int8_t sub_1428a05d0(struct s_1428a05d0_0 *a1)
{
    sub_1428a0630(((struct s_140141810_42 *)(a1->f0x18_64)), ((struct s_1428a0630_1 *)(a1->f0x20_64)), a1->f0x28_32);
    return 1;
}

void sub_1428a05f0(struct s_1428a05f0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a1->f0x8_32 << 6);
    *(ptr_u *)(((char *)(v1)) + 40) = a1;
    *(ptr_u *)(((char *)(v1)) + 48) = a2;
    *(uint32_u *)(((char *)(v1)) + 56) = a3;
    sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)(v1)) + 16)));
    v2 = a1->f0x8_32 + 1;
    a1->f0x8_32 = v2 < 2 ? v2 : 0;
    return;
}

void sub_1428a0630(struct s_1428a0630_0 *a1, struct s_1428a0630_1 *a2, uint32_t a3)
{
    struct s_1428a0630_33 *v1;
    uint8_t v2, v4, v25;
    struct s_1428a0630_40 *v3;
    uint64_t v5, v6, v8, v10, v14, v15, v17, v21, v22, v28, v29, v30, v32;
    struct s_1428a0630_41 *v7;
    struct s_1428a0630_36 *v9;
    uint32_t v11, v18, v19, v20, v24, v27, v31;
    struct s_1428a0630_37 *v12;
    void *v13, *v16, *v26;
    struct s_1428a0630_38 *v23;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[220];

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = sub_1459ffa30();
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v5 = v8;
    }
    v9 = (struct s_1428a0630_36 *)a2->f0x10_64;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0;
        sub_1428a0d50(((struct s_1428a0d50_0 *)(a1)), v10);
    } else {
        v11 = v9->f0x10_16;
        if (v11 > a3) {
            v12 = ((struct s_1428a0630_37 *)(*(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3))));
            if (v12 != NULL) {
                v13 = (void *)v12->f0x8_64;
                if (v13 == NULL || *(uint8_t *)v13 == 1) {
                    v14 = v12->f0x18_64;
                    local_138 = v5;
                    local_130 = v6;
                    v15 = sub_144fc1290(30, ((void *)((int8_t)v12->f0x27_8 < 0 ? (uint64_t)&v12->f0x18_64 : (v14 != 0 ? v14 : (uint64_t)&g_14678d1bb))));
                    sub_140787fa0(((struct s_140787fa0_0 *)(local_120)));
                    local_128 = (uint64_t)&g_14659e640;
                    *(uint16_u *)&local_120[192] = 0;
                    *(uint128_u *)&local_120[200] = 0;
                    *(uint32_u *)&local_120[216] = 0;
                    ((struct class_14659e640 *)(&local_128))->sub_144083180();
                    ((struct class_14659e640 *)(&local_128))->sub_1440838f0();
                    v16 = (void *)v12->f0x0_64;
                    v17 = sub_144081790(((uint64_t)(local_120)), sub_1428a0990(v16), v16);
                    if (v17 != 0) {
                        sub_14159b490(((struct s_1403c2530_0 *)(local_120)), ((void *)(v17)));
                        ((struct class_14659e640 *)(&local_128))->sub_144083190();
                        v18 = *(uint32_u *)&local_120[216];
                        a1->f0xd8_32 = a1->f0xd8_32 + v18;
                        if ((uint8_t)sub_1428a09b0(((struct s_1428a09b0_0 *)(((char *)((void *)a2)) + 64)), (uint32_t)v15, v18) != 0) {
                            v19 = a2->f0x40_32;
                            if ((((uint32_t)v15 == 0) | (v19 == 0)) == 0) {
                                v20 = v19 - 1;
                                v21 = a2->f0x48_64;
                                v22 = v20 & (uint32_t)v15;
                                v23 = (struct s_1428a0630_38 *)(v21 + v22 * 24);
                                v24 = *(uint32_u *)v23;
                                v25 = v24 != 0;
                                if (v24 != 0 && v24 != (uint32_t)v15) {
                                    v26 = (void *)(v21 + 24);
                                    do {
                                        v22 = ((uint32_t)(((uint64_t)v26 + v22 * 24 - v21) >> 3) * 0xaaaaaaab) & v20;
                                        v23 = (struct s_1428a0630_38 *)(v21 + v22 * 24);
                                        v27 = *(uint32_u *)v23;
                                        v25 = v27 != 0;
                                    } while (v27 != 0 && v27 != (uint32_t)v15);
                                }
                                if (v25 != 0) {
                                    memset(((void *)(v23->f0x10_64)), 0, v23->f0xc_32);
                                    v28 = ((struct class_14659e640 *)(&local_128))->sub_1440833e0(((struct s_140005030_32 *)(v23->f0x10_64)), v23->f0xc_32);
                                    ((struct class_14659e640 *)((struct class_14659e640 *)&local_128))->dtor();
                                    v6 = local_130;
                                    v5 = local_138;
                                    if ((uint8_t)v28 != 0) goto L_b22;
                                    v29 = 0;
                                    sub_1428a0d50(((struct s_1428a0d50_0 *)(a1)), v29);
                                    goto L_b28;
                                }
                            }
                        }
                    }
                    ((struct class_14659e640 *)((struct class_14659e640 *)&local_128))->dtor();
                    v6 = local_130;
                    v5 = local_138;
                    v30 = 0;
                    sub_1428a0d50(((struct s_1428a0d50_0 *)(a1)), v30);
                    goto L_b28;
                }
            }
        }
    L_b22:
        v31 = a3 + 1;
        if (v31 >= v11) {
            sub_1428a0cf0(a1);
            v32 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_1428a0d50(((struct s_1428a0d50_0 *)(a1)), v32);
        } else {
            sub_1428a05f0(((struct s_140014c20_0 *)(a1)), a2, v31);
        }
    }
L_b28:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    return;
}

struct class_14659e650 *sub_1428a0990(void *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_14692cdd0));
    }
    return ((struct class_14659e650 *)(VCALL(a1, 8)(a1)));
}

int8_t sub_1428a09b0(struct s_1428a09b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t r10;
    uint32_t v1, v2, v6, v8, v13, v15, v17, v19, v23, v24, v26, v27, v31, v32, v33, v35, v36, v37, v38,
        v43;
    uint64_t v3, v4, v11, v18, v20, v21, v22, v25, v28, v29, v34, v39, v42;
    struct s_1428a09b0_32 *v5, *v16;
    uint8_t v7, v9, v10;
    void *v12, *v14, *v30, *v40, *v41;

    v1 = a1->f0x0_32;
    if (((a2 == 0) | (v1 == 0)) == 0) {
        v2 = v1 - 1;
        v3 = a1->f0x8_64;
        v4 = v2 & a2;
        v5 = (struct s_1428a09b0_32 *)(v3 + v4 * 24);
        v6 = v5->f0x0_32;
        v7 = v6 != 0;
        v8 = (r10 & 0xffffffffffffff00) | v7;
        v9 = (v6 != a2) & v7;
        if (v9 != 1) {
            v10 = v8;
            v11 = v4;
        } else {
            v12 = (void *)(v3 + 24);
            v11 = v4;
            do {
                v11 = ((uint32_t)(((uint64_t)v12 + v11 * 24 - v3) >> 3) * 0xaaaaaaab) & v2;
                v13 = *(uint32_u *)(v3 + v11 * 24);
                v10 = v13 != 0;
            } while (v13 != 0 && v13 != a2);
        }
        if (v10 != 0) {
            if (*(uint32_u *)(v3 + v11 * 24 + 12) >= a3) {
                return 1;
            }
            if (v9 != 0) {
                v14 = (void *)(v3 + 24);
                for (;;) {
                    v4 = ((uint32_t)(((uint64_t)v14 + v4 * 24 - v3) >> 3) * 0xaaaaaaab) & v2;
                    v5 = (struct s_1428a09b0_32 *)(v3 + v4 * 24);
                    v15 = v5->f0x0_32;
                    v8 = ((v4 * 3) & 0xffffffffffffff00) | (uint8_t)(v15 != 0);
                    if (v15 == 0) break;
                    if (v15 == a2) break;
                }
            }
            if ((uint8_t)v8 != 0) {
                v16 = (struct s_1428a09b0_32 *)(v3 + (uint64_t)(((uint32_t)(((uint64_t)v5 - v3 + 24) >> 3) * 0xaaaaaaab) & v2) * 24);
                v17 = v16->f0x0_32;
                if (v17 != 0) {
                    v18 = v1;
                    v19 = v17;
                    do {
                        v20 = (uint32_t)v18;
                        v21 = v3 + (uint64_t)((uint32_t)(v18 - 1) & v19) * 24;
                        if ((uint32_t)(((uint64_t)v5 + ((uint64_t)v5 < v21 ? v20 : 0) * 24 - v21) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v16 + ((uint64_t)v16 >= v21 ? 0 : v20) * 24 - v21) >> 3) * 0xaaaaaaab) {
                            v5->f0x0_32 = v19;
                            if (v16 == v5) {
                                v5 = v16;
                                goto continue_b22;
                            }
                            v5->f0xc_32 = 0;
                            v22 = v5->f0x10_64;
                            if (__builtin_expect(!!(v22 != 0), 0)) {
                                sub_144d9c130(v22);
                            }
                            v5->f0x10_64 = 0;
                            v5->f0x8_32 = 0;
                            sub_1428a1230(((struct s_140253d00_0 *)(((char *)((void *)v5)) + 8)), ((struct s_140058f30_0 *)(((char *)((void *)v16)) + 8)));
                            v5 = v16;
                        }
                    continue_b22:
                        v3 = a1->f0x8_64;
                        v23 = a1->f0x0_32;
                        v16 = (struct s_1428a09b0_32 *)(v3 + (uint64_t)((v23 - 1) & ((uint32_t)(((uint64_t)v16 - v3 + 24) >> 3) * 0xaaaaaaab)) * 24);
                        v24 = v16->f0x0_32;
                        v18 = v23;
                        v19 = v24;
                    } while (v19 != 0);
                }
                v5->f0x0_32 = 0;
                v5->f0xc_32 = 0;
                v25 = v5->f0x10_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                v5->f0x8_32 = 0;
                v5->f0x10_64 = 0;
                a1->f0x4_32 = a1->f0x4_32 - 1;
            }
        }
    }
    for (;;) {
        v26 = a1->f0x0_32;
        if (v26 == 0) goto continue_b35;
        v28 = a1->f0x8_64;
        v27 = v26 - 1;
        v29 = v27 & a2;
        v30 = (void *)(v28 + v29 * 24);
        v31 = *(uint32_u *)v30;
        if (v31 != a2) {
            v32 = v31;
            while (v32 != 0) {
                v29 = ((uint32_t)(((uint64_t)v30 - v28 + 24) >> 3) * 0xaaaaaaab) & v27;
                v30 = (void *)(v28 + v29 * 24);
                v33 = *(uint32_u *)v30;
                if (v33 == a2) goto L_b36;
                v32 = v33;
            }
            if (a1->f0x4_32 == v26 * 75 / 100) goto continue_b35;
            *(uint32_u *)v30 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v34 = a1->f0x8_64;
            v35 = a1->f0x0_32;
            v36 = (uint32_t)(((uint64_t)v30 - v34) >> 3) * 0xaaaaaaab;
            if (v35 == v36) {
                v37 = v36;
            } else {
                v37 = v36;
                for (;;) {
                    if (*(uint32_u *)(v34 + (uint64_t)v37 * 24) != 0) break;
                    v38 = v37 + 1;
                    if (v35 == v38) {
                        v37 = v35;
                        break;
                    }
                    v37 = v38;
                }
            }
            v39 = v37;
            v40 = (void *)(v34 + v39 * 24);
            v41 = ((char *)(v40)) + 8;
            *(uint128_u *)v41 = 0;
            if (a3 == 0) {
                v42 = v39 * 3;
            } else {
                v43 = (a3 + 15) & 0xfffffff0;
                v42 = sub_144d9c140(16, v43);
                *(uint64_u *)(((char *)(v40)) + 16) = v42;
                *(uint32_u *)v41 = v43;
            }
            *(uint32_u *)(((char *)(v40)) + 12) = a3;
            return 1;
        }
    L_b36:
        if (v26 == (uint32_t)v29) {
            return 0;
        }
        for (;;) {
            if (*(uint32_u *)(v28 + (uint64_t)(uint32_t)v29 * 24) != 0) {
                return 0;
            }
            if (v27 == (uint32_t)v29) {
                return 0;
            }
            v29 = (uint32_t)(v29 + 1);
        }
    continue_b35:
        sub_1428a0ee0(a1, v26 << 1);
    }
}

void sub_1428a0cf0(struct s_1428a0cf0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (uint32_t)sub_141849450(0x4e89e1da, 0x1b3400);
    if (v1 != 0) {
        v2 = a1->f0xd8_32;
        if (v2 > v1) {
            local_18 = v2;
            local_10 = 0x1207f876;
            sub_142632150(0x842d8a62, 0, &local_10, &local_18, 0);
        }
    }
    return;
}

void sub_1428a0d50(struct s_1428a0d50_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v11;
    int64_t v2, v4, v6, v7, v8, v12, v13;
    bool v5, v9, v14;
    void *v10;
    uint64_t local_38;

    if (__builtin_expect(!!(a1->f0xc0_32 != 0), 1)) {
        return;
    }
    v1 = ((uint32_t)a1->f0x90_64 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = a1->f0x90_64;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = a1->f0x90_64;
            } else {
                v4 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b14;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = a1->f0x90_64;
    local_38 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_38 == (uint64_t)v7) break;
            local_38 = v7;
        } else {
            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 144, 1, &local_38) != 0) break;
            v7 = local_38;
        }
    }
L_b14:
    v10 = ((char *)((void *)a1)) + 160;
    sub_144e9b640(((struct s_140c75480_0 *)(v10)));
    if (a1->f0xc0_32 == 1) {
        sub_144e9b630(((struct s_140c75480_0 *)(v10))); return;
    }
    v11 = a1->f0xb8_32;
    a1->f0xb8_32 = v11 + 1;
    if (v11 == 0) {
        a1->f0xb8_32 = 0;
    }
    *(uint8_t *)(((char *)((void *)a1)) + (int32_t)a1->f0xb8_32 + 152) = a2;
    a1->f0xc0_32 = a1->f0xc0_32 + 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v10)));
    v12 = a1->f0xc8_64;
    local_38 = v12;
    for (;;) {
        if (v12 < 0) {
            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 200, 1, &local_38) != 0) break;
            v12 = local_38;
        } else {
            v13 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v12, (uint64_t)(v12 + 4294967296));
            v14 = v12 == v13;
            v12 = v14 ? v12 : v13;
            if (local_38 == (uint64_t)v12) break;
            local_38 = v12;
        }
    }
    return;
}

void sub_1428a0ee0(struct s_1428a0ee0_0 *a1, uint32_t a2)
{
    struct s_1428a0ee0_32 *v1, *v4, *v24, *v26;
    int32_t v2, v3, v25, v27;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v28, v32;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    void *v23, *v29, *v30, *v31;

    v1 = (struct s_1428a0ee0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_1428a0ee0_32 *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    a1->f0x8_64 = (uint64_t)v4;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            v4->f0x0_32 = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            v4->f0x18_32 = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            v4->f0x30_32 = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            v4->f0x48_32 = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            v4->f0x60_32 = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            v4->f0x78_32 = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            v4->f0x90_32 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v4->f0xa8_32 = 0;
        }
        v11 = v11 + 8;
        v4 = ((struct s_1428a0ee0_32 *)(((char *)((void *)v4)) + 192));
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v23 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
    v24 = v1;
    for (;;) {
        v25 = v24->f0x0_32;
        if (v25 == 0) goto continue_b29;
        v26 = (struct s_1428a0ee0_32 *)a1->f0x8_64;
        v27 = a1->f0x0_32 - 1;
        v28 = v27 & v25;
        v29 = ((char *)((void *)v26)) + v28 * 24;
        if (*(uint32_u *)v29 != 0) {
            v30 = ((char *)((void *)v26)) + 24;
            do {
                v28 = ((uint32_t)(((uint64_t)v30 + v28 * 24 - (uint64_t)v26) >> 3) * 0xaaaaaaab) & v27;
                v29 = ((char *)((void *)v26)) + v28 * 24;
            } while (*(uint32_u *)v29 != 0);
        }
        *(uint32_u *)v29 = v25;
        v31 = ((char *)(v29)) + 8;
        *(uint128_u *)v31 = 0;
        sub_1428a1230(((struct s_140253d00_0 *)(v31)), ((struct s_140058f30_0 *)(((char *)((void *)v24)) + 8)));
        v24->f0xc_32 = 0;
        v32 = v24->f0x10_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        v24->f0x8_32 = 0;
        v24->f0x10_64 = 0;
        v24->f0x0_32 = 0;
    continue_b29:
        if ((void *)&v24->f0x18_32 != v23) {
            v24 = ((struct s_1428a0ee0_32 *)(((char *)((void *)v24)) + 24));
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_1428a1230(struct s_1428a1230_0 *a1, struct s_1428a1230_1 *a2)
{
    uint64_t v1, v2, v4, v6, v7;
    uint32_t v3, v5;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v3 = (uint32_t)(v1 >> 32);
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = ((uint32_t)(v1 >> 32) + 15) & 0xfffffff0;
            v6 = sub_144d9c140(16, v5);
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v5;
            v3 = a2->f0x4_32;
        }
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), v3);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

struct class_14659e640 *class_14659e640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

void class_1461ae0e0::dtor_2()
{
    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    return;
}
