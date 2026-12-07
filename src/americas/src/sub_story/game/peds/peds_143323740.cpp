#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143323740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/system/system_1409d4b60.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/audio/audio_1410d5ce0.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149dec0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8390.h"
#include "americas/src/sub_story/game/network/network_141b330f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#include "americas/src/sub_story/game/streaming/streaming_1420138f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142013a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142013b90.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/renderer/renderer_1433085e0.h"
#include "americas/src/sub_story/game/peds/peds_14330ded0.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/system/system_143319f80.h"
#include "americas/src/sub_story/game/peds/peds_143324680.h"
#include "americas/src/sub_story/game/peds/peds_143324910.h"
#include "americas/src/sub_story/game/peds/peds_143324c10.h"
#include "americas/src/sub_story/game/peds/peds_143324ce0.h"
#include "americas/src/sub_story/game/peds/peds_143324da0.h"
#include "americas/src/sub_story/game/peds/peds_143324e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144edd470.h"
#include "americas/src/sub_story/game/control/control_1453581c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145851380.h"
#include "americas/src/sub_story/game/text/text_145999630.h"
#include "americas/src/sub_story/game/vfx/vfx_145d516d0.h"

void class_1463f1b30::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463f1b30_vtbl *)((void *)&g_1463f1b30));
    sub_1433237d0(this);
    sub_14330def0(this);
    if (this->f0x2042_16 != 0) {
        v1 = this->f0x2038_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = 5104;
    do {
        sub_14149e020(((struct s_140058f30_0 *)(((char *)((void *)this)) + v2)));
        v2 = v2 - 16;
    } while (v2 != 1248);
    if (this->f0x4ea_16 != 0) {
        v3 = this->f0x4e0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    this->vt = ((struct class_1463f1b30_vtbl *)((void *)&g_1463f1ac0));
    sub_143323840(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_1433237d0(struct class_1463f1b30 *a1)
{
    void *v1;
    struct s_1433237d0_32 *v2;

    v1 = ((char *)((void *)a1)) + 5120;
    for (;;) {
        if ((uint8_t)sub_1409d4b90(v1) != 0) break;
        v2 = (struct s_1433237d0_32 *)sub_143323eb0(((struct s_140005030_32 *)(v1)));
        sub_143323ef0(a1, v2);
        sub_1416f8390(a1, v2);
        VCALL(v2, 1)(v2, 1);
    }
    a1->f0x2008_32 = 0;
    a1->f0x2031_16 = 0;
    return;
}

void sub_143323840(struct s_143323840_0 *a1)
{
    uint64_t v1, v3, v7, v8, v10, v14, v15, v17, v21, v22, v23, v24, v25, v26, v34, v38, v39;
    uint32_t v2, v4, v9, v11, v16, v18, v28, v30, v31, v33, v35;
    struct s_143323840_32 *v5, *v6;
    struct s_143323840_33 *v12, *v13;
    struct s_143323840_34 *v19, *v20;
    void *v27, *v29, *v32;
    struct s_143323840_35 *v36, *v37;

    sub_14330ead0(a1, 1);
    a1->f0x4c4_32 = 0;
    v1 = a1->f0x4c8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x4c0_32 = 0;
    a1->f0x4c8_64 = 0;
    sub_143307290(((struct s_143307290_0 *)(((char *)((void *)a1)) + 1168)));
    v2 = a1->f0x4a8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_143323840_32 *)(*(ptr_u *)(a1->f0x4a0_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_143323840_32 *)v5->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x4a8_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x4a0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x4a0_64 = 0;
    a1->f0x4b0_32 = 0;
    a1->f0x4a8_32 = 0;
    if (a1->f0x49a_16 != 0) {
        v8 = a1->f0x490_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = a1->f0x480_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_143323840_33 *)(*(ptr_u *)(a1->f0x478_64 + (v10 << 3))));
            if (v12 == NULL) goto continue_b18;
            do {
                v13 = (struct s_143323840_33 *)v12->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
                v12 = v13;
            } while (v12 != NULL);
            v11 = a1->f0x480_32;
        continue_b18:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = a1->f0x478_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x478_64 = 0;
    a1->f0x488_32 = 0;
    a1->f0x480_32 = 0;
    if (a1->f0x472_16 != 0) {
        v15 = a1->f0x468_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    v16 = a1->f0x458_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_143323840_34 *)(*(ptr_u *)(a1->f0x450_64 + (v17 << 3))));
            if (v19 == NULL) goto continue_b29;
            do {
                v20 = (struct s_143323840_34 *)v19->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 24);
                v19 = v20;
            } while (v19 != NULL);
            v18 = a1->f0x458_32;
        continue_b29:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v21 = a1->f0x450_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x450_64 = 0;
    a1->f0x460_32 = 0;
    a1->f0x458_32 = 0;
    a1->f0x444_32 = 0;
    v22 = a1->f0x448_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x440_32 = 0;
    a1->f0x448_64 = 0;
    a1->f0x434_32 = 0;
    v23 = a1->f0x438_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x430_32 = 0;
    a1->f0x438_64 = 0;
    a1->f0x424_32 = 0;
    v24 = a1->f0x428_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x420_32 = 0;
    a1->f0x428_64 = 0;
    a1->f0x414_32 = 0;
    v25 = a1->f0x418_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x410_32 = 0;
    a1->f0x418_64 = 0;
    a1->f0x404_32 = 0;
    v26 = a1->f0x408_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x400_32 = 0;
    a1->f0x408_64 = 0;
    v27 = (void *)a1->f0x3f8_64;
    v28 = a1->f0x3f4_32;
    v29 = v27;
    v30 = v28;
    while (v30 != 0) {
        if (*(uint32_u *)v29 != 0) {
            v31 = v30 - 1;
            *(uint32_u *)v29 = 0;
            a1->f0x3f4_32 = v31;
            v30 = v31;
        }
        v29 = ((char *)(v29)) + 16;
    }
    v32 = ((char *)((void *)a1)) + 128;
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    a1->f0x3f0_32 = 0;
    a1->f0x3f8_64 = 0;
    sub_143323bd0(((struct s_14330e770_0 *)(((char *)((void *)a1)) + 792)));
    sub_145851380(((struct s_14330e3e0_0 *)(v32)));
    v33 = a1->f0x28_32;
    if (v33 != 0) {
        v34 = 0;
        v35 = v33;
        do {
            v36 = ((struct s_143323840_35 *)(*(ptr_u *)(a1->f0x20_64 + (v34 << 3))));
            if (v36 == NULL) goto continue_b54;
            do {
                v37 = (struct s_143323840_35 *)v36->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 24);
                v36 = v37;
            } while (v36 != NULL);
            v35 = a1->f0x28_32;
        continue_b54:
            v34 = v34 + 1;
        } while (v34 < v35);
    }
    v38 = a1->f0x20_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x20_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x28_32 = 0;
    sub_1459999e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
    v39 = a1->f0x18_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_143323bd0(struct s_143323bd0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v8, v13, v15, v20, v22, v27, v29;
    uint64_t v7, v11, v12, v14, v18, v19, v21, v25, v26, v28, v32;
    struct s_143323bd0_32 *v9, *v10;
    struct s_143323bd0_33 *v16, *v17;
    struct s_143323bd0_34 *v23, *v24;
    struct s_143323bd0_35 *v30, *v31;

    sub_14330e770(a1);
    sub_141b330f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 200)));
    v1 = (void *)a1->f0xd0_64;
    v2 = a1->f0xcc_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0xcc_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v6 = a1->f0xb8_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = ((struct s_143323bd0_32 *)(*(ptr_u *)(a1->f0xb0_64 + (v7 << 3))));
            if (v9 == NULL) goto continue_b12;
            do {
                v10 = (struct s_143323bd0_32 *)v9->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                v9 = v10;
            } while (v9 != NULL);
            v8 = a1->f0xb8_32;
        continue_b12:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v11 = a1->f0xb0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xb0_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb8_32 = 0;
    if (a1->f0xa2_16 != 0) {
        v12 = a1->f0x98_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = a1->f0x88_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_143323bd0_33 *)(*(ptr_u *)(a1->f0x80_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b23;
            do {
                v17 = (struct s_143323bd0_33 *)v16->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v16 = v17;
            } while (v16 != NULL);
            v15 = a1->f0x88_32;
        continue_b23:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = a1->f0x80_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x80_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x88_32 = 0;
    if (a1->f0x7a_16 != 0) {
        v19 = a1->f0x70_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    v20 = a1->f0x30_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = ((struct s_143323bd0_34 *)(*(ptr_u *)(a1->f0x28_64 + (v21 << 3))));
            if (v23 == NULL) goto continue_b34;
            do {
                v24 = (struct s_143323bd0_34 *)v23->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 24);
                v23 = v24;
            } while (v23 != NULL);
            v22 = a1->f0x30_32;
        continue_b34:
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v25 = a1->f0x28_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x28_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x30_32 = 0;
    a1->f0x1c_32 = 0;
    v26 = a1->f0x20_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v27 = a1->f0x8_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_143323bd0_35 *)(*(ptr_u *)(a1->f0x0_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b44;
            do {
                v31 = (struct s_143323bd0_35 *)v30->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 24);
                v30 = v31;
            } while (v30 != NULL);
            v29 = a1->f0x8_32;
        continue_b44:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = a1->f0x0_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_1463f1ac0 *class_1463f1ac0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1ac0_vtbl *)((void *)&g_1463f1ac0));
    sub_143323840(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

uint64_t class_1463f1ac0__vf6(void)
{
    return (uint64_t)&g_146b0d1e0;
}

uint64_t class_1463f1ac0__vf7(void)
{
    return (uint64_t)&g_146b0d1e8;
}

uint64_t class_1463f1ac0::vf10(uint32_t a2)
{
    return ((uint64_t)(sub_143307850(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)), a2)));
}

uint64_t class_1463f1ac0::vf11(uint32_t a2)
{
    return ((uint64_t)(sub_143307790(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)), a2)));
}

uint128_t class_1463f1ac0::vf12()
{
    return sub_143307780(((char *)((void *)this)) + 8);
}

void *sub_143323eb0(struct s_143323eb0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    uint32_t v6;
    bool v8;
    void *v10;

    do {
        v1 = a1->f0x4_32;
        for (;;) {
            v2 = (uint8_t)v1;
            v3 = v1 + 1;
            v4 = (uint64_t)a1 + (v2 << 2) + 8;
            v5 = *(uint32_u *)v4;
            v6 = v5 - v3;
            if (v5 != v3) break;
            v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v8 = v1 == v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v10 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 1032);
                *(uint32_u *)v4 = v1 + 256;
                return v10;
            }
            v1 = v9;
        }
    } while (v6 > -1);
    return NULL;
}

void sub_143323ef0(struct class_1463f1b30 *a1, struct s_143323ef0_1 *a2)
{
    uint64_t v1, v3, v4;
    int32_t v2, v6, v7, v8;
    struct s_143323ef0_33 *v5;

    v1 = VCALL(a2, 0)(a2);
    if ((int32_t)v1 <= 63) {
        v2 = (uint32_t)v1 - 1;
        if (__builtin_expect(!!(v2 > 38), 1)) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = (uint64_t)a1->vt->vf10;
            v4 = a2->f0x10_32;
            break;
        case 1:
            v3 = (uint64_t)a1->vt->vf11;
            v4 = a2->f0x10_32;
            break;
        case 2:
            sub_1433085e0(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_8, a2->f0x20_64); return;
        case 3:
            sub_1433242a0(a1, ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 48, a2->f0x20_64); return;
        case 4:
            sub_143310c60(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 5:
            sub_143311610(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 6:
            sub_143324330(a1, ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 16)), a2->f0x30_64, a2->f0x20_64); return;
        case 7:
            sub_1433243c0(a1, ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 16)), a2->f0x30_8, a2->f0x20_64); return;
        case 8:
            sub_143324450(a1, ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 16)), a2->f0x30_16, a2->f0x20_64); return;
        case 9:
            sub_14330f180(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 10:
            sub_143311720(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_64, a2->f0x20_64); return;
        case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37:
            return;
        case 21:
            sub_1420138f0(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 22:
            sub_142013a20(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 23:
            sub_14331c810(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 24:
            sub_1433244e0(a1, ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 25:
            sub_142013b90(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 26:
            sub_142013a80(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 27:
            sub_14331b490(a1, ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 28:
            sub_143324540(a1, ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 16)), a2->f0x30_32, a2->f0x20_64); return;
        case 29:
            sub_145d516d0(a1, ((struct s_1401807d0_0 *)(((char *)((void *)a2)) + 16)), a2->f0x20_64); return;
        case 38:
            sub_141c9ade0(a1, 0);
            sub_140f0d8f0(((struct s_140f0c9f0_0 *)(&g_1485687d0)), *(uint8_t *)&g_1485688f8);
            v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            *(uint32_u *)&g_148568a30 = 0;
            if (v5 == NULL) {
                return;
            }
            sub_1414341e0(*(uint8_t *)&g_1485688e1, *(uint8_t *)&g_1485688e2, v5->f0x9c_32, 1); return;
        default:
            __unreachable();
        }
        ((fn_t)v3)(a1, v4); return;
    }
    if (!((int32_t)v1 > 167)) {
        v6 = (uint32_t)v1 - 64;
        if (v6 > 11) {
            return;
        }
        switch ((uint64_t)v6) {
        case 0:
            sub_140f0d8f0(((struct s_140f0c9f0_0 *)(&g_1485687d0)), *(uint8_t *)&g_1485688f8);
            *(uint32_u *)&g_148568a30 = 0;
            sub_141c9ade0(a1, 0); return;
        case 1: case 2: case 4: case 6: case 7: case 9: case 10:
            return;
        case 3: case 5:
            break;
        case 8:
            sub_140f0d8f0(((struct s_140f0c9f0_0 *)(&g_1485687d0)), *(uint8_t *)&g_1485688f8);
            break;
        case 11:
            if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1410d5ce0)(188)   == 0), 0)) {
                v7 = 0;
            } else {
                v8 = a1->f0x70_32;
                if (__builtin_expect(!!(v8 == 0x25350e5c), 0)) {
                    v7 = 0xb3634b85;
                } else {
                    v7 = v8 != 0xb3634b85 ? (uint32_t)0 : 0x25350e5c;
                }
            }
            a1->f0x74_32 = v7;
            return;
        default:
            __unreachable();
        }
        *(uint32_u *)&g_148568a30 = 0;
    } else {
        if ((uint32_t)(v1 - 192) < 2) {
            *(uint8_t *)&g_1485688f6 = 0;
        } else if ((uint32_t)v1 == 168) {
            *(uint32_u *)&g_148568a30 = a2->f0x10_32;
        } else if ((uint32_t)v1 == 190) {
            *(uint8_t *)&g_1485688f6 = 1;
        }
    }
    return;
}

void sub_1433242a0(struct class_1463f1b30 *a1, struct s_1433242a0_1 *a2, void *a3, uint64_t a4)
{
    uint8_t local_71;
    uint8_t local_70[12];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if ((uint8_t)sub_144edd470() != 0) {
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)&local_60[8] = a3;
        *(uint64_u *)&local_60[16] = a4;
        *(ptr_u *)&local_60[24] = &local_71;
        *(ptr_u *)local_40 = local_60;
        local_71 = 0;
        *(ptr_u *)&local_40[8] = (void *)sub_143324e30;
        *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        *(uint64_u *)local_70 = a2->f0x0_64;
        *(uint32_u *)&local_70[8] = a2->f0x8_32;
        sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_70)), ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

void sub_143324330(struct class_1463f1b30 *a1, struct s_143324330_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_71;
    uint8_t local_70[12];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if ((uint8_t)sub_144edd470() != 0) {
        *(ptr_u *)local_60 = a1;
        *(uint64_u *)&local_60[8] = a3;
        *(uint64_u *)&local_60[16] = a4;
        *(ptr_u *)&local_60[24] = &local_71;
        *(ptr_u *)local_40 = local_60;
        local_71 = 0;
        *(ptr_u *)&local_40[8] = (void *)sub_143324da0;
        *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        *(uint64_u *)local_70 = a2->f0x0_64;
        *(uint32_u *)&local_70[8] = a2->f0x8_32;
        sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_70)), ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

void sub_1433243c0(struct class_1463f1b30 *a1, struct s_1433243c0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint8_t local_71;
    uint8_t local_70[12];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if ((uint8_t)sub_144edd470() != 0) {
        *(ptr_u *)local_60 = a1;
        *(uint8_t *)&local_60[8] = a3;
        *(uint64_u *)&local_60[16] = a4;
        *(ptr_u *)&local_60[24] = &local_71;
        *(ptr_u *)local_40 = local_60;
        local_71 = 0;
        *(ptr_u *)&local_40[8] = (void *)sub_143324ce0;
        *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        *(uint64_u *)local_70 = a2->f0x0_64;
        *(uint32_u *)&local_70[8] = a2->f0x8_32;
        sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_70)), ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

void sub_143324450(struct class_1463f1b30 *a1, struct s_143324450_1 *a2, uint16_t a3, uint64_t a4)
{
    uint8_t local_71;
    uint8_t local_70[12];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if ((uint8_t)sub_144edd470() != 0) {
        *(ptr_u *)local_60 = a1;
        *(uint16_u *)&local_60[8] = a3;
        *(uint64_u *)&local_60[16] = a4;
        *(ptr_u *)&local_60[24] = &local_71;
        *(ptr_u *)local_40 = local_60;
        local_71 = 0;
        *(ptr_u *)&local_40[8] = (void *)sub_143324c10;
        *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        *(uint64_u *)local_70 = a2->f0x0_64;
        *(uint32_u *)&local_70[8] = a2->f0x8_32;
        sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_70)), ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

void sub_1433244e0(struct class_1463f1b30 *a1, struct s_1433244e0_1 *a2, float a3, uint64_t a4)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(float_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_143324910;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_48)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143324540(struct class_1463f1b30 *a1, struct s_143324540_1 *a2, float a3, uint64_t a4)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(float_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_143324680;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_48)), ((struct s_140007b80_0 *)(local_20)));
    return;
}
