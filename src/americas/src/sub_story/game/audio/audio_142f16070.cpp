#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f16070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/audio/audio_1410940d0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5f90.h"
#include "americas/src/sub_story/game/script/script_142892640.h"
#include "americas/src/sub_story/game/script/script_142892700.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct class_14639c870 *class_14639c870::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463a78c0 *class_14639c870::vf2()
{
    struct class_1463a78c0 *v1;
    void *v2;

    v1 = (struct class_1463a78c0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463a78c0_vtbl *)((void *)&g_1463a78c0));
        v1->f0x8_64 = 0;
    }
    v1->f0x10_32 = *(uint32_u *)(this->f0x10_64 + 16);
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        v1->f0x8_64 = VCALL(v2, 2)(v2);
    }
    return v1;
}

void class_14639c870::vf4(struct s_14031f560_33 *a2, uint32_t a3)
{
    struct s_144d9f880_0 *v1;
    void *v2;

    if (a2 == NULL) {
        return;
    }
    if (this->f0x8_64 != 0) {
        v1 = (struct s_144d9f880_0 *)VCALL(a2, 11)(a2);
        if ((uint8_t)sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146a75e10))) != 0) {
            if (a2->f0x10_32 == *(uint32_u *)(this->f0x10_64 + 16)) {
                v2 = (void *)this->f0x8_64;
                VCALL(v2, 4)(v2, a2->f0x8_64, a3); return;
            }
        }
    }
    return;
}

void class_14639c870::vf10()
{
    void *v1, *v7;
    struct s_142f164c0_0 *v2;
    uint64_t v3, v4, v8;
    struct s_142f16170_33 *v5;
    struct class_1462e6510 *v6;
    uint128_t v9, v10;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1);
    }
    v2 = ((struct s_142f164c0_0 *)(*(ptr_u *)&g_1492e0468));
    if (v2 != NULL) {
        v3 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v3 != 0) {
            *(ptr_u *)v3 = this;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_142f164b0;
        *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        ((struct class_14639aa60 *)(v2))->sub_142f164c0(this, *(uint32_u *)(this->f0x10_64 + 16), ((struct s_14006be10_32 *)(local_80)));
        v4 = *(uint64_u *)&local_71[81];
        if (v4 != 0) {
            ((fn_t)v4)(v3);
        }
    }
    v5 = (struct s_142f16170_33 *)sub_14019bad0(*(uint32_u *)(this->f0x10_64 + 16));
    if (v5 == NULL) {
        return;
    }
    sub_145302dc0(((char *)((void *)this)) + 24, v5);
    v6 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 == NULL) {
        return;
    }
    class_1462e6510__vf39(v6, &local_d8);
    v7 = (void *)v5->f0x18_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = *(uint128_t *)(((char *)((void *)v5)) + 144);
        v10 = local_d8;
        local_a8 = *(uint128_t *)(((char *)((void *)v5)) + 160);
        local_98 = v9;
        local_b8 = v10;
        local_c8 = v10;
        if ((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) == 0) {
            v8 = 0;
        } else {
            v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, &local_d8, &local_b8, &local_c8);
        }
    }
    sub_1413e5f80(this, v8);
    sub_1413e5f90(this, __noarg);
    return;
}

void class_14639c870::vf11()
{
    void *v1;
    struct s_142f162b0_32 *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
    }
    v2 = ((struct s_142b043f0_32 *)(*(ptr_u *)&g_1492e0468));
    sub_142f16350(((void *)(v2->f0x140_64)), v2->f0x148_32, this, *(uint32_u *)(this->f0x10_64 + 16)); return;
}

struct class_14639c870 *class_14639c870::vf45()
{
    struct class_14639c870 *v1;
    struct s_1450caf90_0 *v2;

    v1 = (struct class_14639c870 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639c870_vtbl *)((void *)&g_14639c870));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v2 = (struct s_1450caf90_0 *)this->f0x18_64;
        v1->f0x18_64 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_1450caf90(v2, ((char *)((void *)v1)) + 24);
        }
        v1->f0x20_16 = this->f0x20_16;
    }
    return v1;
}

void sub_142f16350(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_142f16350_32 *v1;
    uint16_t v2, v4;
    uint32_t v3, v6;
    void *v5;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_142f16350_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a4 % a2) << 3))));
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x0_32 != a4) goto continue_142f16378;
        v2 = v1->f0x10_16;
        if (v2 == 0) break;
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (void *)(v1->f0x8_64 + (uint64_t)v3 * 112);
            if (*(uint64_u *)v5 == (uint64_t)a3) {
                sub_142f163c0(((struct s_140040120_33 *)(((char *)((void *)v1)) + 8)), v5);
                v3 = v3 - 1;
                v4 = v1->f0x10_16;
            }
            v6 = v3 + 1;
            if (v6 >= v4) {
                return;
            }
            v3 = v6;
        }
    continue_142f16378:
        v1 = (struct s_142f16350_32 *)v1->f0x18_64;
    }
    return;
}

void sub_142f163c0(struct s_142f163d0_0 *a1, void *a2)
{
    sub_142f163d0(a1, a2, ((char *)(a2)) + 112); return;
}

void sub_142f163d0(struct s_142f163d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v8, v9;
    void *v3, *v4, *v5, *v6, *v7;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = v1 * 112 + a1->f0x0_64;
    if (v2 == (uint64_t)a3) {
        a1->f0x8_16 = (uint32_t)v1 + (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4) * 0xffff9249;
        return;
    }
    v3 = a3;
    v4 = a2;
    v5 = ((char *)(a2)) + 23;
    v6 = ((char *)(a3)) + 23;
    do {
        *(uint64_u *)v4 = *(uint64_u *)v3;
        if (v3 == v4) goto continue_b9;
        v7 = ((char *)(v4)) + 104;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)v5 & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)(((char *)(v3)) + 96);
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)v5 & 0xfffffffffffffff0, (uint64_t)v6 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v4)) + 88) = *(uint64_u *)(((char *)(v3)) + 88);
        *(uint64_u *)(((char *)(v4)) + 96) = v9;
        *(uint64_u *)v7 = *(uint64_u *)(((char *)(v3)) + 104);
    continue_b9:
        v3 = ((char *)(v3)) + 112;
        v4 = ((char *)(v4)) + 112;
        v5 = ((char *)(v5)) + 112;
        v6 = ((char *)(v6)) + 112;
    } while ((uint64_t)v3 != v2);
    v1 = a1->f0x8_16;
    a1->f0x8_16 = (uint32_t)v1 + (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4) * 0xffff9249;
    return;
}

uint64_t sub_142f164b0(void *a1, struct s_142f164b0_1 *a2)
{
    return ((uint64_t)(sub_1413e5f60(((struct s_1413e5f60_0 *)(*(uint64_u *)a1)), a2->f0x0_32, a2->f0x4_8)));
}

void class_14639aa60::sub_142f164c0(void *a2, uint32_t a3, struct s_14006be10_32 *a4)
{
    uint64_t v1, v4, v9, v13, v15, v20, v22, v26, v28, v29, v30, v33, v34, v36, v38, v39, v41, v43, v44;
    int32_t v2, v6, v10, v12, v19;
    bool v3;
    struct s_142f164c0_32 *v5;
    uint8_t v7;
    int32_t v8;
    void *v11, *v14, *v18, *v21, *v25, *v27, *v31, *v32, *v37, *v40, *v42;
    struct s_142f164c0_33 *v16, *v17;
    struct s_142f164c0_34 *v23;
    uint16_t v24, v35;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_99[89];

    local_b0 = (uint64_t)a2;
    v1 = a4->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_99[65] = a4->f0x50_64;
    *(uint64_u *)&local_99[73] = v1;
    *(uint64_u *)&local_99[81] = a4->f0x60_64;
    v2 = this->f0x148_32;
    v3 = v2 == 0;
    if (!v3) {
        v4 = a3 / v2;
        v5 = ((struct s_142f164c0_32 *)(*(ptr_u *)(this->f0x140_64 + ((uint64_t)(a3 % v2) << 3))));
        if (v5 != NULL) {
            for (;;) {
                if (v5->f0x0_32 == a3) goto L_b26;
                v5 = (struct s_142f164c0_32 *)v5->f0x18_64;
                if (v5 == NULL) {
                    if (v3) goto L_b8;
                    break;
                }
            }
        }
        v6 = v2;
        v7 = this->f0x157_8 == 0;
        goto L_b12;
    }
L_b8:
    v8 = (uint32_t)sub_1400f6200(10);
    this->f0x148_32 = v8;
    this->f0x140_64 = sub_144f97130(v8 > -1 ? (uint64_t)(uint32_t)v8 << 3 : 0xffffffffffffffff);
    if (v8 != 0) {
        v9 = 0;
        do {
            *(uint64_u *)(this->f0x140_64 + (v9 << 3)) = 0;
            v9 = v9 + 1;
        } while ((uint32_t)v8 != v9);
    }
    this->f0x157_8 = 1;
    v6 = v8;
    v7 = 0;
L_b12:
    v10 = this->f0x150_32 + 1;
    this->f0x150_32 = v10;
    if (v10 != v6 || v7 != 0) {
        v11 = (void *)this->f0x140_64;
    } else {
        v12 = (uint32_t)sub_1400f6200(v6);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = (void *)this->f0x140_64;
        if (v6 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_142f164c0_33 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_142f164c0_33 *)v16->f0x18_64;
                    v18 = ((char *)(v11)) + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                    v16->f0x18_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v6);
        }
        this->f0x148_32 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v14)));
            v19 = this->f0x148_32;
        }
        this->f0x140_64 = (uint64_t)v11;
        v6 = v19;
    }
    v20 = (uint64_t)(a3 % v6) << 3;
    v21 = ((char *)(v11)) + v20;
    v22 = *(uint64_u *)v21;
    v23 = (struct s_142f164c0_34 *)sub_144f97130(32);
    if (v23 != NULL) {
        v23->f0x0_32 = a3;
        v23->f0x8_64 = 0;
        v23->f0x10_32 = 0;
        v23->f0x18_64 = v22;
    }
    *(ptr_u *)v21 = v23;
    v5 = ((struct s_142f164c0_32 *)(*(ptr_u *)(this->f0x140_64 + v20)));
L_b26:
    v24 = v5->f0x10_16;
    v25 = (void *)v5->f0x8_64;
    if (__builtin_expect(!!(v24 != v5->f0x12_16), 1)) {
        v26 = v24;
        v27 = v25;
    } else {
        v28 = (uint64_t)v24 + 16;
        v27 = (void *)sub_144d9c140(8, v28 * 112);
        if (v24 != 0) {
            v29 = (uint64_t)v24 * 112;
            local_c0 = (uint64_t)v27 + 23;
            local_b8 = (uint64_t)v25 + 23;
            v30 = 0;
            for (;;) {
                v31 = ((char *)(v27)) + v30;
                if (v31 != NULL) {
                    v32 = ((char *)(v25)) + v30;
                    *(uint64_u *)v31 = *(uint64_u *)v32;
                    v33 = *(uint64_u *)(((char *)(v32)) + 96);
                    if (v33 != 0) {
                        ((fn_t)v33)((local_c0 + v30) & 0xfffffffffffffff0, (local_b8 + v30) & 0xfffffffffffffff0);
                    }
                    *(uint64_u *)(((char *)(v31)) + 88) = *(uint64_u *)(((char *)(v32)) + 88);
                    *(uint64_u *)(((char *)(v31)) + 96) = v33;
                    *(uint64_u *)(((char *)(v31)) + 104) = *(uint64_u *)(((char *)(v32)) + 104);
                }
                v30 = v30 + 112;
                if (v29 == v30) break;
            }
        }
        v34 = (uint64_t)v24 * 112 + (uint64_t)v27;
        if (v27 != NULL) {
            *(uint64_u *)v34 = 0;
            *(uint128_u *)(v34 + 88) = 0;
            *(uint64_u *)(v34 + 104) = 0;
        }
        *(uint64_u *)(v34 + 112) = 0;
        *(v256_u *)(v34 + 200) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 312) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 424) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 536) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 648) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 760) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 872) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 984) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 1096) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 1208) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 1320) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 1432) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 1544) = v256(0, 0, 0, 0);
        *(v256_u *)(v34 + 1656) = v256(0, 0, 0, 0);
        *(uint128_u *)(v34 + 1768) = 0;
        *(uint64_u *)(v34 + 1784) = 0;
        v35 = v5->f0x12_16;
        if (v35 != 0) {
            v36 = (uint64_t)v35 * 112;
            v37 = ((char *)(v25)) + 23;
            v38 = 0;
            for (;;) {
                v39 = *(uint64_u *)(((char *)(v25)) + v38 + 104);
                if (v39 != 0) {
                    ((fn_t)v39)(((uint64_t)v37 + v38) & 0xfffffffffffffff0);
                }
                v38 = v38 + 112;
                if (v36 == v38) break;
            }
        }
        if (v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
        v5->f0x12_16 = v28;
        v5->f0x8_64 = (uint64_t)v27;
        v26 = v5->f0x10_16;
    }
    v5->f0x10_16 = v26 + 1;
    v40 = ((char *)(v27)) + (uint64_t)(uint16_t)v26 * 112;
    *(uint64_u *)v40 = local_b0;
    if ((void *)v40 == &local_b0) {
        v41 = *(uint64_u *)&local_99[81];
    } else {
        v42 = ((char *)(v40)) + 104;
        v43 = *(uint64_u *)v42;
        if (v43 != 0) {
            ((fn_t)v43)(((uint64_t)v40 + 23) & 0xfffffffffffffff0, v43, &local_b0);
        }
        v44 = *(uint64_u *)&local_99[73];
        if (v44 != 0) {
            ((fn_t)v44)(((uint64_t)v40 + 23) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v40)) + 88) = *(uint64_u *)&local_99[65];
        *(uint64_u *)(((char *)(v40)) + 96) = v44;
        v41 = *(uint64_u *)&local_99[81];
        *(uint64_u *)v42 = v41;
    }
    if (v41 != 0) {
        ((fn_t)v41)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    return;
}

void class_14639c870::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14639c870_vtbl *)((void *)&g_14639c870));
    this->vf11();
    v1 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->dtor(); return;
}
