#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141277ae0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/system/system_14087d530.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1bec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f0fcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_141277ae0(struct s_141277ae0_0 *a1, uint32_t a2, struct s_141277c40_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_141277ae0_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 33) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 132);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_141277c40(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab128));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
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

void sub_141277c40(struct s_141277c40_0 *a1)
{
    uint64_t v1, v2, v20, v23, v24, v41, v44, v45;
    void *v3, *v5, *v8, *v10, *v13, *v15, *v18, *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v42;
    uint32_t v4, v6, v7, v9, v11, v12, v14, v16, v17, v19, v22, v43;
    struct s_141277c40_32 *v46;

    a1->f0x450_64 = (uint64_t)&g_146305880;
    a1->f0x484_32 = 0;
    v1 = a1->f0x488_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x480_32 = 0;
    a1->f0x488_64 = 0;
    a1->f0x3f8_64 = (uint64_t)&g_146305880;
    a1->f0x42c_32 = 0;
    v2 = a1->f0x430_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x428_32 = 0;
    a1->f0x430_64 = 0;
    a1->f0x2e8_64 = (uint64_t)&g_146305830;
    a1->f0x348_64 = (uint64_t)&g_1461f6a70;
    a1->f0x378_64 = 2;
    v3 = (void *)a1->f0x220_64;
    v4 = a1->f0x21c_32;
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            v7 = v6 - 1;
            *(uint32_u *)v5 = 0;
            a1->f0x21c_32 = v7;
            v6 = v7;
        }
        v5 = ((char *)(v5)) + 8;
    }
    if (((v3 == NULL) | ((uint64_t)a1 + 552 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x218_32 = 2;
    a1->f0x220_64 = 0;
    v8 = (void *)a1->f0x1b8_64;
    v9 = a1->f0x1b4_32;
    v10 = v8;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint32_u *)v10 != 0) {
            v12 = v11 - 1;
            *(uint32_u *)v10 = 0;
            a1->f0x1b4_32 = v12;
            v11 = v12;
        }
        v10 = ((char *)(v10)) + 8;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    v13 = (void *)a1->f0x1a8_64;
    v14 = a1->f0x1a4_32;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            v17 = v16 - 1;
            *(uint32_u *)v15 = 0;
            a1->f0x1a4_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 8;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x1a0_32 = 0;
    a1->f0x1a8_64 = 0;
    v18 = (void *)a1->f0x198_64;
    v19 = a1->f0x194_32;
    if (v19 != 0) {
        v20 = (uint64_t)v19 << 3;
        do {
            sub_144fefc30(v18);
            v18 = ((char *)(v18)) + 8;
            v20 = v20 - 8;
        } while (v20 != 0);
        v18 = (void *)a1->f0x198_64;
    }
    a1->f0x194_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    v21 = (void *)a1->f0x188_64;
    v22 = a1->f0x180_32;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 7);
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 144;
        } while (v23 != v24);
        v21 = (void *)a1->f0x188_64;
    }
    a1->f0x184_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    sub_141278090(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 368)));
    v41 = a1->f0x178_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    v42 = (void *)a1->f0x158_64;
    v43 = a1->f0x154_32;
    if (v43 != 0) {
        v44 = (uint64_t)v43 << 4;
        v45 = 0;
        do {
            v46 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v42)) + v45)));
            if (v46 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v46->f0x30_64)));
            }
            v45 = v45 + 16;
        } while (v44 != v45);
        v42 = (void *)a1->f0x158_64;
    }
    a1->f0x154_32 = 0;
    if ((uint64_t)a1 + 352 != (uint64_t)v42 && v42 != NULL) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    a1->f0x150_32 = 1;
    a1->f0x158_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 312)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)));
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)a1 + 160)))->dtor();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 96)))->dtor_7(); return;
}

void sub_141278090(struct s_141278090_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4;
    struct s_141278090_32 *v6;
    struct s_141278090_33 *v8;
    struct s_141278090_34 *v10;
    struct s_141278090_35 *v12;
    struct s_141278090_36 *v14;
    struct s_141278090_37 *v16;
    struct s_141278090_38 *v18;
    struct s_141278090_39 *v20;
    struct s_141278090_40 *v22;
    struct s_141278090_41 *v24;
    struct s_141278090_42 *v26;
    struct s_141278090_43 *v28;
    struct s_141278090_44 *v30;
    struct s_141278090_45 *v32;
    struct s_141278090_46 *v34;
    struct s_141278090_47 *v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v6 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 24)));
            if (v6 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v6->f0x30_64)));
            }
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v8 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 48)));
            if (v8 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v8->f0x30_64)));
            }
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v10 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 72)));
            if (v10 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v10->f0x30_64)));
            }
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v12 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 96)));
            if (v12 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v12->f0x30_64)));
            }
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v14 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 120)));
            if (v14 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v14->f0x30_64)));
            }
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 144)));
            if (v16 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v16->f0x30_64)));
            }
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 168)));
            if (v18 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v18->f0x30_64)));
            }
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 192)));
            if (v20 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v20->f0x30_64)));
            }
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 216)));
            if (v22 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v22->f0x30_64)));
            }
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 240)));
            if (v24 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v24->f0x30_64)));
            }
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 264)));
            if (v26 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v26->f0x30_64)));
            }
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 288)));
            if (v28 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v28->f0x30_64)));
            }
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 312)));
            if (v30 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v30->f0x30_64)));
            }
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 336)));
            if (v32 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v32->f0x30_64)));
            }
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 360)));
            if (v34 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v34->f0x30_64)));
            }
        }
        v35 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
        *(uint8_t *)v35 = 128;
        v36 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 384)));
        if (v36 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v36->f0x30_64)));
        }
    continue_b50:
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}
