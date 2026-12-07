#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cba300.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/camera/camera_1433d6290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cba300(struct s_142cba300_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_142cba300_32 *v4;
    uint64_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_142cba300_33 *v9;

    v1 = (void *)a1->f0xd0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v3 = (void *)a1->f0x100_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (struct s_142cba300_32 *)a1->f0x68_64;
    if (v4 != NULL) {
        if (v4->f0x22_16 != 0) {
            v5 = v4->f0x18_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (v4->f0x12_16 != 0) {
            v6 = v4->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
    }
    v7 = a1->f0x70_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 84);
    }
    v8 = a1->f0xf8_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 8);
    }
    v9 = (struct s_142cba300_33 *)a1->f0x180_64;
    if (v9 != NULL) {
        if (v9->f0x3a_16 != 0) {
            v10 = v9->f0x30_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        if (v9->f0x2a_16 != 0) {
            v11 = v9->f0x20_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        if (v9->f0x1a_16 != 0) {
            v12 = v9->f0x10_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
        if (v9->f0xa_16 != 0) {
            v13 = v9->f0x0_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
    }
    sub_142cba5c0((void *)a1 + 264);
    sub_142cba620((void *)a1 + 192);
    sub_142cba680((void *)a1 + 416);
    sub_142cba5c0((void *)a1 + 432);
    sub_142cba5c0((void *)a1 + 448);
    if (a1->f0x1ca_16 != 0) {
        v14 = a1->f0x1c0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x1ba_16 != 0) {
        v15 = a1->f0x1b0_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    a1->f0x1a4_32 = 0;
    v16 = a1->f0x1a8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x1a0_32 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x194_32 = 0;
    v17 = a1->f0x198_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    if (a1->f0x112_16 != 0) {
        v18 = a1->f0x108_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    a1->f0xec_32 = 0;
    v19 = a1->f0xf0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xdc_32 = 0;
    v20 = a1->f0xe0_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    if (a1->f0xca_16 != 0) {
        v21 = a1->f0xc0_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x52_16 != 0) {
        v22 = a1->f0x48_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x42_16 != 0) {
        v23 = a1->f0x38_64;
        if (v23 != 0) {
            sub_144d9c130(v23); return;
        }
    }
    return;
}

void sub_142cba5c0(struct s_142cba5c0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    void *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1->f0x0_64 + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            *(uint64_u *)(a1->f0x0_64 + v4) = 0;
            v3 = a1->f0x8_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x8_16 = 0;
    return;
}

void sub_142cba620(struct s_142cba620_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    struct s_1433d62a0_0 *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1->f0x0_64 + v4);
        if (v5 != NULL) {
            sub_1433d62a0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 72);
            *(uint64_u *)(a1->f0x0_64 + v4) = 0;
            v3 = a1->f0x8_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x8_16 = 0;
    return;
}

void sub_142cba680(struct s_142cba680_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_141a415c0_0 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1->f0x8_64 + v4);
        if (v5 != NULL) {
            sub_141a415c0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 96);
            *(uint64_u *)(a1->f0x8_64 + v4) = 0;
            v3 = a1->f0x4_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x4_32 = 0;
    return;
}
