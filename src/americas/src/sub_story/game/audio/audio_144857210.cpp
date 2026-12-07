#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144857210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1461de810::vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v7, v11, v15, v17, v19;
    bool v5, v16, v21, v25;
    struct s_144857210_32 *v6;
    struct s_144857210_33 *v8;
    uint64_t v9, v13, v14;
    void *v10;
    int32_t v12;
    uint64_t v18, v20, v22, v23, v24;
    uint32_t local_23c;
    uint8_t local_238[516];

    if (a2 == NULL || a2->f0x0_8 != 21) {
        return;
    }
    v1 = a5;
    v2 = a6;
    this->f0xe0_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v1, v2);
    if (__builtin_expect(!!(this->f0xe8_8 != 0), 1)) {
        return;
    }
    v3 = *(uint32_u *)&g_149e584d0;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_149e584d0, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_144857210_32 *)this->f0x10_64;
            v7 = this->f0x94_32;
            v8 = (struct s_144857210_33 *)sub_144857410(v6, v7);
            if (v8 == NULL) {
                v9 = this->f0xe0_64;
                *(uint32_u *)&local_238[512] = 1;
                *(uint64_u *)local_238 = v9;
                v10 = ((char *)((void *)g_149e58470)) + (uint64_t)(uint32_t)sub_1406ffd20(v7) * 24;
                if (v7 != -1) {
                    v11 = v7;
                } else if (v6 == NULL) {
                    v11 = 0xffffffff;
                } else {
                    v11 = (int16_t)v6->f0x18_16;
                }
                local_23c = v11;
                sub_144857490(((struct s_1400fb5b0_0 *)(v10)), &local_23c, ((struct s_140198c50_33 *)(local_238)));
            } else {
                v12 = v8->f0x200_32;
                if (v12 != 64) {
                    v13 = this->f0xe0_64;
                    v8->f0x200_32 = v12 + 1;
                    *(uint64_u *)(((char *)((void *)v8)) + ((int64_t)v12 << 3)) = v13;
                }
            }
            this->f0xe8_8 = 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e584d0))); return;
        }
        v14 = v3;
        v15 = atomic_cas32((uint64_t)&g_149e584d0, v3, v3 + 0x10000);
        v16 = v3 == v15;
        if (v3 != v15) {
            v3 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149e584e0 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_149e584e0;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_149e584e0;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_149e584e0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b21;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_149e584e0;
        do {
            *(uint64_u *)local_238 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_238) {
                if ((uint8_t)sub_140006180(&g_149e584e0, 1, local_238) != 0) goto L_b21;
            }
            v24 = atomic_cas64((uint64_t)&g_149e584e0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_238 != (uint64_t)v23);
    L_b21:
        v3 = v14;
    }
}

void *sub_144857410(struct s_144857410_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    void *v5;
    struct s_144857410_32 *v6;

    v1 = (uint64_t)(uint32_t)sub_1406ffd20(a2) * 24;
    v2 = v1 + (uint64_t)g_149e58470;
    if (a2 != -1) {
        v3 = a2;
    } else if (a1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = (int16_t)a1->f0x18_16;
    }
    v4 = *(uint32_u *)(g_149e58478 + v1);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = ((struct s_144857410_32 *)(*(ptr_u *)(*(uint64_u *)v2 + ((uint64_t)(v3 % v4) << 3))));
        if (v6 == NULL) {
            return NULL;
        }
        while (v3 != v6->f0x0_32) {
            v6 = (struct s_144857410_32 *)v6->f0x210_64;
            if (v6 == NULL) {
                return NULL;
            }
        }
        v5 = ((char *)((void *)v6)) + 8;
    }
    return v5;
}

void sub_144857490(struct s_144857490_0 *a1, void *a2, struct s_144857490_2 *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2, v20;
    uint64_t v3, v9, v11, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_144857490_32 *v12, *v13;
    struct s_144857490_33 *v19;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_144857490_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_144857490_32 *)v12->f0x210_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x210_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = ((char *)(v7)) + ((uint64_t)(v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_144857490_33 *)sub_144f97130(536);
    if (v19 != NULL) {
        v19->f0x0_32 = v16;
        v20 = a3->f0x200_32;
        v19->f0x208_32 = v20;
        if (v20 != 0) {
            memcpy(((char *)((void *)v19)) + 8, a3, (int64_t)v20 << 3);
        }
        v19->f0x210_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

void *sub_144857620(struct s_144857620_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    void *v5;
    struct s_144857620_32 *v6;

    v1 = (uint64_t)(uint32_t)sub_1406ffd20(a2) * 24;
    v2 = v1 + (uint64_t)g_149e584a0;
    if (a2 != -1) {
        v3 = a2;
    } else if (a1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = (int16_t)a1->f0x18_16;
    }
    v4 = *(uint32_u *)(g_149e584a8 + v1);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = ((struct s_144857620_32 *)(*(ptr_u *)(*(uint64_u *)v2 + ((uint64_t)(v3 % v4) << 3))));
        if (v6 == NULL) {
            return NULL;
        }
        while (v3 != v6->f0x0_32) {
            v6 = (struct s_144857620_32 *)v6->f0x210_64;
            if (v6 == NULL) {
                return NULL;
            }
        }
        v5 = ((char *)((void *)v6)) + 8;
    }
    return v5;
}

void sub_1448576a0(struct s_1448576a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v4;
    void *v5;
    struct s_1448576a0_32 *v6, *v7;

    v1 = sub_1406ffd20(a2);
    if (a2 != -1) {
        v2 = a2;
    } else if (a1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (int16_t)a1->f0x18_16;
    }
    v3 = (uint64_t)(uint32_t)v1 * 24;
    v4 = *(uint32_u *)(g_149e58478 + v3);
    if (v4 == 0) {
        return;
    }
    v5 = (void *)(*(uint64_u *)(g_149e58470 + v3) + ((uint64_t)(v2 % v4) << 3));
    v6 = ((struct s_1448576a0_32 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        return;
    }
    if (v2 != v6->f0x0_32) {
        for (;;) {
            v7 = (struct s_1448576a0_32 *)v6->f0x210_64;
            if (v7 == NULL) {
                return;
            }
            if (v2 != v7->f0x0_32) {
                v6 = v7;
            } else {
                break;
            }
        }
        v5 = ((char *)((void *)v6)) + 528;
        v6 = v7;
    }
    *(uint64_u *)v5 = v6->f0x210_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
    v8 = v3 + (uint64_t)g_149e58480;
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    return;
}

uint64_t class_1461de810::vf4()
{
    uint32_t v1, v2, v5, v7, v17, v19, v21;
    bool v3, v18, v23, v27;
    struct s_144857740_32 *v4;
    struct s_144857740_33 *v6;
    uint32_t v8, v14;
    uint64_t v9, v10, v12, v15, v16;
    struct s_144857740_34 *v11;
    void *v13;
    uint64_t v20, v22, v24, v25, v26;
    uint32_t local_23c;
    uint8_t local_238[516];

    if (this->f0xe8_8 != 1) {
        return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
    }
    v1 = *(uint32_u *)&g_149e584d0;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e584d0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_144857740_32 *)this->f0x10_64;
            v5 = this->f0x94_32;
            v6 = (struct s_144857740_33 *)sub_144857410(v4, v5);
            if (v6 == NULL) {
                v7 = v5;
            } else {
                v8 = v6->f0x200_32;
                if (v8 == 0) {
                    sub_1448576a0(v4, v5);
                    v4 = (struct s_144857740_32 *)this->f0x10_64;
                    v7 = this->f0x94_32;
                } else {
                    v9 = this->f0xe0_64;
                    v10 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)((void *)v6)) + (v10 << 3)) == v9) break;
                        v10 = v10 + 1;
                        if ((uint32_t)v8 == v10) {
                            v7 = v5;
                            goto L_b26;
                        }
                    }
                    v6->f0x200_32 = v8 - 1;
                    *(uint64_u *)(((char *)((void *)v6)) + ((int64_t)(int32_t)v10 << 3)) = *(uint64_u *)(((char *)((void *)v6)) + ((int64_t)v8 << 3) - 8);
                    v4 = (struct s_144857740_32 *)this->f0x10_64;
                    if (v8 != 1) {
                        v7 = v5;
                    } else {
                        sub_1448576a0(v4, v5);
                        v4 = (struct s_144857740_32 *)this->f0x10_64;
                        v7 = this->f0x94_32;
                    }
                }
            }
        L_b26:
            v11 = (struct s_144857740_34 *)sub_144857620(v4, v7);
            if (v11 == NULL) {
                v12 = this->f0xe0_64;
                *(uint32_u *)&local_238[512] = 1;
                *(uint64_u *)local_238 = v12;
                v13 = ((char *)((void *)g_149e584a0)) + (uint64_t)(uint32_t)sub_1406ffd20(v7) * 24;
                if (v7 == -1) {
                    if (v4 == NULL) {
                        v7 = 0xffffffff;
                    } else {
                        v7 = (int16_t)v4->f0x18_16;
                    }
                }
                local_23c = v7;
                sub_144857490(((struct s_1400fb5b0_0 *)(v13)), &local_23c, ((struct s_140198c50_33 *)(local_238)));
            } else {
                v14 = v11->f0x200_32;
                if (v14 != 64) {
                    v15 = this->f0xe0_64;
                    v11->f0x200_32 = v14 + 1;
                    *(uint64_u *)(((char *)((void *)v11)) + ((int64_t)v14 << 3)) = v15;
                }
            }
            this->f0xe8_8 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e584d0)));
            break;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&g_149e584d0, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_149e584e0 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_149e584e0;
        v21 = v19;
        while (v21 != 0) {
            if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                pause();
                v20 = *(uint64_u *)&g_149e584e0;
            } else {
                v22 = atomic_cas64((uint64_t)&g_149e584e0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v23 = v20 == v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) {
                    v1 = v16;
                    goto continue_b2;
                }
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_149e584e0;
        do {
            *(uint64_u *)local_238 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_238) {
                if ((uint8_t)sub_140006180(&g_149e584e0, 1, local_238) != 0) {
                    v1 = v16;
                    goto continue_b2;
                }
            }
            v26 = atomic_cas64((uint64_t)&g_149e584e0, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_238 != (uint64_t)v25);
        v1 = v16;
    }
    return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
}
