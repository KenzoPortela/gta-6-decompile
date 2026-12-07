#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_1408bbbd0(struct s_1408bbbd0_0 *a1)
{
    uint32_t v1, v6, v16, v17, v18, v24;
    uint64_t v2, v7, v11, v19, v20, v23, v25, v26, v29, v30;
    void *v3, *v10, *v13, *v21, *v22, *v27, *v28;
    struct s_1408bbbd0_0 *v4, *v9;
    struct s_1408bbbd0_32 *v5, *v8, *v12;
    struct s_1408bbbd0_33 *v14;
    struct s_1408bbbd0_34 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc44_32;
    local_60 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 1056 + 3152;
        local_58 = v2;
        v3 = ((char *)((void *)a1)) + 3152;
        v4 = a1;
        v5 = ((struct class_14669e990 *)(((char *)((void *)a1)) + 3192));
        do {
            v6 = *(uint32_u *)v3;
            if (v6 == 0) goto continue_b10;
            v7 = (uint64_t)v3 + (uint64_t)v6 * 1040 + 16;
            local_50 = v7;
            local_48 = (uint64_t)v5;
            v8 = v5;
            v9 = v4;
            v10 = ((char *)(v3)) + 16;
            do {
                v11 = 3168;
                v12 = v8;
                do {
                    v13 = ((char *)((void *)v9)) + v11;
                    if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b6;
                    *(uint8_t *)v13 = 128;
                    v12->f0x0_64 = (uint64_t)&g_14669e990;
                    ((struct class_14669e990 *)((struct class_14669e990 *)v12))->vf3();
                    v12->f0x0_64 = (uint64_t)&g_14669e9b0;
                    v14 = (struct s_1408bbbd0_33 *)v12->f0x28_64;
                    if (v14 != NULL) {
                        v15 = (struct s_1408bbbd0_34 *)v14->f0x18_64;
                        local_68 = (uint64_t)v15;
                        v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                        if (v16 == 1) {
                            VCALL(v14, 0)(v14, 1);
                        }
                        if (v15 != NULL) {
                            v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                            if (v17 == 1) {
                                VCALL(v15, 0)(v15, 1);
                            }
                        }
                    }
                    v12->f0x0_64 = (uint64_t)&g_146209118;
                    sub_144faf870(((struct class_146209118 *)(v12)));
                continue_b6:
                    v11 = v11 + 1;
                    v12 = ((struct class_14669e990 *)(((char *)((void *)v12)) + 64));
                } while (v11 != 3184);
                v10 = ((char *)(v10)) + 1040;
                v8 = ((struct class_14669e990 *)(((char *)((void *)v8)) + 1040));
                v9 = ((struct s_1408bbbd0_0 *)(((char *)((void *)v9)) + 1040));
            } while ((uint64_t)v10 != v7);
        continue_b10:
            *(uint64_u *)v3 = 1;
            v3 = ((char *)(v3)) + 1056;
            v4 = ((struct s_1408bbbd0_0 *)(((char *)((void *)v4)) + 1056));
            v5 = ((struct class_14669e990 *)(((char *)((void *)v5)) + 1056));
        } while ((uint64_t)v3 != v2);
    }
    a1->f0xc40_64 = 4;
    v18 = a1->f0xbfc_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 4;
        v20 = 0;
        do {
            v21 = ((char *)((void *)a1)) + v20;
            *(uint32_u *)(((char *)(v21)) + 3076) = 0;
            v22 = ((char *)(v21)) + 3080;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(((char *)(v21)) + 3072) = 0;
            *(uint64_u *)v22 = 0;
            v20 = v20 + 16;
        } while (v19 != v20);
    }
    a1->f0xbf8_64 = 4;
    v24 = a1->f0xbb4_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 << 4;
        v26 = 0;
        do {
            v27 = ((char *)((void *)a1)) + v26;
            *(uint32_u *)(((char *)(v27)) + 3004) = 0;
            v28 = ((char *)(v27)) + 3008;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(((char *)(v27)) + 3000) = 0;
            *(uint64_u *)v28 = 0;
            v26 = v26 + 16;
        } while (v25 != v26);
    }
    a1->f0xbb0_64 = 4;
    if (a1->f0xbaa_16 != 0) {
        v30 = a1->f0xba0_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    a1->f0xaf0_64 = 4;
    sub_1408bbea0(((struct s_1408bbea0_0 *)(a1))); return;
}

uint64_t class_14669e990::vf3()
{
    struct s_1408bbe30_32 *v1;
    struct s_1408bbe30_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;

    sub_144dd5ae0(((void *)(this->f0x30_64)));
    this->f0x30_64 = 0;
    this->f0x20_64 = 0;
    v1 = (struct s_1408bbe30_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1408bbe30_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        v4 = VCALL(v1, 0)(v1, 1);
    } else {
        v4 = 0;
    }
    if (v2 != NULL) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            v4 = VCALL(v2, 0)(v2, 1);
        }
    }
    this->f0x28_64 = 0;
    return v4;
}

void sub_1408bbea0(struct s_1408bbea0_0 *a1)
{
    void *v1, *v11, *v14, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43;
    uint32_t v2, v7, v17, v18, v19, v23, v24;
    uint64_t v3, v4, v5, v6, v8, v12, v20, v21, v25, v26;
    struct s_1408bbea0_32 *v9, *v13;
    struct s_1408bbea0_0 *v10;
    struct s_1408bbea0_33 *v15;
    struct s_1408bbea0_35 *v16;
    struct s_1408bbea0_34 *v22;
    uint64_t local_50;
    uint64_t local_48;

    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)a1)) + 2312)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)a1)) + 1832)));
    a1->f0x580_64 = (uint64_t)&g_14669d5a8;
    v1 = (void *)a1->f0x670_64;
    a1->f0x664_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 1664 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x660_32 = 2;
    a1->f0x670_64 = 0;
    a1->f0x600_64 = 2;
    a1->f0x5e0_64 = 2;
    v2 = a1->f0x5a4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_1414d36a0(((struct s_140034e90_1 *)(*(uint64_u *)(((char *)((void *)a1)) + v4 + 1448))));
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    a1->f0x5a0_64 = 2;
    a1->f0x580_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)a1)) + 1408)));
    a1->f0x574_32 = 0;
    v5 = a1->f0x578_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x570_32 = 0;
    a1->f0x578_64 = 0;
    a1->f0x564_32 = 0;
    v6 = a1->f0x568_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x560_32 = 0;
    a1->f0x568_64 = 0;
    v7 = a1->f0x140_32;
    if (v7 != 0) {
        v8 = (uint64_t)a1 + (uint64_t)v7 * 1040 + 336;
        local_48 = v8;
        v9 = ((struct class_14669e990 *)(((char *)((void *)a1)) + 360));
        v10 = a1;
        v11 = ((char *)((void *)a1)) + 336;
        do {
            v12 = 336;
            v13 = v9;
            do {
                v14 = ((char *)((void *)v10)) + v12;
                if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
                *(uint8_t *)v14 = 128;
                v13->f0x0_64 = (uint64_t)&g_14669e990;
                ((struct class_14669e990 *)((struct class_14669e990 *)v13))->vf3();
                v13->f0x0_64 = (uint64_t)&g_14669e9b0;
                v15 = (struct s_1408bbea0_33 *)v13->f0x28_64;
                if (v15 != NULL) {
                    v16 = (struct s_1408bbea0_35 *)v15->f0x18_64;
                    local_50 = (uint64_t)v16;
                    v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                    if (v17 == 1) {
                        VCALL(v15, 0)(v15, 1);
                    }
                    if (v16 != NULL) {
                        v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        if (v18 == 1) {
                            VCALL(v16, 0)(v16, 1);
                        }
                    }
                }
                v13->f0x0_64 = (uint64_t)&g_146209118;
                sub_144faf870(((struct class_146209118 *)(v13)));
            continue_b13:
                v12 = v12 + 1;
                v13 = ((struct class_14669e990 *)(((char *)((void *)v13)) + 64));
            } while (v12 != 352);
            v11 = ((char *)(v11)) + 1040;
            v9 = ((struct class_14669e990 *)(((char *)((void *)v9)) + 1040));
            v10 = ((struct s_1408bbea0_0 *)(((char *)((void *)v10)) + 1040));
        } while ((uint64_t)v11 != v8);
    }
    a1->f0x140_64 = 1;
    a1->f0xc8_64 = 2;
    v19 = a1->f0xb4_32;
    if (v19 != 0) {
        v20 = (uint64_t)v19 << 3;
        v21 = 0;
        do {
            v22 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a1)) + v21 + 184)));
            if (v22 == NULL) goto continue_b21;
            v23 = atomic_add32((uint64_t)&v22->f0x30_32, 0xffffffff);
            if (v23 == 1) {
                sub_144e3f350(v22);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 64);
            }
        continue_b21:
            v21 = v21 + 8;
        } while (v20 != v21);
    }
    a1->f0xb0_64 = 2;
    v24 = a1->f0x0_32;
    if (v24 == 0) {
        a1->f0x0_64 = 2;
        return;
    }
    v25 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 6);
    v26 = 0;
    for (;;) {
        v27 = ((char *)((void *)a1)) + v26;
        v28 = ((char *)(v27)) + 16;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v27)) + 17;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v27)) + 18;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v27)) + 19;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v27)) + 20;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v27)) + 21;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v27)) + 22;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v27)) + 23;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v27)) + 24;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v27)) + 25;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v27)) + 26;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v27)) + 27;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v27)) + 28;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = ((char *)(v27)) + 29;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = ((char *)(v27)) + 30;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = ((char *)(v27)) + 31;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v26 = v26 + 80;
        if (v25 == v26) break;
    }
    a1->f0x0_64 = 2;
    return;
}
