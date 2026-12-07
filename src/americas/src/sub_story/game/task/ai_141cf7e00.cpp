#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cf7e00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fca0.h"
#include "americas/src/sub_story/game/script/script_141b46b20.h"
#include "americas/src/sub_story/game/network/network_141cf8580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a60660.h"
#include "americas/src/sub_story/game/task/ai_145a64960.h"

int8_t class_1463e4200::vf4(uint64_t x1)
{
    struct s_141cf7e00_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v13, v15, v17, v24;
    void *v4, *v12, *v14, *v19, *v21;
    uint64_t v8, v9, v10, v11, v16, v20, v23;
    struct s_141a1fce0_0 *v18;
    struct s_141cf7e00_33 *v22;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint8_t local_70[24];

    v1 = (struct s_141cf7e00_32 *)this->f0x10_64;
    sub_141cf8070(((char *)((void *)this)) + 40, v1->f0xc_32);
    sub_141cf8580(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    v2 = v1->f0x14_32;
    if (this->f0x30_32 * 1392 / 100 < v2) {
        sub_141cf8300(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v2);
    }
    v3 = v1->f0x10_32;
    v4 = (void *)v1->f0x18_64;
    *(ptr_u *)&local_98[32] = ((char *)((void *)this)) + 48;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 == v8) {
        return 1;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    do {
        v12 = ((char *)(v4)) + v11;
        v13 = *(uint32_u *)v12;
        local_9c = v13;
        if (v13 != 0) {
            v14 = ((char *)(v12)) + 12;
            v15 = *(uint32_u *)v14;
            if (v15 != 0) {
                if ((uint32_t)sub_140366350(this->f0x30_32, ((void *)(this->f0x38_64)), v13) == -1) {
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    v16 = sub_144d9c140(8, (uint64_t)v15 << 4);
                    v17 = *(uint32_u *)v14;
                    v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a8));
                    v19 = *(ptr_u *)(((char *)(v12)) + 16);
                    *(uint64_u *)&local_98[8] = v16;
                    *(uint32_u *)local_98 = v15;
                    if (((v18 == NULL) | (v17 == 0)) == 0) {
                        *(uint64_u *)&local_98[24] = ((uint64_t)v17 << 3) - 8;
                        v20 = 0;
                        for (;;) {
                            if (v18 != NULL) {
                                v21 = ((char *)(v19)) + v20;
                                v22 = (struct s_141cf7e00_33 *)sub_141a1fce0(v18, *(uint32_u *)v21);
                                if (v22 != NULL && v22->f0x19_8 == 1) {
                                    sub_145a60660(((struct s_1420a21e0_0 *)(local_98)), v22, *(uint32_u *)(((char *)(v21)) + 4));
                                }
                            }
                            if (*(uint64_u *)&local_98[24] == v20) break;
                            v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a8));
                            v20 = v20 + 8;
                        }
                    }
                    sub_141cf8140(((struct s_140003fc0_0 *)(*(uint64_u *)&local_98[32])), ((struct s_1400155c0_1 *)(local_70)), &local_9c, ((struct s_140003340_34 *)(local_98)));
                    v23 = *(uint64_u *)&local_98[8];
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                }
            }
        }
        if (v6 == v5) {
            v24 = v5;
            goto continue_b25;
        }
        v24 = v6 + 1;
        for (;;) {
            if (v24 >= v5) {
                if (v24 == v5) {
                    v24 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) break;
            v24 = v24 + 1;
        }
    continue_b25:
        v11 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24 + 16;
        v6 = v24;
    } while (v11 != v10);
    return 1;
}

void sub_141cf8070(void *a1, uint32_t a2)
{
    struct s_141cf8070_33 *v1, *v9;
    struct s_141cf8070_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a8));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141cf8140(struct s_141cf8140_0 *a1, struct s_141cf8140_1 *a2, void *a3, struct s_141cf8140_3 *a4)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28;
    void *v3, *v7, *v10, *v24, *v30;
    uint8_t v5;
    uint128_t v8;
    uint64_t v29;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (v12 << 5)) != v2) goto continue_141cf81c6;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_141cf81c6:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            v28 = *(uint32_u *)a3;
            v29 = ((v26 & 0xf) << 5) + ((uint64_t)(v26 >> 4) * 528 + (uint64_t)v24);
            v30 = (void *)(v29 + 24);
            *(uint32_u *)(v29 + 16) = v28;
            *(uint128_u *)v30 = 0;
            ((void (*)(FD_ANYARGS))sub_145a649c0)(v30, a4, (uint8_t)v28);
            *(uint32_u *)(v29 + 40) = a4->f0x10_32;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_141cf8300(a1, v21 << 1);
    }
    return;
}

void sub_141cf8300(struct s_141cf8300_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v31, *v33, *v34, *v36, *v37;
    uint32_t v2, v20, v21, v25, v26, v30, v32;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v35, v38;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 528;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 528;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b14;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 5);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 528;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + (v26 << 5);
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
            v28 = ((char *)(v27)) + 24;
            *(uint128_u *)v28 = 0;
            v29 = ((char *)(v19)) + 12;
            v30 = *(uint32_u *)v29;
            v31 = ((char *)(v19)) + 8;
            v32 = *(uint32_u *)v31;
            if (__builtin_expect(!!(((v32 != 0) | (v30 == 0)) != 1), 0)) {
                v33 = (void *)sub_144d9c140(8, (uint64_t)v30 << 4);
                v34 = ((char *)(v27)) + 32;
                *(ptr_u *)v34 = v33;
                if (v33 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v28 = v30;
                memcpy(v33, ((void *)(*(uint64_u *)(((char *)(v19)) + 16))), (uint64_t)*(uint32_u *)v29 << 4);
                v35 = *(uint64_u *)v34;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(((char *)(v27)) + 28) = v30;
            }
            v36 = ((char *)(v27)) + 32;
            *(uint64_u *)v36 = 0;
            v37 = ((char *)(v19)) + 16;
            *(uint64_u *)v36 = *(uint64_u *)v37;
            *(uint64_u *)v37 = 0;
            *(uint32_u *)v31 = 0;
            *(uint32_u *)(((char *)(v27)) + 40) = *(uint32_u *)(((char *)(v19)) + 24);
            *(uint8_t *)v17 = 128;
            *(uint32_u *)v29 = 0;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            *(uint32_u *)v31 = 0;
            *(uint64_u *)v37 = 0;
        continue_b14:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 528;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
