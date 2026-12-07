#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_140550f20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacb50.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/streaming/streaming_141756590.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142dc5df0.h"
#include "americas/src/sub_story/game/peds/peds_142dc5ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_14181bc40(struct s_14181bc40_0 *a1, uint32_t a2, struct s_14181bda0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_14181bc40_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 75) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 174);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14181bda0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab268));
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

void sub_14181bda0(struct s_14181bda0_0 *a1)
{
    void *v1, *v4, *v6, *v8, *v10, *v13, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46,
        *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v64, *v65, *v68, *v71;
    struct s_14255c8d0_0 *v2, *v59;
    struct s_142dc5df0_0 *v3, *v54;
    struct s_1418b6940_0 *v5, *v61;
    struct s_142dc5ec0_0 *v7, *v60;
    uint16_t v9;
    uint64_t v11, v12, v16, v17, v36, v37, v55, v56, v57, v58, v62, v63, v66, v69, v72;
    uint32_t v15, v35, v67, v70;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 5848;
    v2 = (struct s_14255c8d0_0 *)a1->f0x16f8_64;
    if (v2 != NULL) {
        sub_14255c8d0(v2, ((struct s_14105c640_32 *)(v1)));
    }
    v3 = (struct s_142dc5df0_0 *)a1->f0x1870_64;
    v4 = ((char *)((void *)a1)) + 6224;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_142dc5df0(v3, ((struct s_141befb50_41 *)(v4)));
    }
    v5 = (struct s_1418b6940_0 *)a1->f0x16a8_64;
    v6 = ((char *)((void *)a1)) + 5768;
    if (v5 != NULL) {
        sub_1418b6940(v5, ((struct s_1418b6940_1 *)(v6)));
    }
    v7 = (struct s_142dc5ec0_0 *)a1->f0x16d0_64;
    v8 = ((char *)((void *)a1)) + 5808;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_142dc5ec0(v7, ((struct s_142dc5ec0_1 *)(v8)));
    }
    if (__builtin_expect(!!((uint32_t)sub_14181c570(((struct class_146325c30 *)(((char *)((void *)a1)) + 16))) != -1), 0)) {
        sub_14015b560(((struct class_1461f7b20 *)(((char *)((void *)a1)) + 16)));
    }
    v9 = a1->f0x638_16;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)a1->f0x630_64;
        v11 = (uint32_t)v9 << 3;
        local_48 = (uint64_t)v10;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
            v12 = v12 + 8;
            if (v11 == v12) break;
        }
    }
    v14 = (void *)a1->f0x18f0_64;
    v15 = a1->f0x18e8_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (uint64_t)v15 * 784;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 784;
        } while (v16 != v17);
        v14 = (void *)a1->f0x18f0_64;
    }
    a1->f0x18ec_32 = 0;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x18e8_32 = 0;
    a1->f0x18f0_64 = 0;
    v34 = (void *)a1->f0x18e0_64;
    v35 = a1->f0x18d8_32;
    if (__builtin_expect(!!(v35 != 0), 0)) {
        v36 = (uint64_t)v35 * 784;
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
            v37 = v37 + 784;
        } while (v36 != v37);
        v34 = (void *)a1->f0x18e0_64;
    }
    a1->f0x18dc_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    a1->f0x18d8_32 = 0;
    a1->f0x18e0_64 = 0;
    a1->f0x1898_64 = 2;
    v54 = (struct s_142dc5df0_0 *)a1->f0x1870_64;
    if (v54 != NULL) {
        sub_142dc5df0(v54, ((struct s_141befb50_41 *)(v4)));
    }
    a1->f0x1810_64 = 2;
    if (a1->f0x17b2_16 != 0) {
        v55 = a1->f0x17a8_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
    }
    a1->f0x1784_32 = 0;
    v56 = a1->f0x1788_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a1->f0x1780_32 = 0;
    a1->f0x1788_64 = 0;
    a1->f0x176c_32 = 0;
    v57 = a1->f0x1770_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    a1->f0x1768_32 = 0;
    a1->f0x1770_64 = 0;
    a1->f0x1754_32 = 0;
    v58 = a1->f0x1758_64;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    a1->f0x1750_32 = 0;
    a1->f0x1758_64 = 0;
    a1->f0x1700_64 = 4;
    v59 = (struct s_14255c8d0_0 *)a1->f0x16f8_64;
    if (v59 != NULL) {
        sub_14255c8d0(v59, ((struct s_14105c640_32 *)(v1)));
    }
    v60 = (struct s_142dc5ec0_0 *)a1->f0x16d0_64;
    if (v60 != NULL) {
        sub_142dc5ec0(v60, ((struct s_142dc5ec0_1 *)(v8)));
    }
    v61 = (struct s_1418b6940_0 *)a1->f0x16a8_64;
    if (v61 != NULL) {
        sub_1418b6940(v61, ((struct s_1418b6940_1 *)(v6)));
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 5704)))->dtor_7();
    ((struct class_146418a38 *)((struct class_146418a38 *)((uint64_t)a1 + 5520)))->dtor();
    if (a1->f0x1492_16 != 0) {
        v62 = a1->f0x1488_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    sub_14181c6c0(((struct s_14181c6c0_0 *)(((char *)((void *)a1)) + 5160)));
    a1->f0x1414_32 = 0;
    v63 = a1->f0x1418_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    a1->f0x1410_32 = 0;
    a1->f0x1418_64 = 0;
    sub_14181c620(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2240)));
    v64 = (void *)a1->f0x868_64;
    if (__builtin_expect(!!(v64 != NULL), 0)) {
        VCALL(v64, 4)(v64, (uint64_t)v64 != (uint64_t)a1 + 2096);
        a1->f0x868_64 = 0;
    }
    v65 = (void *)a1->f0x7f0_64;
    if (v65 != NULL) {
        VCALL(v65, 4)(v65, (uint64_t)v65 != (uint64_t)a1 + 1976);
        a1->f0x7f0_64 = 0;
    }
    sub_14181c7a0(((struct s_140da98c0_0 *)(((char *)((void *)a1)) + 1600)));
    if (a1->f0x63a_16 != 0) {
        v66 = a1->f0x630_64;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
    }
    a1->f0x340_64 = (uint64_t)&g_14637ae30;
    v67 = a1->f0x374_32;
    if (v67 != 0) {
        v68 = ((char *)((void *)a1)) + 888;
        v69 = (uint64_t)v67 * 168;
        do {
            VCALL(v68, 0)(v68, 0);
            v68 = ((char *)(v68)) + 168;
            v69 = v69 - 168;
        } while (v69 != 0);
    }
    a1->f0x370_64 = 4;
    a1->f0x50_64 = (uint64_t)&g_14637ae30;
    v70 = a1->f0x84_32;
    if (v70 != 0) {
        v71 = ((char *)((void *)a1)) + 136;
        v72 = (uint64_t)v70 * 168;
        do {
            VCALL(v71, 0)(v71, 0);
            v71 = ((char *)(v71)) + 168;
            v72 = v72 - 168;
        } while (v72 != 0);
    }
    a1->f0x80_64 = 4;
    a1->f0x10_64 = (uint64_t)&g_14671a150;
    sub_14015b560(((struct class_1461f7b20 *)(((char *)((void *)a1)) + 16))); return;
}

int32_t sub_14181c570(struct s_14181c570_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
    } else {
        v3 = 0xffffffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void class_146418a38::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146418a38_vtbl *)((void *)&g_146418a38));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142c8ae00(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        this->f0x20_64 = 0;
    }
    v2 = this->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        this->f0x28_64 = 0;
    }
    return;
}

void sub_14181c620(struct s_145402560_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = ((char *)((void *)a1)) + 216;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 264)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 240)));
    sub_145402550(((struct s_1401bd0b0_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 144;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 192)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 168)));
    sub_145402550(((struct s_1401bd0b0_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 72;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 120)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)));
    sub_145402550(((struct s_1401bd0b0_0 *)(v3)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 24)));
    sub_145402550(a1); return;
}

void sub_14181c6c0(struct s_14181c6c0_0 *a1)
{
    uint32_t v1, v3, v8, v10;
    uint64_t v2, v6, v7, v9, v13;
    struct s_14181c6c0_32 *v4, *v5;
    struct s_14181c6c0_33 *v11, *v12;

    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14181c6c0_32 *)(*(ptr_u *)(a1->f0x48_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_14181c6c0_32 *)v4->f0x18_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x50_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a1->f0x48_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x48_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x50_32 = 0;
    v8 = a1->f0x38_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = 0;
        v10 = v8;
        for (;;) {
            v11 = ((struct s_14181c6c0_33 *)(*(ptr_u *)(a1->f0x30_64 + (v9 << 3))));
            if (v11 != NULL) {
                do {
                    v12 = (struct s_14181c6c0_33 *)v11->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                    v11 = v12;
                } while (v11 != NULL);
                v10 = a1->f0x38_32;
            }
            v9 = v9 + 1;
            if (v9 >= v10) break;
        }
    }
    v13 = a1->f0x30_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    return;
}

void sub_14181c7a0(struct s_14181c7a0_0 *a1)
{
    void *v1, *v22, *v26, *v27;
    struct s_14181c7a0_32 *v2, *v3, *v12, *v13;
    bool v4, v14;
    struct s_14181c7a0_33 *v5, *v15;
    struct s_14181c7a0_34 *v6, *v16;
    struct s_14181c7a0_35 *v7, *v8, *v17, *v18;
    struct s_14181c7a0_36 *v9, *v10, *v19, *v20;
    struct s_14181c7a0_37 *v11, *v21;
    uint32_t v23;
    uint64_t v24, v25, v28, v29;

    v1 = ((char *)((void *)a1)) + 200;
    v2 = (struct s_14181c7a0_32 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_14181c7a0_32 *)atomic_cas64((uint64_t)&a1->f0xe8_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if (__builtin_expect(!!((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)), 0)) {
            v5 = (struct s_14181c7a0_33 *)v2->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14181c7a0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14181c7a0_34 *)v5->f0x8_64;
                if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14181c7a0_35 *)v2->f0x0_64;
            if (v7 == v1) {
                v2->f0x0_64 = v7->f0x10_64;
                a1->f0xd8_64 = 0;
                v8 = (struct s_14181c7a0_35 *)v2->f0x0_64;
                if (v8 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14181c7a0_36 *)v2->f0x8_64;
                if (v9 == v1) {
                    v2->f0x8_64 = v9->f0x18_64;
                    a1->f0xe0_64 = 0;
                    v10 = (struct s_14181c7a0_36 *)v2->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14181c7a0_37 *)a1->f0xd8_64;
                    *(ptr_u *)(a1->f0xe0_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0xe0_64;
                    *(uint128_u *)&a1->f0xd8_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 240)));
    v12 = (struct s_14181c7a0_32 *)a1->f0xe8_64;
    if (v12 != NULL) {
        v13 = (struct s_14181c7a0_32 *)atomic_cas64((uint64_t)&a1->f0xe8_64, (uint64_t)v12, 0);
        v14 = v12 == v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = (struct s_14181c7a0_33 *)v12->f0x18_64;
            for (; v15 != NULL; v15 = ((struct s_14181c7a0_33 *)(v15->f0x0_64))) {
                v16 = (struct s_14181c7a0_34 *)v15->f0x8_64;
                if (v16 == v1 && (uint64_t)v16 != v15->f0x18_64) {
                    v15->f0x8_64 = v16->f0x10_64;
                    v15->f0x28_8 = v15->f0x28_8 & 0xfe;
                }
            }
            v17 = (struct s_14181c7a0_35 *)v12->f0x0_64;
            if (v17 == v1) {
                v12->f0x0_64 = v17->f0x10_64;
                a1->f0xd8_64 = 0;
                v18 = (struct s_14181c7a0_35 *)v12->f0x0_64;
                if (v18 == NULL) {
                    v12->f0x8_64 = 0;
                } else {
                    v18->f0x18_64 = 0;
                }
            } else {
                v19 = (struct s_14181c7a0_36 *)v12->f0x8_64;
                if (v19 == v1) {
                    v12->f0x8_64 = v19->f0x18_64;
                    a1->f0xe0_64 = 0;
                    v20 = (struct s_14181c7a0_36 *)v12->f0x8_64;
                    if (v20 != NULL) {
                        v20->f0x10_64 = 0;
                    }
                } else {
                    v21 = (struct s_14181c7a0_37 *)a1->f0xd8_64;
                    *(ptr_u *)(a1->f0xe0_64 + 16) = v21;
                    v21->f0x18_64 = a1->f0xe0_64;
                    *(uint128_u *)&a1->f0xd8_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    a1->f0x30_64 = 15;
    v22 = (void *)a1->f0x18_64;
    v23 = a1->f0x14_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 << 5;
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            *(uint32_u *)(((char *)(v26)) + 4) = 0;
            v27 = ((char *)(v26)) + 8;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v26 = 0;
            *(uint64_u *)v27 = 0;
            v25 = v25 + 32;
        } while (v24 != v25);
        v22 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v29 = a1->f0x8_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
