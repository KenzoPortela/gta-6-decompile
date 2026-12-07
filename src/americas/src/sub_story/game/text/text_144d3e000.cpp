#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3e000.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/network/network_141224430.h"
#include "americas/src/sub_story/game/text/text_141224480.h"
#include "americas/src/sub_story/game/network/network_141645070.h"
#include "americas/src/sub_story/game/text/text_14198cca0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/text/text_1445fe350.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_144d3e000(void *a1, struct s_1445fc190_0 *a2, uint32_t a3, struct s_144d3e060_2 *a4)
{
    struct s_144d3e000_32 *v1;
    struct class_146732770 *v2;

    v1 = (struct s_144d3e000_32 *)sub_1445fc190(a2, a3);
    v2 = (struct class_146732770 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146732770 *)(v2))->ctor(v1, a4);
    }
    *(ptr_u *)a1 = v2;
    return;
}

struct class_146732770 *class_146732770::ctor(struct class_14663e220 *a2, struct s_144d3e060_2 *a3)
{
    struct s_144d3e060_33 *v1;
    uint64_t v2, v3, v5, v6, v7, v13, v14, v16, v17, v18;
    int64_t v4, v15;
    struct s_144d3e060_34 *v8, *v19;
    void *v9, *v10, *v11, *v20, *v21, *v22;
    uint32_t v12, v23;

    ((struct class_146732690 *)((struct class_146732690 *)this))->ctor_2(a2);
    this->vt = ((struct class_146732770_vtbl *)((void *)&g_146732770));
    this->f0x48_64 = 0xffffffffffffffe0;
    this->f0x50_64 = 0;
    v1 = ((struct s_144d3e060_33 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_141213ce0(((struct s_140d0a300_0 *)(((char *)((void *)this)) + 72)), (uint16_t)(((v1->f0x98_32 - v1->f0xa0_32 + 32) >> 5) + ((a3->f0x0_32 - a3->f0x8_32 + 32) >> 5)));
    v2 = a3->f0x0_64 + 32;
    v3 = a3->f0x8_64;
    v4 = v2 - v3;
    if (v2 != v3) {
        v5 = v4 >> 5;
        v6 = 0;
        v7 = v5 + (v5 == 0);
        do {
            v8 = (struct s_144d3e060_34 *)this->f0x48_64;
            v9 = (void *)a3->f0x8_64;
            this->f0x48_64 = (uint64_t)&v8->f0x20_32;
            v10 = ((char *)(v9)) + v6;
            v8->f0x20_32 = *(uint32_u *)v10;
            v11 = ((char *)(v10)) + 8;
            v8->f0x28_64 = *(uint64_u *)v11;
            *(uint128_u *)(((char *)((void *)v8)) + 48) = *(uint128_u *)(((char *)(v10)) + 16);
            v12 = *(uint32_u *)v10;
            if ((v12 & 0x1e) < 10) goto continue_144d3e138;
            if ((v12 >> 9) & 1) {
                sub_140d069b0(((void *)(*(uint64_u *)v11)));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(v10)));
            }
        continue_144d3e138:
            v6 = v6 + 32;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v13 = v1->f0x98_64 + 32;
    v14 = v1->f0xa0_64;
    v15 = v13 - v14;
    if (v13 == v14) {
        return this;
    }
    v16 = v15 >> 5;
    v17 = 0;
    v18 = v16 + (v16 == 0);
    do {
        v19 = (struct s_144d3e060_34 *)this->f0x48_64;
        v20 = (void *)v1->f0xa0_64;
        this->f0x48_64 = (uint64_t)&v19->f0x20_32;
        v21 = ((char *)(v20)) + v17;
        v19->f0x20_32 = *(uint32_u *)v21;
        v22 = ((char *)(v21)) + 8;
        v19->f0x28_64 = *(uint64_u *)v22;
        *(uint128_u *)(((char *)((void *)v19)) + 48) = *(uint128_u *)(((char *)(v21)) + 16);
        v23 = *(uint32_u *)v21;
        if ((v23 & 0x1e) < 10) goto continue_144d3e1b9;
        if ((v23 >> 9) & 1) {
            sub_140d069b0(((void *)(*(uint64_u *)v22)));
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(v21)));
        }
    continue_144d3e1b9:
        v17 = v17 + 32;
        v18 = v18 - 1;
    } while (v18 != 0);
    return this;
}

void class_146732770::vf0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    int64_t v3;
    void *v8, *v9;
    uint32_t v10;

    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    v1 = this->f0x48_64 + 32;
    v2 = this->f0x50_64;
    v3 = v1 - v2;
    if (v1 == v2) {
        return;
    }
    v4 = v3 >> 5;
    v5 = 24;
    v6 = 0;
    v7 = v4 + (v4 == 0);
    do {
        v8 = (void *)this->f0x50_64;
        v9 = ((char *)(v8)) + v5;
        v10 = *(uint32_u *)(((char *)(v9)) - 24) & 0x1f;
        if (v10 - 13 < 2) {
            if (*(uint64_u *)v9 == 0) goto continue_b9;
        } else {
            if (v10 - 11 > 1 || *(uint64_u *)(((char *)(v9)) - 8) == 0) goto continue_b9;
            v9 = ((char *)(v8)) + (v6 << 5) + 16;
        }
        ((fn_t)a3)(a2, v9);
    continue_b9:
        v5 = v5 + 32;
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}

struct class_146732770 *class_146732770::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_146732770::vf9(struct s_144d3e2b0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_144d3e2b0_32 *v1;
    uint32_t v2, v8, v11, v14;
    struct s_144d3e2b0_1 *v3, *v5, *v6;
    struct s_144d3e2b0_33 *v4;
    uint64_t v7, v9, v10, v13;
    uint8_t v12;
    int32_t v15;
    void *v16;
    uint8_t local_7d[29];
    uint32_t local_60;

    v1 = (struct s_144d3e2b0_32 *)this->f0x28_64;
    *(uint64_u *)&local_7d[21] = a3;
    *(uint64_u *)&local_7d[13] = v1->f0x98_64;
    *(ptr_u *)&local_7d[5] = ((char *)((void *)this)) + 72;
    v2 = a2->f0x0_32 & 0x1f;
    if (v2 == 0) {
        v3 = (struct s_144d3e2b0_1 *)this->f0x50_64;
        a2 = this->f0x48_64 + 32 != (uint64_t)v3 ? v3 : a2;
    } else if (v2 == 10) {
        v4 = (struct s_144d3e2b0_33 *)a2->f0x10_64;
        if (v4->f0x8_64 + 128 == (uint64_t)v4) {
            v5 = (struct s_144d3e2b0_1 *)this->f0x50_64;
            a2 = this->f0x48_64 + 32 != (uint64_t)v5 ? v5 : a2;
        }
    } else if (v2 == 12 && a2->f0x10_64 == 0) {
        v6 = (struct s_144d3e2b0_1 *)this->f0x50_64;
        a2 = this->f0x48_64 + 32 != (uint64_t)v6 ? v6 : a2;
    }
    *(uint32_u *)&local_7d[1] = v1->f0xf8_32;
    v7 = this->vt->vf27(this);
    v8 = *(uint32_u *)a4;
    v9 = v1->f0x100_64;
    v10 = *(uint64_u *)(this->f0x50_64 + 16);
    sub_1405960e0(((struct s_14041fc70_0 *)(&local_60)), ((struct class_14663e700 *)(this)));
    sub_1445e0dd0(((struct s_1402bc1e0_32 *)(*(uint64_u *)&local_7d[13])), local_7d, ((struct s_140d5fa90_0 *)(&local_60)), ((void *)(v9)), *(uint32_u *)&local_7d[1], *(uint64_u *)&local_7d[21], v10, *(uint64_u *)&local_7d[5], v7, ((uint64_t)(a2)), ((uint64_t)(a4)), v8, a5, 0, 0);
    v11 = local_60;
    v12 = *(uint8_t *)local_7d;
    if ((v11 & 0x1e) < 10) {
        v13 = v11;
    } else if ((v11 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_60,   &v13);
    } else {
        v13 = sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
    }
    if (v12 == 0) {
        return v13;
    }
    this->f0x8_32 = (this->f0x8_32 + 1) & 0x8fffffff;
    sub_141127fb0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), 1);
    v14 = this->f0x8_32;
    if ((v14 & 0x3fffff) == 0) {
        return v14;
    }
    v15 = v14 - 1;
    this->f0x8_32 = v15;
    v16 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    if (((uint32_t)v15 & 0x3fffff) == 0) {
        if (!(((uint32_t)v15 >> 24) & 1)) {
            this->f0x8_32 = (uint32_t)v15 & 0x8ec00000;
            if (v15 <= -1) {
                sub_140d05660(v16, ((struct class_14663e700 *)(this)));
            }
            v13 = this->vt->vf2(this, 1);
            return v13;
        }
        v13 = (uint32_t)v15 | 0x800000;
    } else {
        if (((uint32_t)v15 & 0x70000000) == 0x30000000) {
            return (uint32_t)v15;
        }
        if (((uint32_t)v15 & 0x81000000) == 0) {
            v13 = sub_14044e720(((struct s_14044e720_0 *)(v16)), ((struct class_14663e700 *)(this)), 0);
            return v13;
        }
        v13 = ((uint32_t)v15 & 0x8fffffff) | 0x30000000;
    }
    this->f0x8_32 = v13;
    return v13;
}

void *class_146732770::vf15(void *a2)
{
    struct s_144d3e4d0_35 *v1;

    v1 = (struct s_144d3e4d0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((void *)("function Function() {}")), 22, 0);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return a2;
}

uint64_t class_146732770::vf17(uint64_t a2)
{
    this->vt->vf15(this, a2);
    return a2;
}

int32_t class_146732770::vf25()
{
    struct s_144d3e540_32 *v1;
    struct s_144d3e540_34 *v2;
    uint32_t local_14;

    v1 = (struct s_144d3e540_32 *)this->f0x28_64;
    v2 = ((struct s_140cf86d0_35 *)(*(ptr_u *)(v1->f0x100_64 + 160)));
    sub_14198cca0(((void *)(v2->f0x90_64)), &local_14, v1->f0xf8_32);
    return sub_1445fe350(((void *)(v2->f0x30_64)), local_14);
}

uint64_t class_146732770::vf26()
{
    struct s_144d3e590_32 *v1;
    struct s_144d3e590_33 *v2;
    struct s_144d3e590_35 *v3;
    uint8_t local_21;
    uint64_t local_20;
    uint32_t local_14;

    v1 = (struct s_144d3e590_32 *)this->f0x28_64;
    v2 = (struct s_144d3e590_33 *)v1->f0x100_64;
    sub_14198cca0(((void *)(*(uint64_u *)(v2->f0xa0_64 + 144))), &local_14, v1->f0xf8_32);
    sub_140d3e170(&local_21, v2, local_14, &local_20);
    if (local_21 == 1) {
        v3 = (struct s_144d3e590_35 *)local_20;
        if (v3 != NULL) {
            return v3->f0xd0_64;
        }
    }
    return 0;
}

void class_146732770::ctor_2()
{
    this->vt = ((struct class_146732770_vtbl *)((void *)&g_146732770));
    sub_140d0a300(((struct s_140d0a300_0 *)(((char *)((void *)this)) + 72)));
    ((struct class_146732690 *)((struct class_146732690 *)this))->ctor(); return;
}
