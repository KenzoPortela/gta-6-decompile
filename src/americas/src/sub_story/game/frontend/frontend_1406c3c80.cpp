#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d3c190.h"
#include "americas/src/sub_story/game/camera/camera_141202920.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_1406c3c80(struct s_1406c3c80_0 *a1, uint32_t a2, struct s_1406c4190_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_1406c3c80_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 53) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 152);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1406c4190(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1a0));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void *sub_1406c3de0(struct s_1406c3de0_0 *a1, struct s_1406c3de0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = (void *)((struct class_14653f390 *)((struct class_14653f390 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

void sub_1406c3e30(struct s_1406c3e30_0 *a1, uint64_t a2)
{
    struct s_1406c3e30_33 *v1;
    struct s_1406c3e30_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 153) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 1216)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1a0));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void *class_14653f390::vf2()
{
    void *v1, *v2;

    this->sub_1406c3f90();
    this->sub_1406c4050();
    v1 = (void *)sub_1406c3ec0(this->f0x8_64);
    if (this->f0x228_64 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 544;
    sub_140993770(((struct class_1463b6720 *)(v2)));
    return ((void *)(sub_140993800(v2)));
}

void *sub_1406c3ec0(uint64_t a1)
{
    void *v1, *v3, *v6;
    uint64_t v2;
    uint8_t v4, v5, v7, v8, v9, v10, v11;

    v1 = (void *)sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (__builtin_expect(!!(v4 != 30), 1)) {
        v5 = v4;
        v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return ((void *)(sub_1406c3f50(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)))));
    }
    v7 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v7 != 30) {
        v5 = v7;
        v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return ((void *)(sub_1406c3f50(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)))));
    }
    v8 = *(uint8_t *)(((char *)(v3)) + 26);
    if (v8 != 30) {
        v5 = v8;
    } else {
        v9 = *(uint8_t *)(((char *)(v3)) + 27);
        if (v9 != 30) {
            v5 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v3)) + 28);
            if (v10 != 30) {
                v5 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v3)) + 29);
                if (v11 == 30) {
                    return v1;
                }
                v5 = v11;
            }
        }
    }
    v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
    if (v6 != NULL) {
        return ((void *)(sub_1406c3f50(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)))));
    }
    return v1;
}

int32_t sub_1406c3f50(struct s_145147b60_0 *a1)
{
    sub_145147b60(a1, 0x2deefaddb2fc78f0, 2);
    return sub_145147b60(a1, 0x2deefaddc3d6a6a8, 2);
}

void class_14653f390::sub_1406c3f90()
{
    uint64_t v1;
    struct s_1406c3f90_32 *v2;
    struct s_1406c3f90_33 *v3;

    v1 = this->f0x8_64;
    v2 = (struct s_1406c3f90_32 *)sub_141202e80(v1);
    if (v2 != NULL) {
        sub_144eb7570(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24)), 0xe29a426d, 29);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24)), 0x1d915bd8, 0);
        v1 = this->f0x8_64;
    }
    v3 = (struct s_1406c3f90_33 *)sub_141202ed0(v1);
    if (v3 == NULL) {
        return;
    }
    sub_144eb7570(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0xc90d7a25, 29);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0x1d915bd8, 0); return;
}

void class_14653f390::sub_1406c4050()
{
    void *v1, *v4, *v17, *v18;
    uint64_t v2, v3, v13, v14;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15;
    struct s_1406c4050_32 *v12;
    struct s_140d3c330_0 *v16;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144d9fa40(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) goto L_b10;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = ((struct s_140140f80_34 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
        if (v12 != NULL) {
            if ((v12->f0x119_8 & 0x10) == 0) goto L_b12;
            return;
        }
    }
L_b10:
    v13 = *(uint64_u *)&g_149e39c50;
    if (v13 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v13))(0x149e39c00, v1)   != 0) {
            return;
        }
    }
L_b12:
    v14 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v14 == 0) {
        return;
    }
    v15 = *(uint8_t *)(v14 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v15 == 255) {
        return;
    }
    v16 = ((struct s_140755c60_0 *)(*(ptr_u *)(v14 + ((uint64_t)v15 << 3) + 16)));
    if (v16 == NULL) {
        return;
    }
    if (this->f0x268_64 != 0) {
        v17 = ((char *)((void *)this)) + 608;
        local_28 = *(uint128_t *)v17;
        sub_140d3c330(v16, &local_28);
        *(uint128_t *)v17 = 0;
    }
    if (this->f0x278_64 == 0) {
        return;
    }
    v18 = ((char *)((void *)this)) + 624;
    local_38 = *(uint128_t *)v18;
    sub_140d3c380(((struct s_1402618a0_32 *)(v16)), &local_38);
    *(uint128_t *)v18 = 0;
    return;
}

void sub_1406c4190(struct s_1406c4190_0 *a1)
{
    struct s_1406c4190_32 *v1;
    uint32_t v2, v4, v6, v13, v15, v35;
    struct s_1406c4190_33 *v3;
    void *v5, *v8, *v10, *v11, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55;
    uint64_t v7, v9, v16, v17, v36, v37;
    struct s_1406c4190_34 *v12;

    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 544)))->dtor_7();
    v1 = (struct s_1406c4190_32 *)a1->f0x218_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1406c4190_33 *)a1->f0x210_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (void *)a1->f0x208_64;
    v6 = a1->f0x200_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 272 + (uint64_t)v5;
        v8 = ((char *)(v5)) + 24;
        do {
            v9 = 0;
            v10 = v8;
            do {
                v11 = ((char *)(v5)) + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b8;
                *(uint8_t *)v11 = 128;
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)v10));
                if (v12 == NULL) goto continue_b8;
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v13 == 1), 0)) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b8:
                v9 = v9 + 1;
                v10 = ((char *)(v10)) + 16;
            } while (v9 != 16);
            v5 = ((char *)(v5)) + 272;
            v8 = ((char *)(v8)) + 272;
        } while ((uint64_t)v5 != v7);
        v5 = (void *)a1->f0x208_64;
    }
    a1->f0x204_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x200_32 = 0;
    a1->f0x208_64 = 0;
    v14 = (void *)a1->f0x1f8_64;
    v15 = a1->f0x1f0_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 208;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 20)));
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 32)));
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 44)));
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 56)));
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 68)));
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 80)));
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 92)));
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 104)));
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 116)));
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 128)));
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 140)));
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 152)));
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 164)));
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 176)));
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 188)));
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v18)) + 200)));
            }
            v17 = v17 + 208;
        } while (v16 != v17);
        v14 = (void *)a1->f0x1f8_64;
    }
    a1->f0x1f4_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    v34 = (void *)a1->f0xd0_64;
    v35 = a1->f0xc0_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 * 272;
        v37 = 0;
        do {
            v38 = ((char *)(v34)) + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v38)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v38)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v38)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v38)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v38)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v38)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v38)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v38)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v38)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v38)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v38)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v38)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v38)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v38)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v38)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v37 = v37 + 272;
        } while (v36 != v37);
        v34 = (void *)a1->f0xd0_64;
    }
    v54 = ((char *)((void *)a1)) + 16;
    a1->f0xc4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 224 != (uint64_t)v34 && v34 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    a1->f0xc0_32 = 1;
    a1->f0xd0_64 = 0;
    sub_140b6c530(((struct s_1406c9bb0_0 *)(v54)));
    v55 = (void *)a1->f0x20_64;
    if (((v55 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v55)) == 0) {
        sub_144d9c130(((uint64_t)(v55)));
    }
    a1->f0x20_64 = 0;
    return;
}
