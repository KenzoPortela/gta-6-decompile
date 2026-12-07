#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/task/ai_140b28770.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e42330.h"
#include "americas/src/sub_story/game/streaming/streaming_1420198a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420198e0.h"
#include "americas/src/sub_story/game/audio/audio_1420ccfc0.h"
#include "americas/src/sub_story/game/task/ai_1433bcd40.h"
#include "americas/src/sub_story/game/task/ai_1433bcd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_1463fc300::vf30()
{
    struct s_140482540_0 *v1;

    v1 = (struct s_140482540_0 *)this->f0x6d0_64;
    if (v1 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 1744, 0);
        sub_140482540(v1);
    }
    sub_140f97170(((struct s_140321750_0 *)(this)));
    sub_140f97030(this);
    return ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf30();
}

uint64_t class_1463fbe50::vf30()
{
    sub_140f96fc0(this);
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}

void sub_140f96fc0(struct class_1463fbe50 *a1)
{
    sub_140f97080(((struct s_140321750_0 *)(a1)), 1);
    sub_140f96fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0); return;
}

void sub_140f96fe0(struct s_140f96fe0_0 *a1, uint8_t a2)
{
    struct s_140f96fe0_32 *v1;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_140f96fe0_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2 != 0) {
            sub_140a11da0(a1); return;
        }
    } else {
        v1->f0x20_8 = 1;
    }
    return;
}

uint64_t sub_140f97030(struct class_1463fc300 *a1)
{
    uint32_t v1;
    struct s_1452d2330_0 *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x55c_32;
    if (v1 != 0) {
        v2 = (struct s_1452d2330_0 *)a1->f0x560_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            v4 = sub_1452d2330(v2);
            v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
            v5 = v3 - 24;
            if (v3 == 24) break;
            v3 = v5;
        }
    } else {
        v4 = v1;
    }
    a1->f0x55c_32 = 0;
    return v4;
}

void sub_140f97080(struct s_140f97080_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_140f97080_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint8_t local_30[16];

    v1 = a1->f0x190_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if ((a1->f0x19c_8 & 0x10) != 0) {
        v7 = v3 * v2->f0x8_32;
        *(uint32_u *)local_30 = 0;
        *(uint64_u *)&local_30[8] = 0;
        v8 = ((char *)(v6)) + v7;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_30)));
        sub_1453b7c70(((struct s_140090fb0_0 *)(v8)), 1024);
        while (*(uint32_u *)local_30 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_30)));
        }
        a2 = (uint32_t)a2;
    }
    a1->f0x190_32 = 0x1ffff;
    if ((uint8_t)a2 == 0) {
        if (a1->f0x128_16 != 0) {
            a1->f0x128_16 = 0;
        }
    }
    sub_140f96fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0); return;
}

void sub_140f97170(struct s_140f97170_0 *a1)
{
    struct s_140f97170_32 *v1, *v2;
    uint32_t v3, v5, v6, v7, v13, v17, v18, v19, v21, v23, v27, v31, v32, v33, v35, v37, v40;
    struct s_140f97170_33 *v4;
    uint64_t v8, v9, v15, v20, v22, v24, v29, v34, v36, v38, v41, v42, v46;
    struct s_140b28770_0 *v10;
    void *v11;
    struct s_140f97170_34 *v12;
    struct s_1401bd0b0_0 *v14;
    struct s_140f97170_35 *v16;
    bool v25, v39;
    struct s_140f97170_36 *v26;
    struct s_1401bd0b0_0 *v28;
    struct s_140f97170_37 *v30;
    struct s_1420ccfc0_0 *v43;
    struct s_140f97170_38 *v44;
    uint16_t v45;
    uint64_t local_58;
    uint8_t local_50[32];

    sub_140c3b050(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 1536)));
    sub_140e42330(a1);
    v1 = (struct s_140f97170_32 *)a1->f0x538_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x538_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_140f97170_32 *)a1->f0x538_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 1336);
            }
            a1->f0x538_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1488)));
    v3 = a1->f0x1c0_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = v4->f0x0_64;
                if (v8 != 0) {
                    v9 = v8 + v5 * v4->f0x8_32;
                    sub_140f97080(a1, 0);
                    a1->f0x1c0_32 = 0x1ffff;
                    *(ptr_u *)local_50 = &local_58;
                    *(ptr_u *)&local_50[8] = (void *)sub_1433bcd40;
                    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
                    local_58 = v9;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                }
            }
        }
    }
    sub_140e3ecf0(((struct class_1463fc300 *)(a1)));
    sub_140e3b320(a1);
    sub_140e3b020(a1);
    sub_1433bcd60(a1);
    sub_1420198a0(((struct class_1463fc300 *)(a1)));
    sub_140e3c680(a1);
    sub_1420198e0(a1);
    sub_140e3af80(a1, 0);
    v10 = (struct s_140b28770_0 *)a1->f0x938_64;
    if (v10 != NULL) {
        sub_140b28770(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 0);
    }
    a1->f0x938_64 = 0;
    v11 = (void *)a1->f0x540_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
        a1->f0x540_64 = 0;
    }
    v12 = (struct s_140f97170_34 *)a1->f0x660_64;
    if (v12 != NULL) {
        v13 = v12->f0x4_32;
        if (v13 != 0) {
            v14 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v12)) + 8));
            v15 = (uint64_t)v13 << 5;
            do {
                sub_1401bd0a0(v14);
                v14 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v14)) + 32));
                v15 = v15 - 32;
            } while (v15 != 0);
        }
        v12->f0x0_64 = 6;
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875b958));
        v17 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
        v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
        v20 = v16->f0x20_64;
        v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
        v22 = v19 & 0x1ffff;
        v23 = v19 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
            v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) + 0x100000000) | v22);
            v25 = v20 == v24;
            if (v20 != v24) {
                v20 = v25 ? v20 : v24;
            } else {
                break;
            }
        }
        if (v16->f0x18_64 != 0) {
            sub_140189080(v16, v12);
        }
    }
    a1->f0x660_64 = 0;
    v26 = (struct s_140f97170_36 *)a1->f0x668_64;
    if (v26 != NULL) {
        v27 = v26->f0x4_32;
        if (v27 != 0) {
            v28 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v26)) + 8));
            v29 = (uint64_t)v27 << 5;
            do {
                sub_1401bd0a0(v28);
                v28 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v28)) + 32));
                v29 = v29 - 32;
            } while (v29 != 0);
        }
        v26->f0x0_64 = 6;
        v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875b958));
        v31 = ((uint64_t)v26 - v30->f0x0_64) / v30->f0x8_32;
        v32 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
        v33 = v32 < 0xfffe0000 ? v32 + 0x20000 : (v31 & 0x1ffff) | 0x20000;
        v34 = v30->f0x20_64;
        v35 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
        v36 = v33 & 0x1ffff;
        v37 = v33 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v30->f0x28_64 + (v36 << 2)) = ((uint32_t)v34 & 0x1ffff) | v37;
            v38 = atomic_cas64((uint64_t)&v30->f0x20_64, v34, ((v34 & 0xffffffff00000000) + 0x100000000) | v36);
            v39 = v34 == v38;
            if (v34 != v38) {
                v34 = v39 ? v34 : v38;
            } else {
                break;
            }
        }
        if (v30->f0x18_64 != 0) {
            sub_140189080(v30, v26);
        }
    }
    a1->f0x668_64 = 0;
    sub_140e41c10(a1);
    v40 = a1->f0x8c4_32;
    if (v40 != 0) {
        v41 = (uint64_t)v40 << 3;
        v42 = 0;
        do {
            v43 = ((struct s_1420ccfc0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v42 + 2248)));
            if (v43 != NULL) {
                sub_1420ccfc0(v43);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 16);
            }
            v42 = v42 + 8;
        } while (v41 != v42);
    }
    a1->f0x8c0_64 = 8;
    if (a1->f0x920_64 != 0) {
        v44 = (struct s_140f97170_38 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 2312)));
        if (v44 != NULL) {
            v45 = a1->f0x918_16;
            if (v45 != 0) {
                v46 = 0;
                do {
                    sub_1453b5fd0(v44->f0x1790_32, ((void *)(v44->f0x1798_64)), *(uint32_u *)(a1->f0x910_64 + (v46 << 2)), a1->f0x920_64);
                    v46 = v46 + 1;
                } while (v45 != v46);
            }
        }
    }
    a1->f0x918_16 = 0;
    a1->f0x928_64 = 0;
    return;
}
