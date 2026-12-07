#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_14026ba00.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a280.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf4220.h"

void sub_1410e7090(struct s_1410e7090_0 *a1, struct s_1410e7090_1 *a2)
{
    uint32_t v1, v2, v7, v13, v18, v31;
    uint64_t v3, v4, v6, v8, v9, v10, v11, v14, v19, v21, v23, v24, v25, v26, v30, v33, v34, v35, v36,
        v38, v39, v40, v41, v42, v43;
    void *v5, *v16, *v17, *v32, *v44;
    struct class_1465a3018 *v12;
    int64_t v15;
    struct s_1410e7090_32 *v20, *v22;
    uint32_t v27;
    struct s_1410e7090_33 *v28, *v29;
    struct class_1465a3018 *v37;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_1410e79d0(a1);
    sub_140248d70(a1);
    v1 = a1->f0x1c_32;
    v2 = a2->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v1 >= v2), 0)) {
        if (v1 > v2) {
            v3 = a1->f0x20_64;
            v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
            v5 = (void *)((v3 != 1 ? v3 + (uint64_t)a1 + 32 : 0) + v4);
            v6 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) - v4;
            do {
                VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 80;
                v6 = v6 - 80;
            } while (v6 != 0);
        }
    } else {
        if (__builtin_expect(!!(a1->f0x18_32 >= v2), 1)) {
            v7 = v1;
        } else {
            v8 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
            if (__builtin_expect(!!(*(uint8_t *)&g_149e4ff30 == 1), 1)) {
                v9 = *(uint64_u *)&g_149e4ff20;
                v10 = (v9 + 7) & 0xfffffffffffffff8;
                v11 = v10 - v9;
                if (__builtin_expect(!!(v10 + v8 > *(uint64_u *)&g_149e4ff28), 0)) {
                    __trap("bp");
                }
                v12 = (struct class_1465a3018 *)(v10 + *(uint64_u *)&g_149e4ff18);
                sub_144ec6720();
                v13 = *(uint32_u *)&g_149e4ff10;
                v14 = v11 + v8;
                if (v13 != *(uint32_u *)&g_149e4ff14) {
                    v15 = v13;
                } else {
                    sub_142449060(v13 + 16, v13);
                    v15 = *(uint32_u *)&g_149e4ff10;
                }
                v16 = *(ptr_u *)&g_149e4ff08;
                *(uint32_u *)&g_149e4ff10 = v15 + 1;
                v17 = ((char *)(v16)) + (uint64_t)(uint32_t)v15 * 24;
                *(ptr_u *)v17 = v12;
                *(uint64_u *)(((char *)(v17)) + 8) = v14;
                *(uint8_t *)(((char *)(v17)) + 16) = 1;
                ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v14;
            } else {
                v12 = (struct class_1465a3018 *)sub_144d9c140(8, v8);
            }
            v18 = a1->f0x1c_32;
            if (v18 != 0) {
                v19 = a1->f0x20_64;
                local_50 = (uint64_t)v12;
                v20 = (struct s_1410e7090_32 *)(v19 != 1 ? v19 + (uint64_t)a1 + 32 : 0);
                v21 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
                v22 = v20;
                v23 = v21;
                do {
                    if (v12 != NULL) {
                        ((struct class_1465a3018 *)(v12))->ctor_4(((struct s_140055dd0_32 *)(v22)));
                    }
                    v12 = ((struct class_1465a3018 *)(((char *)((void *)v12)) + 80));
                    v22 = ((struct s_1400535c0_34 *)(((char *)((void *)v22)) + 80));
                    v23 = v23 - 80;
                } while (v23 != 0);
                do {
                    VCALL(v20, 0)(v20, 0);
                    v12 = (struct class_1465a3018 *)local_50;
                    v20 = ((struct s_1400535c0_34 *)(((char *)((void *)v20)) + 80));
                    v21 = v21 - 80;
                } while (v21 != 0);
            }
            v24 = a1->f0x20_64;
            v25 = v24 + (uint64_t)&a1->f0x20_64;
            if (__builtin_expect(!!(((v25 == 0) | (v24 == 1)) == 0), 1)) {
                v26 = *(uint64_u *)&g_149e4ff18;
                if (__builtin_expect(!!(((v26 <= v25) & (v26 != 0) & (v26 + 0x1000000 > v25)) != 0), 0)) {
                    v27 = *(uint32_u *)&g_149e4ff10;
                    if (v27 != 0) {
                        v28 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                        v29 = v28;
                        v30 = ((uint64_t)(uint32_t)v27 << 3) + ((uint64_t)(uint32_t)v27 << 4);
                        do {
                            if (v29->f0x0_64 == v25) {
                                v29->f0x10_8 = 0;
                                break;
                            }
                            v29 = ((struct s_140108a20_32 *)(((char *)((void *)v29)) + 24));
                            v30 = v30 - 24;
                        } while (v30 != 0);
                        if (v27 >= 1) {
                            v31 = v27 - 1;
                            v32 = ((char *)((void *)v28)) + (uint64_t)v31 * 24;
                            if (*(uint64_u *)v32 == v25) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v32)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v31;
                            }
                        }
                    }
                } else {
                    sub_144d9c130(v25);
                }
            }
            sub_1402a6d50(((char *)((void *)a1)) + 32, v12);
            a1->f0x18_32 = v2;
            v7 = a1->f0x1c_32;
        }
        v33 = a1->f0x20_64;
        v34 = v33 != 1 ? v33 + (uint64_t)a1 + 32 : 0;
        if (v7 == v2) {
            a1->f0x1c_32 = v2;
            goto L_b14;
        }
        v35 = v7;
        v36 = (v35 << 4) + (v35 << 6);
        v37 = (struct class_1465a3018 *)(v34 + v36);
        v38 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) - v36;
        do {
            if (v37 != NULL) {
                ((struct class_1465a3018 *)(v37))->ctor_3();
            }
            v37 = ((struct class_1465a3018 *)(((char *)((void *)v37)) + 80));
            v38 = v38 - 80;
        } while (v38 != 0);
    }
    a1->f0x1c_32 = v2;
    if (v2 == 0) {
        a1->f0x28_8 = a2->f0x28_8;
        return;
    }
L_b14:
    v39 = 0;
    v40 = v2;
    for (;;) {
        v41 = a2->f0x20_64;
        v42 = a1->f0x20_64;
        sub_1410e7470(((struct class_1465a3018 *)((v42 == 1 ? 0 : v42 + (uint64_t)&a1->f0x20_64) + v39)), ((struct s_14005bce0_43 *)((v41 == 1 ? 0 : v41 + (uint64_t)&a2->f0x20_64) + v39)));
        v43 = a1->f0x20_64;
        v44 = (void *)((v43 == 1 ? 0 : v43 + (uint64_t)&a1->f0x20_64) + v39);
        *(ptr_u *)(((char *)(v44)) + 48) = a1;
        sub_1410e7590(((struct s_1410e7590_0 *)(local_48)), ((struct s_1400603b0_32 *)(v44)), a1);
        if (v40 == 1) {
            a1->f0x28_8 = a2->f0x28_8;
            return;
        }
        v39 = v39 + 80;
        v40 = v40 - 1;
    }
}

struct class_1465a3018 *class_1465a3018::ctor_3()
{
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)this))->ctor_4();
    this->vt = ((struct class_1465a3018_vtbl *)((void *)&g_1465a3018));
    this->f0x48_64 = 0;
    return this;
}

struct class_1465a28c8 *class_1465a28c8::ctor_4()
{
    ((struct class_1465a20d0 *)((struct class_1465a20d0 *)this))->ctor_5(2);
    this->vt = ((struct class_1465a28c8_vtbl *)((void *)&g_1465a28c8));
    this->f0x40_32 = 0;
    return this;
}

struct s_1410e7470_0 *sub_1410e7470(struct s_1410e7470_0 *a1, struct s_1410e7470_1 *a2)
{
    sub_1410e7520(a1, ((struct s_1400df830_33 *)(a2)), a2->f0x30_64);
    sub_1410e7660(a1, ((struct class_1465a3000 *)(sub_1410e74a0(((void *)(a1->f0x30_64))))));
    return a1;
}

uint64_t sub_1410e74a0(void *a1)
{
    return sub_1410e74b0(a1);
}

uint64_t sub_1410e74b0(void *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (__builtin_expect(!!(((v2 == (uint64_t)&g_146cab0e0) | (v2 == 0)) == 0), 0)) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146cab0e0)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146cab0e0 ? (uint64_t)a1 : 0;
    }
    return v1;
}

uint64_t class_1465a3000__vf1(void)
{
    return (uint64_t)&g_146cab0e0;
}

void sub_1410e7520(struct s_1410e7520_0 *a1, struct s_1410e7520_1 *a2, uint64_t a3)
{
    struct s_14408a4a0_1 *v1;
    uint8_t local_28[8];
    uint8_t local_20[8];

    a1->f0x40_32 = a2->f0x40_32;
    sub_145175fc0(a1, ((struct s_145175fc0_1 *)(a2)), a3);
    if (__builtin_expect(!!(a1->f0x38_8 != 1), 1)) {
        return;
    }
    sub_14408a3d0(((struct s_14039a1c0_0 *)(local_20)), a1);
    sub_14039a120(local_28);
    if ((uint8_t)sub_14408a490(((struct s_14039a140_0 *)(local_20)), ((struct s_14039a140_0 *)(local_28))) == 0) {
        return;
    }
    if (a1->f0x38_8 != 1) {
        v1 = NULL;
    } else {
        v1 = (struct s_14408a4a0_1 *)a1->f0x30_64;
    }
    sub_14408a4a0(a1, v1); return;
}

void sub_1410e7590(struct s_1410e7590_0 *a1, struct s_1410e7590_1 *a2, struct s_1410e7610_0 *a3)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_14039a120(a1);
    } else {
        if (a3 != NULL) {
            v1 = sub_1410e7600(a3, a2);
            if ((uint32_t)v1 != -1) {
                sub_1410e7710(((struct s_1410e79b0_0 *)(a1)), a3, (uint16_t)v1);
                a2->f0x3a_16 = a1->f0x6_16;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
            }
        }
        a1->f0x0_64 = (uint64_t)a2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
}

int32_t sub_1410e7600(struct s_1410e7610_0 *a1, void *a2)
{
    return sub_1410e7610(a1, a2);
}

int32_t sub_1410e7610(struct s_1410e7610_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x20_64;
    v3 = (void *)((v2 == 1 ? 0 : v2 + (uint64_t)a1 + 32) - 80);
    v4 = 0;
    for (;;) {
        v3 = ((char *)(v3)) + 80;
        if (v3 == a2) break;
        v4 = v4 + 1;
        if (__builtin_expect(!!(v1 == v4), 0)) {
            return 0xffffffff;
        }
    }
    return v4;
}

void sub_1410e7660(void *a1, struct s_1410e7610_0 *a2)
{
    struct s_1410e7660_32 *v1;
    uint64_t v2, v5, v6, v7;
    uint16_t v3;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v1 = (struct s_1410e7660_32 *)sub_140248e00(a2);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x18_8 != 1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v2 = sub_1410e7600(a2, a1);
    v3 = v1->f0x2_16;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = (uint32_t)v3 << 2;
    while (*(uint16_u *)v4 != (uint16_t)v2) {
        if (v5 == 4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
        }
        v4 = ((char *)(v4)) + 4;
        v5 = v5 - 4;
    }
    v6 = *(uint64_u *)&g_14abc3ca8;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_14abc3ca8 = v7;
    *(uint16_u *)(((char *)(v4)) + 2) = (uint32_t)v7 != -1 ? (uint32_t)v7 : 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
}

void sub_1410e7710(struct s_1410e79b0_0 *a1, void *a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2, v8, v9, v10, v11, v12, v13, v18, v19, v21, v22, v23, v26, v27, v28, v29, v30;
    struct s_1410e7710_32 *v3;
    uint16_t v4, v5, v7, v17, v24, v25;
    struct s_1410e7710_33 *v6;
    void *v14, *v15, *v16, *v20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    v1 = *(uint8_t *)&g_149e4ff30;
    sub_144ec6720();
    *(uint8_t *)&g_149e4ff30 = 0;
    v2 = sub_14039a280(a2);
    if (__builtin_expect(!!((uint16_t)v2 == 0xffff), 0)) {
        v3 = (struct s_1410e7710_32 *)sub_1410e7a00(((uint64_t)(a2)));
        v4 = v3->f0x2_16;
        if (v4 == v3->f0x0_16) {
            v5 = (v4 > 1 ? (uint32_t)v4 >> 1 : 1) + v4;
            v6 = (struct s_1410e7710_33 *)sub_144d9c140(2, (uint32_t)v5 << 2);
            v7 = v3->f0x2_16;
            if (v7 != 0) {
                memcpy(v6, ((void *)(v3->f0x8_64)), (uint32_t)v7 << 2);
            }
            v8 = v3->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v3->f0x8_64 = (uint64_t)v6;
            v3->f0x0_16 = v5;
            v9 = v3->f0x2_16;
        } else {
            v9 = v4;
            v6 = (struct s_1410e7710_33 *)v3->f0x8_64;
        }
        v3->f0x2_16 = v9 + 1;
        if (v6 != NULL) {
            *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint16_t)v9 << 2)) = a3;
        }
        v10 = (uint32_t)sub_14039a280(a2);
        v11 = 0;
        v12 = *(uint16_u *)(v3->f0x8_64 + 2);
    } else {
        v13 = *(uint64_u *)&g_1499a7a08 + ((uint32_t)(uint16_t)v2 << 5);
        v14 = (void *)(v13 + 8);
        v15 = *(ptr_u *)v14;
        v16 = (void *)(v13 + 2);
        v17 = *(uint16_u *)v16;
        if (__builtin_expect(!!(v17 != 0), 1)) {
            v18 = (uint64_t)v17 << 2;
            v19 = 0;
            do {
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v15)) + v19) == a3), 1)) {
                    v11 = v19 >> 2;
                    v12 = *(uint16_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)(v19 >> 2) << 2) + 2);
                    goto L_b13;
                }
                v19 = v19 + 4;
            } while (v18 != v19);
            v11 = 0;
            do {
                v20 = ((char *)(v15)) + (v11 << 2);
                if (__builtin_expect(!!(*(uint16_u *)v20 == 0xffff), 1)) {
                    *(uint16_u *)v20 = a3;
                    v21 = *(uint64_u *)&g_14abc3ca8;
                    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                    *(uint64_u *)&g_14abc3ca8 = v22;
                    *(uint16_u *)(((char *)(v20)) + 2) = (uint32_t)v22 != -1 ? (uint32_t)v22 : 0;
                    v23 = (uint16_t)v11;
                    goto L_b12;
                }
                v11 = v11 + 1;
            } while (v17 != v11);
        }
        if (__builtin_expect(!!(v17 == *(uint16_u *)v13), 0)) {
            v24 = (v17 > 1 ? (uint32_t)v17 >> 1 : 1) + v17;
            v15 = (void *)sub_144d9c140(2, (uint32_t)v24 << 2);
            v25 = *(uint16_u *)v16;
            if (v25 != 0) {
                memcpy(v15, ((void *)(*(uint64_u *)v14)), (uint32_t)v25 << 2);
            }
            v26 = *(uint64_u *)v14;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(ptr_u *)v14 = v15;
            *(uint16_u *)v13 = v24;
            v27 = *(uint16_u *)v16;
            v28 = v27;
            v2 = (uint32_t)v2;
        } else {
            v27 = v17;
            v28 = v17;
        }
        *(uint16_u *)v16 = (uint32_t)v27 + 1;
        if (v15 != NULL) {
            *(uint16_u *)(((char *)(v15)) + (v28 << 2)) = a3;
        }
        v29 = *(uint64_u *)&g_14abc3ca8;
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        *(uint64_u *)&g_14abc3ca8 = v30;
        *(uint16_u *)(((char *)(v15)) + (v28 << 2) + 2) = (uint32_t)v30 != -1 ? (uint32_t)v30 : 0;
        v23 = v17;
        v11 = v17;
    L_b12:
        v12 = *(uint16_u *)(((char *)(v15)) + (v23 << 2) + 2);
    L_b13:
        v10 = (uint32_t)v2;
    }
    sub_1410e79b0(a1, v10, v11, v12);
    sub_144ec6670();
    *(uint8_t *)&g_149e4ff30 = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
}

void sub_1410e79b0(struct s_1410e79b0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    a1->f0x0_16 = 1;
    a1->f0x4_16 = a2;
    a1->f0x6_16 = a3;
    a1->f0x2_16 = a4;
    return;
}

void sub_1410e79d0(struct s_1410e79d0_0 *a1)
{
    sub_140248e30(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 24)));
    sub_140248d70(a1);
    a1->f0x28_8 = 0;
    return;
}

void *sub_1410e7a00(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    uint64_t local_10;

    local_10 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    v1 = *(uint16_u *)&g_1499a7a02;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499a7a08;
        v3 = ((char *)(v2)) + 16;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == 0) {
                *(uint64_u *)v3 = a1;
                v5 = ((char *)(v2)) + ((uint32_t)(uint16_t)v4 << 5);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10)));
                return v5;
            }
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 32;
        } while (v1 != v4);
    }
    sub_145bf4220(&local_10);
    v4 = sub_14039a280(((void *)(a1)));
    v2 = *(ptr_u *)&g_1499a7a08;
    v5 = ((char *)(v2)) + ((uint32_t)(uint16_t)v4 << 5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10)));
    return v5;
}
