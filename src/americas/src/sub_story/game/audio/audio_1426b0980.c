#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426b0980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140091d00.h"
#include "americas/src/sub_story/game/audio/audio_140091f10.h"
#include "americas/src/sub_story/game/audio/audio_140091f90.h"
#include "americas/src/sub_story/game/audio/audio_1400920b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140512b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/network/network_141729570.h"
#include "americas/src/sub_story/game/text/text_141754360.h"
#include "americas/src/sub_story/game/network/network_1420a8b70.h"
#include "americas/src/sub_story/game/audio/audio_1426b1090.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/control/control_1426b1390.h"
#include "americas/src/sub_story/game/scene/scene_142971a20.h"
#include "americas/src/sub_story/game/scene/scene_142971a70.h"
#include "americas/src/sub_story/game/camera/camera_1440fc310.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int32_t sub_1426b0980(void)
{
    struct s_1426b0980_32 *v1;
    uint32_t v2;
    struct s_1426b0980_33 *v3;
    struct s_1426b0980_34 *v4;
    int32_t v5;

    v1 = *(ptr_u *)&g_149c3b738;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab56e30;
        v4 = (struct s_1426b0980_34 *)sub_1440fc310(v3->f0x40_64, 0x2001a);
        v5 = *(uint32_u *)(v3->f0xfa8_64 + (uint64_t)(uint32_t)(int16_t)v4->f0x134_16 * 24 + 20);
        v2 = v1->f0xc_32 - ((v5 > 2 ? v5 : 2) + v1->f0x10_32) + 2;
    }
    *(uint32_u *)&g_1477b10a8 = v2;
    return v2;
}

void sub_1426b09f0(struct s_1426b09f0_0 *a1, struct s_1426b09f0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v8;
    struct s_1426b09f0_35 *v6;
    struct s_1426b09f0_36 *v7;
    uint64_t v9, v10, v11, v12;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if ((*(uint8_t *)(sub_144fa1860(v3) + 3673) & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x8a5_8) != 0) {
        v4 = v3;
    } else if ((uint8_t)sub_140091fb0(a2->f0x8a0_32) == 0) {
        v4 = v3;
    } else {
        sub_140404810(a2, 1, a2->f0x89c_32, -1.0f);
        v4 = *(uint32_u *)v2;
    }
    v5 = *(uint32_u *)(*(uint64_u *)(v1 + 32) + 612);
    if ((uint8_t)sub_140091f10(v5, v4) == 0) {
        if ((uint8_t)sub_1400920b0(v5, v4) == 0) {
            return;
        }
    }
    v6 = (struct s_1426b09f0_35 *)sub_1452e3580(*(uint64_u *)(sub_144da10f0(v4) + 1616));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1426b09f0_36 *)v6->f0x18_64;
    if (v7 != NULL && (v7->f0xd0_32 & 0x7ff) == 157) {
        return;
    }
    v8 = v6->f0x2cc_32;
    v9 = sub_144f1ffd0(v8, v6->f0x480_8);
    if ((uint32_t)v9 == 20) {
        v10 = v8;
    } else {
        v11 = sub_144f1ffe0(v1, (uint32_t)v9);
        if ((*(uint8_t *)(v11 + 248) & 0x40) == 0 && (*(uint8_t *)(v11 + 256) & 8) == 0) {
            return;
        }
        v10 = __clobbered_rcx;
    }
    v12 = sub_144da4370((v10 & 0xffffffffffffff00) | a2->f0x8a5_8);
    sub_140512b00(a1, v1, v6, (uint8_t)v12);
    if ((int32_t)a1->f0x300_32 >= 1) {
        sub_1420a8b70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1160), a2); return;
    }
    return;
}

__regs_t sub_1426b0b60(struct s_1426b0b60_0 *a1)
{
    uint128_t xmm0;
    struct s_142971a70_0 *rax;
    uint64_t v1, v9, v15;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v18, v19, v21, v22;
    struct s_141754360_0 *v3;
    struct s_141754360_1 *v5;
    struct s_1426b0b60_33 *v7;
    struct s_1426b0b60_34 *v11;
    struct s_1426b0b60_32 *v13;
    void *v16, *v23;
    struct s_1426b0b60_35 *v17;
    struct s_1426b0b60_37 *v20;
    struct s_141754360_2 *v24;

    if (a1->f0x8_64 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_141754360_0 *)sub_144fdf400(v2);
    if (v3 != NULL) {
        v4 = v2;
    } else {
        rax = (struct s_142971a70_0 *)sub_1426b1050();
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v4 = *(uint32_u *)v1;
    }
    rax = (struct s_142971a70_0 *)sub_144fa1860(v4);
    if (__builtin_expect(!!(rax == NULL), 1)) {
        if (v3 == NULL) {
            return __tailcall(sub_1426b1080());
        }
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_142971a70_0 *)sub_142971a70(rax);
    if ((uint8_t)(uint64_t)rax == 0) {
        if (v3 == NULL) {
            return __tailcall(sub_1426b1080());
        }
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = (struct s_141754360_1 *)a1->f0x0_64;
    if (v3 == NULL) {
        if (v5 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        v9 = a1->f0x8_64;
        if (v9 == 0) {
            v10 = 0x1ffff;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        v13 = (struct s_1426b0b60_32 *)a1->f0x10_64;
        v14 = v13->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v14) == 0) {
            rax = (struct s_142971a70_0 *)((uint64_t (*)(FD_ANYARGS))sub_140651480)(*(uint64_u *)&g_14ab56e30, v13, 0x2001a, 0, 1, 5,   &xmm0);
            if (rax == NULL) {
                return __regs(  (uint64_t)rax,   xmm0);
            }
            v15 = *(uint64_u *)((void *)rax + 112);
            v16 = (void *)(((uint64_t)rax + 31) & 0xfffffffffffffff0);
            if (v15 != 0) {
                ((fn_t)v15)(v16,   &xmm0);
            }
            if (v16 != NULL) {
                *(uint32_u *)v16 = v6;
                *(uint32_u *)(v16 + 4) = v10;
                *(ptr_u *)(v16 + 8) = v13;
            }
            *(ptr_u *)((void *)rax + 96) = (void *)sub_1426b1390;
            *(ptr_u *)((void *)rax + 104) = (void *)sub_1426b1170;
            *(ptr_u *)((void *)rax + 112) = (void *)sub_140004380;
            rax = (struct s_142971a70_0 *)sub_1426b1390;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v3 = (struct s_141754360_0 *)sub_144fdf400(v14);
        if (v6 == 0x1ffff) {
            v5 = NULL;
        } else {
            v17 = *(ptr_u *)&g_14abb6918;
            v18 = v6 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v19 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_141754360_1 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
        if (v10 == 0x1ffff) {
            rax = (struct s_142971a70_0 *)v3;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v20 = *(ptr_u *)&g_14abb6918;
        v21 = v10 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if (__builtin_expect(!!((~v22 & v20->f0x30_32) != 0 || (v22 & 0x7fe0000) != (v10 & 0xfffe0000)), 1)) {
            rax = (struct s_142971a70_0 *)v3;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v23 = (void *)v20->f0x0_64;
        if (__builtin_expect(!!(((v23 == NULL) | (v5 == NULL)) != 0), 0)) {
            rax = (struct s_142971a70_0 *)v3;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v24 = v23 + v21 * v20->f0x8_32;
    } else {
        v24 = (struct s_141754360_2 *)a1->f0x8_64;
    }
    return __tailcall(sub_141754360(v3, v5, v24));
}

__regs_t sub_1426b0dc0(struct s_1426b0dc0_0 *a1)
{
    uint128_t xmm0;
    struct s_142971a20_0 *rax;
    uint64_t v1, v3, v10, v16;
    uint32_t v2, v5, v7, v9, v11, v13, v15, v19, v20, v22, v23;
    struct s_141729570_0 *v4;
    struct s_141729570_1 *v6;
    struct s_1426b0dc0_33 *v8;
    struct s_1426b0dc0_34 *v12;
    struct s_1426b0dc0_32 *v14;
    void *v17, *v24;
    struct s_1426b0dc0_35 *v18;
    struct s_1426b0dc0_37 *v21;
    struct s_141729570_2 *v25;

    if (a1->f0x8_64 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_144da10f0(v2);
    if (v3 != 0) {
        rax = (struct s_142971a20_0 *)sub_144e92640(v3 + 288, 402);
        if (__builtin_expect(!!((uint32_t)(uint64_t)rax != -1), 0)) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    v4 = (struct s_141729570_0 *)sub_144fdf400(v2);
    if (v4 != NULL) {
        v5 = v2;
    } else {
        rax = (struct s_142971a20_0 *)sub_1426b1050();
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v5 = *(uint32_u *)v1;
    }
    rax = (struct s_142971a20_0 *)sub_144fa1860(v5);
    if (__builtin_expect(!!(rax == NULL), 1)) {
        if (v4 == NULL) {
            return __tailcall(sub_1426b1080());
        }
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_142971a20_0 *)sub_142971a20(rax);
    if ((uint8_t)(uint64_t)rax == 0) {
        if (v4 == NULL) {
            return __tailcall(sub_1426b1080());
        }
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v6 = (struct s_141729570_1 *)a1->f0x0_64;
    if (v4 == NULL) {
        if (v6 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        v10 = a1->f0x8_64;
        if (v10 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        v14 = (struct s_1426b0dc0_32 *)a1->f0x10_64;
        v15 = v14->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v15) == 0) {
            rax = (struct s_142971a20_0 *)((uint64_t (*)(FD_ANYARGS))sub_140651480)(*(uint64_u *)&g_14ab56e30, v14, 0x2001a, 0, 1, 5,   &xmm0);
            if (rax == NULL) {
                return __regs(  (uint64_t)rax,   xmm0);
            }
            v16 = *(uint64_u *)((void *)rax + 112);
            v17 = (void *)(((uint64_t)rax + 31) & 0xfffffffffffffff0);
            if (v16 != 0) {
                ((fn_t)v16)(v17,   &xmm0);
            }
            if (v17 != NULL) {
                *(uint32_u *)v17 = v7;
                *(uint32_u *)(v17 + 4) = v11;
                *(ptr_u *)(v17 + 8) = v14;
            }
            *(ptr_u *)((void *)rax + 96) = (void *)sub_1426b1090;
            *(ptr_u *)((void *)rax + 104) = (void *)sub_1426b1170;
            *(ptr_u *)((void *)rax + 112) = (void *)sub_140004380;
            rax = (struct s_142971a20_0 *)sub_1426b1090;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v4 = (struct s_141729570_0 *)sub_144fdf400(v15);
        if (v7 == 0x1ffff) {
            v6 = NULL;
        } else {
            v18 = *(ptr_u *)&g_14abb6918;
            v19 = v7 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v20 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_141729570_1 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
            }
        }
        if (v11 == 0x1ffff) {
            rax = (struct s_142971a20_0 *)v4;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v21 = *(ptr_u *)&g_14abb6918;
        v22 = v11 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if (__builtin_expect(!!((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v11 & 0xfffe0000)), 1)) {
            rax = (struct s_142971a20_0 *)v4;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v24 = (void *)v21->f0x0_64;
        if (__builtin_expect(!!(((v24 == NULL) | (v6 == NULL)) != 0), 0)) {
            rax = (struct s_142971a20_0 *)v4;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v25 = v24 + v22 * v21->f0x8_32;
    } else {
        v25 = (struct s_141729570_2 *)a1->f0x8_64;
    }
    return __tailcall(sub_141729570(v4, v6, v25));
}

int8_t sub_1426b1050(void)
{
    uint32_t v1, v2;
    bool v3;

    v1 = *(uint32_u *)&g_1477b10a8;
    for (;;) {
        if ((int32_t)v1 < 1) break;
        v2 = atomic_cas32((uint64_t)&g_1477b10a8, v1, v1 - 1);
        v3 = v1 == v2;
        if (v1 != v2) {
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            break;
        }
    }
    return (int32_t)v1 > 0;
}

void sub_1426b1080(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_1477b10a8, 1);
    return;
}
