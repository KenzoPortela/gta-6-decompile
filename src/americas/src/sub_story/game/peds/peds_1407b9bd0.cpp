#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_1407b9bd0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a4340 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_1407b9bd0_32 *v5;
    bool v10;
    void *v13;
    struct s_1407b9bd0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf410 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf18));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465a4340 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a4340 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf410 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf18));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1407b9d40(struct s_1407b9d40_0 *a1, uint64_t a2, struct s_1407b9d40_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465a4340 *)((struct class_1465a4340 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_1407b9d90(struct s_1407b9d90_0 *a1, uint64_t a2)
{
    struct s_1407b9d90_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1407b9d90_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 41) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 320)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf18));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465a4340 *class_1465a4340::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a4340_vtbl *)((void *)&g_1465a4340));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x80000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xffffffffbf800000;
    this->f0x58_8 = 0;
    this->f0x59_8 = this->f0x59_8 & 0xf8;
    return this;
}

uint64_t class_1465a4340::vf1()
{
    void *v1, *v6, *v7, *v10, *v11;
    uint64_t v2, v8, v9, v12;
    uint8_t v3;
    struct s_1407b9e20_32 *v4;
    uint32_t v5;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = *(uint8_t *)(((char *)(v1)) + 48);
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    sub_1407b9f00(v2);
    v6 = *(ptr_u *)(((char *)(v1)) + 32);
    v7 = (void *)sub_144e3bfa0(v1);
    v8 = sub_144e8f430(v7, *(uint32_u *)&g_1499aa064);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = sub_144e8f430(((char *)(v6)) + 16, *(uint32_u *)&g_1499aa09c);
        if (v9 != 0) {
            v10 = (void *)(v9 + 8);
            this->f0x50_32 = *(uint32_u *)v10;
        }
    } else {
        v11 = (void *)(v8 + 24);
        this->f0x50_32 = *(uint32_u *)v11;
    }
    v12 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_1499a9ee0)));
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        return this->sub_1407ba2d0();
    }
    return v12;
}

void sub_1407b9f00(uint32_t a1)
{
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8];

    local_10 = 0x100000001;
    local_8 = (uint64_t)a1 | 0x100000000;
    sub_1407b9f40(&local_8, ret_addr);
    return;
}

void sub_1407b9f40(void *a1, void *a2)
{
    uint32_t v1, v2, v8, v9, v13, v18, v19, v21, v22, v23, v27, v28, v32, v34, v36, v44, v46, v48;
    bool v3, v7, v14, v20, v29, v33, v38, v42, v45, v50, v54;
    uint64_t v4, v5, v6, v10, v11, v12, v15, v17, v25, v26, v30, v31, v43;
    void *v16, *v24;
    uint64_t v35, v37, v39, v40, v41, v47, v49, v51, v52, v53;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14895e308;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14895e308, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (__builtin_expect(!!(a2 == a1), 0)) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14895e308))); return;
            }
            v5 = *(uint32_u *)&g_14895e324;
            v6 = v4 >> 3;
            v7 = (uint32_t)(v4 >> 3) == 0;
            if (!v7) {
                v8 = *(uint32_u *)&g_14895e320;
                for (;;) {
                    v9 = v5 + v6;
                    if (__builtin_expect(!!(v9 > v8), 1)) {
                        v10 = *(uint64_u *)&g_14895e328;
                        v11 = v8;
                        v12 = v10 + ((uint64_t)v8 << 3);
                        goto L_b25;
                    }
                    v13 = atomic_cas32((uint64_t)&g_14895e324, (uint32_t)v5, v9);
                    v14 = (uint32_t)v5 == v13;
                    v15 = v14 ? (uint64_t)(uint32_t)v5 : (uint64_t)v13;
                    if ((uint32_t)v5 != v13) {
                        v5 = v15;
                    } else {
                        break;
                    }
                }
                v16 = (void *)((v15 << 3) + *(uint64_u *)&g_14895e328);
                if (v4 != 8) {
                    memcpy(v16, a1, v4);
                    v5 = v15;
                } else {
                    *(uint64_u *)v16 = *(uint64_u *)a1;
                    v5 = v15;
                }
            }
            v10 = *(uint64_u *)&g_14895e328;
            v11 = *(uint32_u *)&g_14895e320;
            v12 = v10 + (v5 << 3);
        L_b25:
            v17 = v10 + (v11 << 3);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14895e308)));
            if (v12 != v17) {
                return;
            }
            v18 = *(uint32_u *)&g_14895e308;
            for (;;) {
                if ((v18 & 0x10000ff) == 0) {
                    v19 = atomic_cas32((uint64_t)&g_14895e308, v18, v18 | 0x1000000);
                    v20 = v18 == v19;
                    if (v18 != v19) {
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                        continue;
                    }
                    v21 = *(uint32_u *)&g_14895e320;
                    v22 = *(uint32_u *)&g_14895e324 + (uint32_t)(v4 >> 3);
                    if (v21 >= v22) {
                        v23 = v21;
                    } else {
                        if (v22 < 3001) {
                            v24 = (void *)&g_14895e330;
                        } else {
                            v24 = (void *)sub_144d9c140(4, (uint64_t)v22 << 3);
                        }
                        if (*(uint32_u *)&g_14895e324 != 0) {
                            memcpy(v24, ((void *)(*(uint64_u *)&g_14895e328)), (uint64_t)*(uint32_u *)&g_14895e324 << 3);
                        }
                        v25 = *(uint64_u *)&g_14895e328;
                        if (((v25 == 0) | (v25 == (uint64_t)&g_14895e330)) == 0) {
                            sub_144d9c130(v25);
                        }
                        *(ptr_u *)&g_14895e328 = v24;
                        *(uint32_u *)&g_14895e320 = v22;
                        v23 = v22;
                    }
                    if (!v7) {
                        v26 = *(uint32_u *)&g_14895e324;
                        for (;;) {
                            v27 = v26 + v6;
                            if (v27 > v23) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14895e308))); return;
                            }
                            v28 = atomic_cas32((uint64_t)&g_14895e324, (uint32_t)v26, v27);
                            v29 = (uint32_t)v26 == v28;
                            v30 = v29 ? v26 : (uint64_t)v28;
                            if ((uint32_t)v26 != v28) {
                                v26 = v30;
                            } else {
                                break;
                            }
                        }
                        memcpy(((void *)(((uint64_t)(uint32_t)v30 << 3) + *(uint64_u *)&g_14895e328)), a1, v4);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14895e308))); return;
                }
                v31 = v18;
                v32 = atomic_cas32((uint64_t)&g_14895e308, v18, v18 + 0x10000);
                v33 = v18 == v32;
                if (v18 != v32) {
                    v18 = v33 ? v31 : (uint64_t)v32;
                    continue;
                }
                v34 = ((uint32_t)*(uint64_u *)&g_14895e318 >> 7) & 0xffffff;
                if (v34 != 0) {
                    v35 = *(uint64_u *)&g_14895e318;
                    v36 = v34;
                    for (;;) {
                        if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                            pause();
                            v35 = *(uint64_u *)&g_14895e318;
                        } else {
                            v37 = atomic_cas64((uint64_t)&g_14895e318, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                            v38 = v35 == v37;
                            v39 = v38 ? v35 : v37;
                            if (v35 == v39) goto L_b44;
                            v35 = v39;
                        }
                        if (v36 == 1) break;
                        v36 = v36 - 1;
                    }
                }
                v40 = *(uint64_u *)&g_14895e318;
                do {
                    local_48 = v40;
                    for (; v40 <= 4294967295; v40 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14895e318, 1, &local_48) != 0) goto L_b44;
                    }
                    v41 = atomic_cas64((uint64_t)&g_14895e318, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v42 = v40 == v41;
                    v40 = v42 ? v40 : v41;
                } while (local_48 != (uint64_t)v40);
            L_b44:
                v18 = v31;
            }
        } else {
            v43 = v1;
            v44 = atomic_cas32((uint64_t)&g_14895e308, v1, v1 + 256);
            v45 = v1 == v44;
            if (v1 != v44) {
                v1 = v45 ? v43 : (uint64_t)v44;
                continue;
            }
            v46 = ((uint32_t)*(uint64_u *)&g_14895e310 >> 7) & 0xffffff;
            if (v46 != 0) {
                v47 = *(uint64_u *)&g_14895e310;
                v48 = v46;
                for (;;) {
                    if (__builtin_expect(!!(v47 < 4294967296), 0)) {
                        pause();
                        v47 = *(uint64_u *)&g_14895e310;
                    } else {
                        v49 = atomic_cas64((uint64_t)&g_14895e310, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                        v50 = v47 == v49;
                        v51 = v50 ? v47 : v49;
                        if (v47 == v51) goto L_b17;
                        v47 = v51;
                    }
                    if (v48 == 1) break;
                    v48 = v48 - 1;
                }
            }
            v52 = *(uint64_u *)&g_14895e310;
            do {
                local_48 = v52;
                for (; v52 <= 4294967295; v52 = local_48) {
                    if ((uint8_t)sub_140006180(&g_14895e310, 1, &local_48) != 0) goto L_b17;
                }
                v53 = atomic_cas64((uint64_t)&g_14895e310, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                v54 = v52 == v53;
                v52 = v54 ? v52 : v53;
            } while (local_48 != (uint64_t)v52);
        L_b17:
            v1 = v43;
        }
    }
}

uint64_t class_1465a4340::sub_1407ba2d0()
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6, v7, v8, v9;
    bool v5;
    void *v10;
    uint8_t v11;

    v2 = *(uint32_u *)&g_148d3be6c;
    v1 = *(uint32_u *)&g_148d3be68;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            v3 = v1;
            break;
        }
        v4 = atomic_cas32((uint64_t)&g_148d3be6c, (uint32_t)v2, (uint32_t)(v2 + 1));
        v5 = (uint32_t)v2 == v4;
        v3 = v5 ? v2 : (uint64_t)v4;
        if ((uint32_t)v2 == v4) {
            *(v256_u *)(g_148d3be70 + (uint64_t)(uint32_t)v3 * 48) = v256(0, 0, 0, 0);
            break;
        }
        v2 = v3;
    }
    if ((uint32_t)v3 == *(uint32_u *)&g_148d3be6c) {
        return v3;
    }
    v6 = (uint64_t)(uint32_t)v3 * 48;
    *(ptr_u *)(g_148d3be90 + v6) = this;
    v7 = v6 + (uint64_t)g_148d3be9d;
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfc;
    *(uint32_u *)(g_148d3be98 + v6) = 0;
    v8 = this->f0x8_64;
    v9 = v6 + (uint64_t)g_148d3be9c;
    *(uint8_t *)v9 = 0;
    v10 = (void *)(v8 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v10)), ((struct s_140001830_35 *)(&g_148d41cb0))) != 0), 0)) {
        v11 = 1;
    } else {
        v3 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v10)), ((struct s_140001830_35 *)(&g_148d41cd0)));
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v11 = 2;
    }
    *(uint8_t *)v9 = v11;
    return v6 + (uint64_t)g_148d3be70;
}
