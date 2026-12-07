#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140263800.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037ef50.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/peds/peds_14042b530.h"
#include "americas/src/sub_story/game/script/script_14044aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b72c0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/scene/scene_140a82610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f920.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140dbb2a0.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/audio/audio_1411ac9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8a10.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/peds/peds_1416572d0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/animation/animation_1420b7d80.h"
#include "americas/src/sub_story/game/scene/scene_1420db290.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/system/system_144daa7b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/audio/audio_145050010.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/system/system_145125260.h"
#include "americas/src/sub_story/game/audio/audio_145268290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_14535e340.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/peds/peds_145436620.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140260530(struct s_140260530_0 *a1)
{
    struct s_140260530_32 *v1;
    uint16_t v2, v5;
    uint32_t v3;
    uint64_t v4, v7;
    struct s_1414ea9b0_0 *v6;

    v1 = (struct s_140260530_32 *)a1->f0x48_64;
    v2 = v1->f0x1e_16;
    if (__builtin_expect(!!(((uint8_t)v2 & 8) == 0), 0)) {
        if (((uint8_t)v2 & 0x40) != 0) {
            sub_140260fd0(((struct class_14662ca50 *)(a1)), 1); return;
        }
    } else {
        if (((uint8_t)v2 & 0x40) != 0) {
            v3 = v2;
        } else {
            v4 = VCALL(a1, 26)(a1);
            v1 = (struct s_140260530_32 *)a1->f0x48_64;
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                sub_140260620(v1, ((struct s_1401a26c0_32 *)(sub_1452cda10(((void *)(a1->f0x40_64)))))); return;
            }
            v5 = v1->f0x1e_16;
            if ((v5 >> 10) & 1) {
                if (a1->f0x5c_f32 > 0.0f) {
                    sub_140260620(v1, ((struct s_1401a26c0_32 *)(sub_1452cda10(((void *)(a1->f0x40_64)))))); return;
                }
                v3 = v5;
            } else {
                v3 = v5;
            }
        }
        v1->f0x1e_16 = v3 & 0xfff3;
        sub_140260750(sub_1452cda10(((void *)(a1->f0x40_64))), a1);
        VCALL(a1, 23)(a1);
        VCALL(a1, 33)(a1);
        sub_140260fd0(((struct class_14662ca50 *)(a1)), 1);
        v6 = (struct s_1414ea9b0_0 *)a1->f0x50_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_1414ea9b0(v6, 0);
        }
        if ((*(uint8_t *)(a1->f0x48_64 + 31) & 2) != 0) {
            v7 = ((uint64_t)(((char *)(sub_1452cda10(((void *)(a1->f0x40_64))))) + 70));
            *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
        }
    }
    return;
}

int32_t sub_140260620(struct s_140260620_0 *a1, struct s_140260620_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x1e_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0), 0)) {
        v2 = (uint32_t)v1 | 4;
        a1->f0x1e_16 = v2;
        a2->f0x46_8 = a2->f0x46_8 | 4;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}

int8_t sub_140260640(void *a1)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   ^ 1;
    return v1;
}

int8_t class_1465aa730::vf24()
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(this->f0x1b0_32 != 0 || this->f0x1dc_32 != 0 || this->f0x80_16 != 0), 1)) {
        return 0;
    }
    v1 = sub_140fbbe00(((struct class_14631d910 *)(((char *)((void *)this)) + 104)), 1);
    if ((uint8_t)v1 == 0) {
        v2 = this->f0x2b0_8;
        if (((v2 > -1) | (this->f0x2b3_8 ^ 1)) == 1) {
            return (this->f0x2b2_8 ^ 1) | (v2 < 0);
        }
    }
    return 0;
}

uint64_t class_1465a9a80::vf30()
{
    return sub_1402634d0(this);
}

int8_t class_1465b60b0::vf24()
{
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_145073c10())) + 3096) & 2) != 0), 0)) {
        this->f0x2f14_8 = 1;
    }
    sub_1451245b0(((char *)((void *)this)) + 408, 0);
    return 1;
}

void class_1465b8870::vf3()
{
    ((struct class_1465c0e40 *)((struct class_1465c0e40 *)((uint64_t)this + 24)))->vf10((uint64_t)(0));
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400016d0_33 *)(sub_1404e2c40(this->f0x50_32)))); return;
}

void sub_140260750(void *a1, void *a2)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 35))(a2);
    if ((v1 & 1) != 0) {
        sub_1402607b0(a1, 0, a2);
    }
    if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
        return;
    }
    sub_1402607b0(a1, 1, a2); return;
}

void sub_1402607b0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = VCALL(a3, 8)(a3);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1402611a0(&g_147590478, ((struct s_140004b40_0 *)(&g_147590c80)), (uint32_t)v1);
        v2 = ((char *)(a1)) + 69;
        *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
    } else {
        sub_1402611a0(&g_14758fc50, ((struct s_140004b40_0 *)(&g_147590458)), (uint32_t)v1);
        v3 = ((char *)(a1)) + 68;
        *(uint8_t *)v3 = *(uint8_t *)v3 - 1;
    }
    return;
}

uint128_t class_146628c60::vf49()
{
    if (this->f0x6fe_8 != 1) {
        return class_146629a40__vf49((struct class_146629a40 *)this);
    }
    return this->f0x6e4_32;
}

void sub_140260830(struct s_140260830_0 *a1)
{
    struct s_140260830_32 *v1;
    uint16_t v2, v5;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_140260830_32 *)a1->f0x48_64;
    v2 = v1->f0x1e_16;
    if (((uint8_t)v2 & 2) == 0) {
        v3 = v2;
        v1->f0x1e_16 = v3 & 0xfffd;
        return;
    }
    v4 = sub_1404cc960(((void *)(a1->f0x40_64)), v1);
    v1 = (struct s_140260830_32 *)a1->f0x48_64;
    v5 = v1->f0x1e_16;
    if ((uint8_t)v4 == 0) {
        v3 = v5;
        v1->f0x1e_16 = v3 & 0xfffd;
        return;
    }
    v1->f0x1e_16 = v5 & 0xfffb;
    if (((uint8_t)v5 & 8) == 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 21))(a1, v1)   == 0), 0)) {
            VCALL(a1, 32)(a1); return;
        }
    }
    sub_140261250(a1); return;
}

uint64_t class_1465ab810__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce058)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14abce058)))));
}

int8_t class_1465aa3d0::vf25()
{
    struct s_1402608d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1402608d0_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = (uint8_t)sub_14044aa70(*(uint32_u *)(v1->f0x20_64 + 612), v1->f0x9c_32) ^ 1;
    return v2;
}

void *sub_140260900(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint64_t v4, v8;
    void *v6;
    struct s_140260900_32 *v7;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14ab7f560;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab7f560, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a1 * 600 + (uint64_t)g_14ab7ef50 + (uint64_t)a2 * 24;
            v5 = *(uint32_u *)(v4 + 288);
            if (v5 == 0) {
                v6 = NULL;
            } else {
                v7 = ((struct s_140260900_32 *)(*(ptr_u *)(*(uint64_u *)(v4 + 280) + ((uint64_t)(a3 % v5) << 3))));
                if (v7 == NULL) {
                    v6 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f560)));
                    return v6;
                }
                while (v7->f0x0_32 != a3) {
                    v7 = (struct s_140260900_32 *)v7->f0x190_64;
                    if (v7 == NULL) {
                        v6 = NULL;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f560)));
                        return v6;
                    }
                }
                v6 = ((char *)((void *)v7)) + 8;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f560)));
            return v6;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_14ab7f560, v1, v1 + 256);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_14ab7f568 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_14ab7f568;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_14ab7f568;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_14ab7f568, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_14ab7f568;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180(&g_14ab7f568, 1, &local_48) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_14ab7f568, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void *sub_140260a80(struct s_140260a80_0 *a1, void *a2, uint64_t a3)
{
    struct s_140260a80_32 *v1;
    uint32_t v2, v6, v11;
    void *v3, *v5, *v8, *v10;
    uint64_t v4, v9, v14;
    struct s_144dd3550_0 *v7;
    struct s_144dd3550_0 *v12;
    struct s_144dd3550_0 *v13;
    uint32_t local_44;

    if (a1 == NULL) {
        return a2;
    }
    if ((uint32_t)sub_144e66270(a1->f0xf0_32) == 0) {
        if ((uint32_t)sub_1420db290(a1) != 0) {
            v1 = (struct s_140260a80_32 *)sub_1443dcf30(a1, (uint16_t)((uint32_t)a3 == 0 ? (uint32_t)a3 : (uint32_t)(a3 >> 32)), 0);
            if (v1 != NULL) {
                if (__builtin_expect(!!((uint32_t)sub_144e66270(v1->f0xf0_32) != 0), 0)) {
                    v2 = v1->f0xf0_32;
                    goto L_b3;
                }
                if (v1->f0x198_32 != 0) {
                    if (a2 == NULL) {
                        return a2;
                    }
                    v3 = ((char *)((void *)v1)) + 412;
                    v4 = 0;
                    do {
                        if ((uint32_t)sub_144e66270(*(uint32_u *)v3) == 0) goto continue_b15;
                        v5 = ((char *)(v3)) + 4;
                        if ((uint32_t)sub_144e66270(*(uint32_u *)v5) == 0) goto continue_b15;
                        v6 = *(uint32_u *)v3;
                        v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(((void *)(v6)), &local_44);
                        if (((uint64_t)(sub_144dd3550(v7, local_44, 10))) == (uint64_t)a2) {
                            v2 = *(uint32_u *)v5;
                            goto L_b3;
                        }
                    continue_b15:
                        v4 = v4 + 1;
                        v3 = ((char *)(v3)) + 8;
                    } while (v4 < v1->f0x198_32);
                }
            }
        }
        if (a1->f0x198_32 == 0) {
            return a2;
        }
        if (a2 == NULL) {
            return a2;
        }
        v8 = ((char *)((void *)a1)) + 412;
        v9 = 0;
        do {
            if ((uint32_t)sub_144e66270(*(uint32_u *)v8) == 0) goto continue_b22;
            v10 = ((char *)(v8)) + 4;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v10) == 0) goto continue_b22;
            v11 = *(uint32_u *)v8;
            v12 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v11)), &local_44);
            if (((uint64_t)(sub_144dd3550(v12, local_44, 10))) == (uint64_t)a2) {
                v2 = *(uint32_u *)v10;
                goto L_b3;
            }
        continue_b22:
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 8;
        } while (v9 < a1->f0x198_32);
        return a2;
    }
    v2 = a1->f0xf0_32;
L_b3:
    v13 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v2)), &local_44);
    v14 = ((uint64_t)(sub_144dd3550(v13, local_44, 10)));
    a2 = (void *)(v14 != 0 ? v14 : (uint64_t)a2);
    return a2;
}

int32_t sub_140260c70(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v7, v10, v11, v20, v22, v24, v32, v34, v36;
    bool v3, v6, v21, v26, v30, v33, v38, v42;
    void *v8, *v12;
    uint64_t v9, v13, v14, v19, v31;
    struct s_140260c70_32 *v15, *v17;
    float v16;
    uint128_t v18;
    int64_t v23, v25, v27, v28, v29, v35, v37, v39, v40, v41;
    uint8_t local_188[256];
    uint8_t local_88[32];
    uint8_t local_68[16];

    *(ptr_u *)&local_88[24] = a2;
    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e713d0;
            for (;;) {
            continue_b18:
                if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 1)) {
                    v5 = atomic_cas32((uint64_t)&g_149e713d0, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    __chkstk();
                    v7 = *(uint32_u *)&g_14a9f3f1c;
                    v8 = *(ptr_u *)&g_14a9f3f20;
                    *(ptr_u *)&local_88[8] = local_188;
                    *(uint64_u *)local_88 = 32;
                    v9 = *(uint64_u *)&local_88[24];
                    sub_144daa7b0(v9, v7, v8, ((struct s_140003fc0_0 *)(local_88)));
                    sub_144daa7b0(v9, *(uint32_u *)&g_14a9f3eec, ((void *)(*(uint64_u *)&g_14a9f3ef0)), ((struct s_140003fc0_0 *)(local_88)));
                    v10 = *(uint32_u *)&local_88[4];
                    if (v10 == 0) {
                        v11 = 0;
                    } else {
                        *(uint64_u *)&local_88[16] = a3;
                        v12 = *(ptr_u *)&local_88[8];
                        v13 = (uint64_t)v10 << 3;
                        v14 = 0;
                        v15 = NULL;
                        v16 = 0.0f;
                        do {
                            v17 = ((struct s_140260c70_32 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                            if (v17 == NULL) goto continue_b41;
                            *(uint128_t *)local_68 = *(uint128_t *)a1;
                            if ((uint8_t)sub_144e97680(v17->f0x64_32, ((struct s_14005acb0_0 *)(v17->f0x68_64)), local_68) == 0) goto continue_b41;
                            v18 = sub_1450c6c60(v17->f0x64_32, ((struct s_14005acb0_0 *)(v17->f0x68_64)));
                            if (v15 == NULL || v16 > as_f32((uint32_t)v18)) {
                                v15 = v17;
                                v16 = as_f32((uint32_t)v18);
                            }
                        continue_b41:
                            v14 = v14 + 8;
                        } while (v13 != v14);
                        if (v15 == NULL) {
                            v11 = 0;
                        } else {
                            v11 = (uint32_t)sub_14486fb40(v15->f0xb4_32, ((void *)(v15->f0xb8_64)), *(uint64_u *)&local_88[24], ((struct s_14486fb40_3 *)(*(uint64_u *)&local_88[16])));
                        }
                    }
                    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e71400)), 0);
                    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713e8)), 0);
                    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713d0)), 1);
                    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713b8)), 1);
                    return v11;
                }
                v19 = v4;
                v20 = atomic_cas32((uint64_t)&g_149e713d0, v4, v4 + 256);
                v21 = v4 == v20;
                if (v4 != v20) {
                    v4 = v21 ? v19 : (uint64_t)v20;
                    continue;
                }
                v22 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                v23 = *(uint64_u *)&g_149e713d8;
                v24 = v22;
                while (v24 != 0) {
                    if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                        pause();
                        v23 = *(uint64_u *)&g_149e713d8;
                    } else {
                        v25 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                        v26 = v23 == v25;
                        v27 = v26 ? v23 : v25;
                        if (v23 == v27) {
                            v4 = v19;
                            goto continue_b18;
                        }
                        v23 = v27;
                    }
                    v24 = v24 - 1;
                }
                v28 = *(uint64_u *)&g_149e713d8;
                do {
                    *(uint64_u *)local_68 = v28;
                    for (; v28 <= 4294967295; v28 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(&g_149e713d8, 1, local_68) != 0) {
                            v4 = v19;
                            goto continue_b18;
                        }
                    }
                    v29 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v30 = v28 == v29;
                    v28 = v30 ? v28 : v29;
                } while (*(uint64_u *)local_68 != (uint64_t)v28);
                v4 = v19;
            }
        } else {
            v31 = v1;
            v32 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
            v33 = v1 == v32;
            if (v1 != v32) {
                v1 = v33 ? v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            v35 = *(uint64_u *)&g_149e713c0;
            v36 = v34;
            while (v36 != 0) {
                if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                    pause();
                    v35 = *(uint64_u *)&g_149e713c0;
                } else {
                    v37 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) {
                        v1 = v31;
                        goto continue_b1;
                    }
                    v35 = v39;
                }
                v36 = v36 - 1;
            }
            v40 = *(uint64_u *)&g_149e713c0;
            do {
                *(uint64_u *)local_68 = v40;
                for (; v40 <= 4294967295; v40 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_68) != 0) {
                        v1 = v31;
                        goto continue_b1;
                    }
                }
                v41 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v42 = v40 == v41;
                v40 = v42 ? v40 : v41;
            } while (*(uint64_u *)local_68 != (uint64_t)v40);
            v1 = v31;
        }
    }
}

void sub_140260fd0(struct s_140260fd0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct s_1409519a0_0 *v5;
    void *v6, *v7;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a1->f0x18_64 + v2)));
            if (v5 != NULL) {
                sub_1409519a0(v5, (uint8_t)a2, 0x7585d45d);
                v4 = a1->f0x14_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 8;
            if (v3 >= v4) break;
            a2 = (uint32_t)a2;
        }
    }
    a1->f0x14_32 = 0;
    v6 = ((char *)((void *)a1)) + 32;
    v7 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(((v7 == NULL) | (v6 == v7)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x18_64 = (uint64_t)v6;
    a1->f0x10_32 = 4;
    return;
}

int32_t sub_140261080(struct s_140261080_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140261080_33 *v2;
    float v3, v6;
    struct s_140261080_34 *v4;
    struct s_140261080_35 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xb0_64 == *(uint64_u *)(*(uint64_u *)&g_14ab5cdf8 + 3992)) {
        return v1;
    }
    if ((a1->f0x120_8 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_140261080_33 *)sub_140261170(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0.0f;
    } else {
        v3 = f32_max_x86(0.0f, v2->f0xc_f32);
    }
    v4 = (struct s_140261080_34 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x6e24e5b7);
    if (v4 != NULL) {
        v5 = (struct s_140261080_35 *)v4->f0x238_64;
        if (v5 != NULL) {
            v3 = f32_max_x86(v3, v5->f0x2c_f32);
        }
        if (v4->f0x445_8 != 0) {
            v3 = v3 * 3.0f;
        }
    }
    if (v3 > 0.0f) {
        if (a2 != 0) {
            v3 = v3 + 10.0f;
        }
        v6 = a1->f0x5f0_f32;
        if (v3 * v3 > v6 * v6) {
            return v1;
        }
    }
    return 0;
}

void *sub_140261170(void *a1)
{
    struct s_140261170_32 *v1;
    void *v2;

    v1 = (struct s_140261170_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x172feb5a);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

void sub_1402611a0(void *a1, struct s_140004b40_0 *a2, uint32_t a3)
{
    int32_t v1, v2, v3, v4, v7, v10;
    void *v5, *v9;
    uint64_t v6, v12;
    uint8_t v8, v11;

    sub_140004b40(a2);
    if (a3 == 0) {
        sub_144d9dab0(a2); return;
    }
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        sub_144d9dab0(a2); return;
    }
    v2 = v1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((char *)(a1)) + 8;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = *(uint32_u *)(((char *)(a1)) + (v6 << 3) + 8);
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 == a3) | (v7 == 0)) == 0), 0)) {
        v9 = ((char *)(a1)) + 16;
        for (;;) {
            v6 = (uint32_t)(((uint64_t)v9 + (v6 << 3) - (uint64_t)v5) >> 3) & v2;
            v10 = *(uint32_u *)(((char *)(v5)) + (v6 << 3));
            v11 = v10 != 0;
            v8 = v11;
            if ((v11 & (v10 != a3)) == 0) break;
        }
    }
    if (v8 != 0) {
        v12 = (uint64_t)v5 + (v6 << 3) + 4;
        *(uint16_u *)v12 = *(uint16_u *)v12 - 1;
    }
    sub_144d9dab0(a2); return;
}

void sub_140261250(struct s_140261250_0 *a1)
{
    uint64_t v1, v8, v9;
    uint16_t v2;
    struct s_140261250_33 *v3;
    struct s_140261250_32 *v4;
    struct s_140261250_34 *v5;
    void *v6;
    struct s_140261250_35 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x48_64 + 30;
    v2 = *(uint16_u *)v1;
    if (((uint8_t)v2 & 8) != 0) {
        *(uint16_u *)v1 = v2 & 0xfffd;
    } else {
        *(uint16_u *)v1 = v2 | 8;
        v3 = (struct s_140261250_33 *)a1->f0x40_64;
        if ((uint8_t)sub_144ddb170(v3->f0xa0_16) == 0) {
            VCALL(v3, 27)(v3);
            v3 = (struct s_140261250_33 *)a1->f0x40_64;
        }
        v3->f0xa4_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 13))(v3);
        sub_140261360(sub_1452cda10(((void *)(a1->f0x40_64))), a1);
        VCALL(a1, 31)(a1);
        v4 = (struct s_140261250_32 *)a1->f0x48_64;
        v4->f0x1e_16 = v4->f0x1e_16 & 0xfff9;
        v5 = (struct s_140261250_34 *)v4->f0x8_64;
        if (v5 == NULL) {
            return;
        }
        if ((uint32_t)sub_144e66270(v5->f0xc_32) == 0) {
            return;
        }
        v6 = (void *)sub_144dd26c0(((struct class_1465fb480 *)(a1->f0x40_64)));
        if (v6 != NULL) {
            v7 = (struct s_140261250_35 *)VCALL(v6, 44)(v6);
            if (v7 != NULL) {
                v8 = v7->f0xa8_32;
                *(uint128_t *)local_28 = 0;
                sub_1414a5530(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 8) + 12), ((char *)((void *)a1)) + 80, ((uint64_t)(local_28)), v8);
                sub_1407b0760(((struct s_1404cd4d0_32 *)(local_28)));
                v9 = *(uint64_u *)&local_28[8];
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
    }
    return;
}

void sub_140261360(void *a1, void *a2)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 35))(a2);
    if ((v1 & 1) != 0) {
        sub_1402613c0(a1, 0, a2);
    }
    if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
        return;
    }
    sub_1402613c0(a1, 1, a2); return;
}

void sub_1402613c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = VCALL(a3, 8)(a3);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1402616c0(((struct s_140005030_32 *)(&g_147590478)), ((struct s_140004b40_0 *)(&g_147590c80)), (uint32_t)v1);
        v2 = ((char *)(a1)) + 69;
        *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
    } else {
        sub_1402616c0(((struct s_140005030_32 *)(&g_14758fc50)), ((struct s_140004b40_0 *)(&g_147590458)), (uint32_t)v1);
        v3 = ((char *)(a1)) + 68;
        *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    }
    return;
}

int32_t class_1461d25b0::vf31()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14aa31a7c;
    this->f0xa0_32 = v1;
    return v1;
}

void class_1465fb190::vf27()
{
    if (*(uint64_u *)(this->vt->vf44__purecall(this)   + 72) == 0) {
        return;
    }
    sub_140261460(this); return;
}

void sub_140261460(struct class_1465fb190 *a1)
{
    sub_140261cb0(a1); return;
}

int32_t class_1465fb670::vf3()
{
    sub_140261490(this);
    return ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf3();
}

void sub_140261490(struct class_1465fb670 *a1)
{
    if (a1->f0x298_32 != 255) {
        sub_14037ef50(((struct class_146629ec0 *)(((char *)((void *)a1)) + 608))); return;
    }
    return;
}

void sub_1402614b0(struct s_1402614b0_0 *a1)
{
    struct s_1402614b0_32 *v1;
    uint16_t v2;
    uint32_t v3;

    v1 = (struct s_1402614b0_32 *)a1->f0x48_64;
    if ((*(uint8_t *)(v1->f0x8_64 + 4) & 1) != 0) {
        return;
    }
    v2 = v1->f0x1e_16;
    if (((uint8_t)v2 & 0x20) == 0) {
        return;
    }
    v3 = (uint32_t)v2 & 0xffdf;
    v1->f0x1e_16 = v3;
    if ((v2 >> 8) & 1) {
        v1->f0x1e_16 = (uint32_t)v2 & 0xfedf;
        if (__builtin_expect(!!(v1->f0x1d_8 != 0), 0)) {
            VCALL(a1, 16)(a1, v3);
            v1 = (struct s_1402614b0_32 *)a1->f0x48_64;
        }
    }
    if (v1->f0x1d_8 == 0) {
        v1->f0x1e_8 = v1->f0x1e_8 & 0xfc;
        sub_140260620(v1, ((struct s_1401a26c0_32 *)(sub_1452cda10(((void *)(a1->f0x40_64)))))); return;
    }
    return;
}

void class_1465b8830::vf3()
{
    void *v1, *v3;
    uint128_t v2, v5, v6, v7, v8, v9, v10;
    v256_t v4, v12;
    uint64_t v11;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = ((char *)((void *)this)) + 64;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 288;
    ((struct class_1465bba50 *)((struct class_1465bba50 *)v3))->vf10((uint64_t)(0));
    v4 = *(v256_u *)(((char *)((void *)this)) + 144);
    *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)(((char *)((void *)this)) + 176);
    *(v256_u *)(((char *)((void *)this)) + 16) = v4;
    v5 = *(uint128_t *)v1;
    local_78 = v_sub16x8(v5, v2);
    v6 = v_shuffle32x4(v_fsub32x4(v5, v2), local_78, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 1e-6f) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v11);
        this->f0x1f0_32 = v11;
    }
    sub_14037fea0(((struct class_1465bbed0 *)(v3)));
    v12 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)this)) + 240) = *(v256_u *)local_48;
    *(v256_u *)(((char *)((void *)this)) + 208) = v12;
    return;
}

int8_t class_1461d7390::vf24()
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_1450903f0(this->f0x38ac_32) != 0) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 0x38a0;
    if ((uint8_t)sub_145050280(v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1450502a0(v1) == 0), 0)) {
            if ((uint8_t)sub_140261680(this) == 0) {
                v2 = sub_1402616a0(this);
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_140261680(struct class_1461d7390 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_140261c60(((struct s_140001550_33 *)(((char *)((void *)a1)) + 0x6d28))) != -1;
    return v1;
}

int8_t sub_1402616a0(struct class_1461d7390 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_140261f60(((struct s_140001550_33 *)(((char *)((void *)a1)) + 0x7078))) != -1;
    return v1;
}

void sub_1402616c0(struct s_1402616c0_0 *a1, struct s_140004b40_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v9, v12, v17, v19, v20, v21;
    bool v5;
    void *v7, *v11, *v15, *v16, *v22;
    uint64_t v8, v14, v18, v23;
    uint8_t v10, v13;

    sub_140004b40(a2);
    v1 = a1->f0x0_32;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v1 == 0;
    if (!v5 && a3 != 0) {
        v6 = v1 - 1;
        v7 = ((char *)((void *)a1)) + 8;
        v8 = v4 & v6;
        v9 = *(uint32_u *)(((char *)((void *)a1)) + (v8 << 3) + 8);
        v10 = v9 != 0;
        if (__builtin_expect(!!(((v9 == a3) | (v9 == 0)) == 0), 1)) {
            v11 = ((char *)((void *)a1)) + 16;
            for (;;) {
                v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - (uint64_t)v7) >> 3) & v6;
                v12 = *(uint32_u *)(((char *)(v7)) + (v8 << 3));
                v13 = v12 != 0;
                v10 = v13;
                if ((v13 & (v12 != a3)) == 0) break;
            }
        }
        if (v10 != 0) {
            v14 = (uint64_t)v7 + (v8 << 3) + 4;
            *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
            sub_144d9dab0(a2); return;
        }
    }
    v15 = ((char *)((void *)a1)) + 8;
    v16 = ((char *)((void *)a1)) + 16;
    if (__builtin_expect(!!(v5), 1)) {
        __trap("bp");
    }
    v17 = v1 - 1;
    v18 = v4 & v17;
    v19 = *(uint32_u *)(((char *)(v15)) + (v18 << 3));
    if (v19 != a3) {
        if (v19 != 0) {
            for (;;) {
                v18 = (uint32_t)(((uint64_t)v16 + (v18 << 3) - (uint64_t)v15) >> 3) & v17;
                v20 = *(uint32_u *)(((char *)(v15)) + (v18 << 3));
                if (v20 == a3) goto L_b24;
                if (v20 == 0) break;
            }
        }
        v21 = a1->f0x4_32;
        v22 = ((char *)(v15)) + (v18 << 3);
        if (v21 == v1 * 75 / 100) {
            __trap("bp");
        }
        *(uint32_u *)v22 = a3;
        a1->f0x4_32 = v21 + 1;
        for (;;) {
            if (v1 == (uint32_t)v18) {
                v23 = v1;
                break;
            }
            v23 = (uint32_t)v18;
            if (*(uint32_u *)(((char *)(v15)) + (v23 << 3)) != 0) break;
            v18 = (uint32_t)v18 + 1;
        }
        *(uint16_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v23 << 3) + 4) = 1;
        sub_144d9dab0(a2); return;
    }
L_b24:
    if (v1 == (uint32_t)v18) {
        sub_144d9dab0(a2); return;
    }
    for (;;) {
        if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v18 << 3)) != 0) {
            sub_144d9dab0(a2); return;
        }
        if (v17 != (uint32_t)v18) {
            v18 = (uint32_t)(v18 + 1);
        } else {
            break;
        }
    }
    sub_144d9dab0(a2); return;
}

uint64_t class_1461d7390::vf33()
{
    sub_1409952f0(((struct class_1461ddad0 *)(((char *)((void *)this)) + 0x38a0)));
    sub_140995250(this);
    sub_140995520(this);
    return sub_145436730(this);
}

void class_1465b8db0::vf3()
{
    void *v1, *v2, *v3, *v15;
    uint8_t v4, v6;
    uint32_t v5, v10, v12, v14;
    uint64_t v7, v8;
    struct s_1402618a0_32 *v9;
    uint128_t v11;
    struct s_1402618a0_33 *v13;
    v256_t v16;
    uint8_t local_68[64];

    v1 = ((char *)((void *)this)) + 400;
    v2 = ((char *)((void *)this)) + 96;
    *(v256_u *)(((char *)((void *)this)) + 336) = *(v256_u *)v1;
    v3 = ((char *)((void *)this)) + 368;
    *(v256_u *)(((char *)((void *)this)) + 304) = *(v256_u *)v3;
    v4 = this->f0xa0_8;
    v5 = this->f0x1b8_32;
    v6 = (((v4 & 2) >> 1) | v4) & 1;
    this->f0x1bc_8 = v6;
    if (v6 != 0) {
        this->f0x1b4_32 = this->f0x1b0_32;
    }
    ((struct class_1465bbb40 *)((struct class_1465bbb40 *)v2))->vf10((uint64_t)(0), (uint64_t)(&v7));
    if ((this->f0xa0_8 & 1) != 0) {
        v8 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        v8 = sub_1406534e0(((struct class_1465bbb40 *)(v2)));
    }
    this->f0x1bd_8 = v8;
    v9 = (struct s_1402618a0_32 *)this->f0x98_64;
    v10 = v9->f0x64_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = 0;
    } else {
        v13 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v9->f0x68_64 + ((uint64_t)(v10 - 1) << 3))));
        v14 = v13->f0xc_32;
        if (v14 == 0) {
            v11 = 0;
            v12 = v10;
        } else {
            v15 = *(ptr_u *)(*(uint64_u *)(v13->f0x10_64 + ((uint64_t)(v14 - 1) << 3)) + 8);
            v11 = VCALL(v15, 7)(v15, v13);
            v12 = *(uint32_u *)(this->f0x98_64 + 100);
        }
    }
    this->f0x1b0_32 = v11;
    this->f0x1b8_32 = v12;
    if (v5 != v12) {
        this->f0x1bc_8 = 1;
        this->f0x1b4_32 = v11;
    }
    sub_14535e340(this, local_68);
    v16 = *(v256_u *)local_68;
    *(v256_u *)v1 = *(v256_u *)&local_68[32];
    *(v256_u *)v3 = v16;
    return;
}

void sub_1402619d0(struct s_1402619d0_0 *a1)
{
    sub_140261f20(a1->f0x6c_32, ((void *)(a1->f0x70_64))); return;
}

void class_1465bba50::vf10(uint64_t x1)
{
    struct class_1465bba50 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0), 0)) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_1406b72c0();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}

void class_1465c0e40::vf10(uint64_t x1)
{
    struct class_1465c0e40 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0), 0)) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_1420b7d80();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}

int32_t sub_140261c60(struct s_140261c60_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)((void *)a1)) + v3 + 24) != 0) break;
        v3 = v3 + 24;
        if (v2 == v3) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(v3 >> 3) * 0xaaaaaaab;
}

void sub_140261cb0(struct class_1465fb190 *a1)
{
    uint16_t v1, v3, v5, v6;
    uint64_t v2, v4;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14764b4d8)));
    if (__builtin_expect(!!(a1->f0x8_32 != 0), 0)) {
        a1->f0xc_32 = *(uint32_u *)&g_14aa31a7c;
    }
    if (a1->f0xa0_16 != 0xffff) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14764b4d8))); return;
    }
    v1 = *(uint16_u *)&g_149e68a1a;
    if (v1 != 2048) {
        *(uint16_u *)&g_149e68a1a = v1 + 1;
        v2 = ((uint64_t)v1 << 1) + (uint64_t)g_149e679f8;
        v3 = *(uint16_u *)v2;
        v4 = (uint32_t)v3 << 4;
        *(ptr_u *)(g_149e5b5d0 + v4) = a1;
        v5 = *(uint16_u *)&g_149e68a18;
        if (v5 == 0xffff) {
            v6 = v3;
        } else {
            *(uint16_u *)(g_149e5b5da + ((uint32_t)v5 << 4)) = v3;
            *(uint16_u *)(g_149e5b5d8 + v4) = v5;
            v6 = *(uint16_u *)v2;
        }
        *(uint16_u *)&g_149e68a18 = v6;
        *(uint16_u *)v2 = 0xffff;
        a1->f0xa0_16 = *(uint16_u *)&g_149e68a18;
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_14764b4d8))); return;
}

uint64_t class_1461d7390::vf31()
{
    sub_1452ce510(this, 0);
    sub_1452ce510(this, 1);
    sub_1452ce510(this, 2);
    sub_1452ce510(this, 3);
    sub_1452ce510(this, 4);
    sub_1452ce510(this, 5);
    return ((uint64_t)(sub_1452ce510(this, 6)).reg[0]);
}

int8_t sub_140261e00(void *a1)
{
    uint128_t local_28;
    uint8_t local_18[24];

    local_28 = *(uint128_t *)a1;
    return sub_140a826c0(&local_28, local_18);
}

void sub_140261e30(struct s_140261e30_0 *a1)
{
    struct s_140261e30_33 *v1;
    uint32_t v2;
    struct s_140261e30_32 *v3;
    void *v4;
    int32_t v5;

    if (a1->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 16));
    v2 = 0;
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14758fc30));
    do {
        v4 = *(ptr_u *)(v3->f0x0_64 + *(uint16_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3) + 4) * v3->f0x8_32);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            VCALL(v4, 18)(v4);
            v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14758fc30));
        }
        v5 = v2 + 1;
        if (v5 < v1->f0x10_16) {
            v2 = v5;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void class_1465a9c60::vf18(uint64_t a2)
{
    this->f0x4a9_8 = this->f0x4a9_8 | 0x20;
    if (a2 != 0) {
        this->f0x3b0_64 = a2;
    }
    return;
}

void class_1461d7e60::vf30()
{
    struct s_1402626c0_0 *v1;
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), 0xf0a244ef, ((uint64_t)(local_1008)), 4096);
    v1 = (struct s_1402626c0_0 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_1402626c0(v1);
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return;
}

void sub_140261f20(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        for (;;) {
            sub_1408925f0(a2);
            a2 = ((char *)(a2)) + 8;
            v2 = v1 - 8;
            if (v1 == 8) break;
            v1 = v2;
        }
    }
    return;
}

int32_t sub_140261f60(struct s_140261f60_0 *a1)
{
    uint32_t v1, v6, v7, v8, v9;
    struct s_140261f60_32 *v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499fc910));
    v3 = ((char *)((void *)a1)) + 8;
    v4 = v3;
    v5 = (uint64_t)v1 << 3;
    for (;;) {
        if (*(uint32_u *)(((char *)(v4)) + 4) == 0) goto continue_140261fc1;
        v6 = *(uint32_u *)v4;
        if (v6 == 0x1ffff) goto continue_140261fc1;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((v6 ^ v7) <= 0x1ffff && (v8 = v2->f0x30_32, (v7 & v8) == v8) && v2->f0x0_64 != 0) {
            v9 = (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 3);
            break;
        }
    continue_140261fc1:
        if (v5 == 8) {
            v9 = 0xffffffff;
            break;
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    return v9;
}

int32_t sub_140261fe0(struct s_140261fe0_0 *a1)
{
    struct s_140261fe0_32 *v1;
    void *v2, *v3;
    uint32_t v4, v6, v7;
    struct s_140261fe0_33 *v5;
    uint16_t v8;
    int32_t v9;

    if (a1->f0x20_16 == 0) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14758fc30));
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 16));
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint16_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3) + 4);
        if ((~*(uint32_u *)(((char *)(v3)) + ((uint64_t)v8 << 2)) & v4) == 0) {
            v7 = v7 + 1 - (*(uint64_u *)(((char *)(v2)) + v8 * v1->f0x8_32) == 0);
        }
        v9 = v6 + 1;
        if (v9 < v5->f0x10_16) {
            v6 = v9;
        } else {
            v6 = 0;
            v5 = NULL;
        }
    } while (((v5 != NULL) | (v6 != 0)) != 0);
    return v7;
}

struct class_1465fb670 *class_1465fb670::deleting_dtor(uint32_t a2)
{
    struct s_140262060_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149d27440));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465fb670::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1465fb670_vtbl *)((void *)&g_1465fb670));
    this->f0x260_64 = (uint64_t)&g_14662f8e0;
    v1 = (struct s_1450cb0e0_0 *)this->f0x2a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 672);
    }
    this->f0x2a0_64 = 0;
    ((struct class_1461d2350 *)((struct class_1461d2350 *)((uint64_t)this + 304)))->dtor();
    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->ctor_2(); return;
}

uint64_t class_1466309d0::vf23()
{
    uint32_t v1;
    struct s_1408925f0_16 *v2;
    void *v3;
    uint64_t v4;

    v1 = this->f0x74_32;
    if (v1 == 0) {
        v2 = (struct s_1408925f0_16 *)(uint64_t)v1;
    } else {
        v3 = ((char *)((void *)this)) + 184;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            v2 = (struct s_1408925f0_16 *)sub_1408925f0(v3);
            v3 = ((char *)(v3)) + 144;
            v4 = v4 - 144;
        } while (v4 != 0);
    }
    return (uint64_t)v2;
}

uint64_t class_1465aa040::vf33()
{
    void *v1, *v2, *v3, *v4, *v5, *v8;
    struct s_1402621f0_32 *v6;
    uint32_t v7, v10;
    struct s_1402621f0_33 *v9;

    v1 = ((char *)((void *)this)) + 168;
    v2 = ((char *)((void *)this)) + 172;
    v3 = ((char *)((void *)this)) + 176;
    v4 = ((char *)((void *)this)) + 180;
    v5 = (void *)this->f0x40_64;
    v6 = (struct s_1402621f0_32 *)VCALL(v5, 19)(v5, 0, 0);
    if (v6 != NULL) {
        v7 = (int16_t)v6->f0x34c_16;
        sub_1402622f0(v6, v1, v7);
        sub_1402622f0(v6, v2, v7);
        sub_1402622f0(v6, v3, v7);
        sub_1402622f0(v6, v4, v7);
    }
    v8 = (void *)this->f0x40_64;
    v9 = (struct s_1402621f0_33 *)VCALL(v8, 19)(v8, 0, 1);
    if (v9 != NULL) {
        v10 = (int16_t)v9->f0x34c_16;
        sub_1402622f0(v9, v1, v10);
        sub_1402622f0(v9, v2, v10);
        sub_1402622f0(v9, v3, v10);
        sub_1402622f0(v9, v4, v10);
    }
    return ((uint64_t)(((struct class_1461d25b0 *)((struct class_1461d25b0 *)this))->vf33()));
}

void sub_1402622f0(void *a1, void *a2, uint32_t a3)
{
    int32_t v1;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        if ((uint32_t)v1 == a3) {
            sub_1452cdbc0(a1, 0, 0xffffffff, -1.0f);
        }
        *(uint32_u *)a2 = 0xffffffff;
    }
    return;
}

struct s_1400b2010_0 *class_1461d25b0::vf33()
{
    struct s_140262330_16 *v1;

    sub_140a9f920(this);
    v1 = (struct s_140262330_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 & 0xfffe;
    return v1;
}

uint64_t sub_140262350(struct s_140262350_0 *a1, uint64_t a2)
{
    struct s_140262350_32 *v1;
    void *v2, *v4;
    uint64_t v3, v9;
    uint32_t v5, v7;
    struct s_144dd3550_0 *v6;
    struct s_144dd3550_0 *v8;
    uint32_t local_40;
    uint32_t local_3c;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140262350_32 *)sub_140262460(((void *)(sub_14506c3d0(a1->f0x9c_32))));
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x80_32 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + 132;
    v3 = 0;
    for (;;) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)v2) != 0) {
            v4 = ((char *)(v2)) + 4;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v4) != 0) {
                v5 = *(uint32_u *)v2;
                v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v5)), &local_40);
                if (((uint64_t)(sub_144dd3550(v6, local_40, 10))) == a2) {
                    v7 = *(uint32_u *)v4;
                    v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(((void *)(v7)), &local_3c);
                    v9 = ((uint64_t)(sub_144dd3550(v8, local_3c, 10)));
                    return v9 != 0 ? v9 : a2;
                }
            }
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 8;
        if (v3 >= v1->f0x80_32) {
            return 0;
        }
    }
}

void *sub_140262460(void *a1)
{
    struct s_140262460_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140262460_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x86618e11);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

void class_1465a9a80::vf18(struct s_1402624a0_1 *a2, struct s_1402624a0_1 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_140cb1fd0_0 *v3;

    if (__builtin_expect(!!(this->f0x68_32 != 0xf7e733d1), 1)) {
        return;
    }
    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) == 0), 1)) {
        v1 = sub_144e66270(a2->f0x2a4_32);
        if ((uint32_t)v1 != (uint32_t)sub_144e66270(a3->f0x2a4_32)) {
            v2 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))));
            v3 = (struct s_140cb1fd0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0x461e92af);
            if (v3 != NULL) {
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 312)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 424)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 536)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 648)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 760)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 872)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 984)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 1096)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 1208)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 1320)), v3);
                sub_140cb1f20(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 1432)), v3);
                sub_1416572d0(this, this->f0x68_32, 0, 0, 1);
            }
        }
    }
    return;
}

int32_t class_1465aac30::vf24()
{
    uint32_t v1;

    if (!(0.0f >= this->f0x6ec_f32) || this->f0x6e4_32 != 0) {
        v1 = 0;
    } else if ((this->f0x715_8 & 1) != 0) {
        v1 = 0;
    } else {
        v1 = this->f0x6e8_32 == 0;
    }
    return v1;
}

int8_t sub_140262630(struct s_140262630_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4;
    int32_t v5, v6;
    uint8_t local_28[20];

    if (__builtin_expect(!!(a1->f0x410_32 != -1), 0)) {
        v1 = 1;
    } else {
        sub_14502d540(((struct s_14005d3e0_42 *)(local_28)));
        v2 = a1->f0x2b4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (void *)a1->f0x2b8_64;
            v4 = 1;
            v1 = 1;
            for (;;) {
                v5 = *(uint32_u *)&local_28[12];
                v6 = *(uint32_u *)(((char *)(v3)) + 12);
                if (v6 <= v5) {
                    if (v6 == v5 && *(uint32_u *)v3 != *(uint32_u *)local_28) break;
                } else {
                    v7 = *(uint32_u *)(((char *)(v3)) + 16);
                    *(uint32_u *)&local_28[16] = v7;
                    *(uint128_t *)local_28 = *(uint128_u *)v3;
                    v1 = v7;
                }
                v1 = v4 < v2;
                if (v4 != v2) {
                    v3 = ((char *)(v3)) + 20;
                    v4 = v4 + 1;
                } else {
                    break;
                }
            }
        }
    }
    return v1 & 1;
}

void sub_1402626c0(struct s_1402626c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)a1)) + 8)));
    sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)a1)) + 224)));
    sub_1402629a0(((struct class_1461d94a0 *)(a1)), 0xffffffff);
    sub_140262980(((struct s_140262980_0 *)(a1)));
    sub_140262af0(a1);
    sub_140262970(((struct s_1402630f0_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1);
    VCALL(a1, 14)(a1);
    a1->f0x294_32 = 0;
    v1 = a1->f0x298_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x298_64 = 0;
    a1->f0x290_32 = 0;
    a1->f0x2a4_32 = 0;
    v2 = a1->f0x2a8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x2a8_64 = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x2b4_32 = 0;
    v3 = a1->f0x2b8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x2b8_64 = 0;
    a1->f0x2b0_32 = 0;
    a1->f0x2c4_32 = 0;
    v4 = a1->f0x2c8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x2c8_64 = 0;
    a1->f0x2c0_32 = 0;
    a1->f0x2d4_32 = 0;
    v5 = a1->f0x2d8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x2d8_64 = 0;
    a1->f0x2d0_32 = 0;
    a1->f0x2e4_32 = 0;
    v6 = a1->f0x2e8_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x2e8_64 = 0;
    a1->f0x2e0_32 = 0;
    a1->f0x2f4_32 = 0;
    v7 = a1->f0x2f8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x2f8_64 = 0;
    a1->f0x2f0_32 = 0;
    a1->f0x304_32 = 0;
    v8 = a1->f0x308_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x308_64 = 0;
    a1->f0x300_32 = 0;
    a1->f0x314_32 = 0;
    v9 = a1->f0x318_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x318_64 = 0;
    a1->f0x310_32 = 0;
    a1->f0x380_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 448) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 908) = 0x400000000;
    *(uint64_u *)(((char *)((void *)a1)) + 916) = 0;
    a1->f0x39c_32 = *(uint32_u *)(g_1475a0c68 + ((uint64_t)*(uint8_t *)&g_1475a0c74 << 2));
    a1->f0x3a0_64 = 0x3f80000000000000;
    a1->f0x3ac_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 944) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 952) = 0x3f8000003f800000;
    a1->f0x3c0_64 = 0xffffffff00000000;
    a1->f0x3c8_64 = 0x3f800000;
    a1->f0x3d0_32 = 0;
    a1->f0x3d5_32 = 0;
    a1->f0x3d9_16 = 1;
    a1->f0x3dc_8 = 1;
    a1->f0x3dd_32 = 0;
    a1->f0x3e1_8 = 0;
    return;
}

void sub_140262970(struct s_1402630f0_0 *a1, void *a2)
{
    sub_1402630f0(a1, ((uint64_t)(a2))); return;
}

void sub_140262980(struct s_140262980_0 *a1)
{
    struct s_140262b70_0 *v1;

    v1 = (struct s_140262b70_0 *)a1->f0x1c0_64;
    if (v1 != NULL) {
        sub_140262b70(v1, a1); return;
    }
    return;
}

void sub_1402629a0(struct s_1402629a0_0 *a1, uint32_t a2)
{
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), 0xf0a244ef, ((uint64_t)(local_1018)), 4096);
    sub_140262a20(a1, a2);
    sub_145125260(a1, a2);
    sub_14042b530(a1, ((struct s_140837590_37 *)(((char *)((void *)a1)) + 864)), a2);
    a1->f0x3d4_8 = 0;
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return;
}

void sub_140262a20(struct s_140262a20_0 *a1, uint32_t a2)
{
    sub_140262a50(((struct class_1461d96f0 *)(a1)), a2);
    sub_145268460(a1, a2);
    a1->f0x3c4_32 = 0xffffffff;
    return;
}

void sub_140262a50(struct s_140262a50_0 *a1, uint32_t a2)
{
    sub_14042b530(((struct class_1461d94a0 *)(a1)), ((struct s_140837590_37 *)(((char *)((void *)a1)) + 824)), a2);
    sub_14042b530(((struct class_1461d94a0 *)(a1)), ((struct s_140837590_37 *)(((char *)((void *)a1)) + 872)), a2);
    if (__builtin_expect(!!(a1->f0x394_32 != 0), 0)) {
        a1->f0x394_32 = 3;
    }
    return;
}

uint64_t class_1461d96f0::vf14()
{
    struct s_140262aa0_32 *v1;

    this->f0x410_64 = 0;
    v1 = (struct s_140262aa0_32 *)this->f0x418_64;
    if (v1 == NULL) {
        return (__tailcall_value(uint64_t, (((struct class_1461d9250 *)((struct class_1461d9250 *)this))->vf14())));
    }
    v1->f0x60_64 = 0;
    this->f0x418_64 = 0;
    return (__tailcall_value(uint64_t, (((struct class_1461d9250 *)((struct class_1461d9250 *)this))->vf14())));
}

void class_1461d9250::vf14()
{
    this->f0x3e8_64 = 0;
    return;
}

uint128_t class_1461d9dc0::vf14()
{
    *(uint128_u *)(((char *)((void *)this)) + 1000) = 0;
    return 0;
}

void sub_140262af0(void *a1)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ce1dd0)));
    v1 = *(uint32_u *)&g_149ce1dc4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ce1dd0))); return;
    }
    v2 = *(ptr_u *)&g_149ce1dc8;
    v3 = v2;
    v4 = v1;
    for (; *(uint64_u *)v3 != (uint64_t)a1; v4 = v5) {
        v3 = ((char *)(v3)) + 48;
        v5 = v4 - 1;
        if (v4 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ce1dd0))); return;
        }
    }
    v6 = ((char *)(v3)) + 48;
    memmove(v3, v6, ((uint64_t)(((char *)(v2)) + (uint64_t)v1 * 48 - (uint64_t)v6)));
    *(uint32_u *)&g_149ce1dc4 = v1 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ce1dd0))); return;
}

int32_t sub_140262b70(struct s_140262b70_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v10, v12, v14, v16;
    bool v3, v13, v18, v22;
    void *v6;
    uint64_t v7, v8, v9, v11;
    uint64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    v1 = a1->f0x338_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x354_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 824)));
                return v5;
            }
            v6 = (void *)a1->f0x358_64;
            if (*(uint64_u *)v6 == (uint64_t)a2) {
                v7 = 0;
                v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            } else {
                v8 = (uint64_t)v4 - 1;
                v9 = 0;
                for (;;) {
                    if (v8 == v9) {
                        v5 = 0;
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 824)));
                        return v5;
                    }
                    v7 = v9 + 1;
                    if (*(uint64_u *)(((char *)(v6)) + (v9 << 3) + 8) != (uint64_t)a2) {
                        v9 = v7;
                    } else {
                        break;
                    }
                }
                v5 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v7 < v4);
            }
            v10 = v4 - 1;
            if (v10 != (uint32_t)v7) {
                *(uint64_u *)(((char *)(v6)) + (v7 << 3)) = *(uint64_u *)(((char *)(v6)) + ((uint64_t)v10 << 3));
                v7 = a1->f0x354_32 - 1;
            }
            a1->f0x354_32 = v7;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 824)));
            return v5;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 0x10000);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0x348_64 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = a1->f0x348_64;
            v16 = v14;
            for (;;) {
                if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                    pause();
                    v15 = a1->f0x348_64;
                } else {
                    v17 = atomic_cas64((uint64_t)&a1->f0x348_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = a1->f0x348_64;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 840, 1, &local_48) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&a1->f0x348_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}

int32_t class_1461d77f0::vf21()
{
    uint64_t rsi;
    struct s_140262ce0_32 *v1, *v7;
    uint32_t v2, v3, v5, v8, v10;
    uint64_t v4, v9, v11;
    struct s_140262ce0_33 *v6;
    uint8_t local_48[16];
    uint8_t local_38[20];

    v1 = (struct s_140262ce0_32 *)this->f0x68_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = v1->f0x14_32;
    if (v3 + 1 < 2) {
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0xffffffff00000000;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_38[16] = 0;
        if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_38)), v1->f0x4_64) == 0) {
            *(uint64_u *)(this->f0x68_64 + 20) = 0xfffffffefffffffe;
            v4 = 0xfffffffe;
        } else {
            sub_140263800(*(uint32_u *)&local_38[8], local_48, 0);
            v5 = *(uint32_u *)&local_48[4];
            v6 = ((struct s_140005030_32 *)(*(ptr_u *)&local_48[8]));
            if (v5 != 0) {
                v7 = (struct s_140262ce0_32 *)this->f0x68_64;
                v7->f0x14_32 = v6->f0x0_32;
                if (__builtin_expect(!!(v5 == 1), 0)) {
                    v8 = 0xfffffffe;
                } else {
                    v8 = v6->f0x4_32;
                }
                v7->f0x18_32 = v8;
                sub_144d9c130(((uint64_t)(v6)));
                v4 = *(uint32_u *)(this->f0x68_64 + 20);
            } else {
                *(uint64_u *)(this->f0x68_64 + 20) = 0xfffffffefffffffe;
                if (v6 == NULL) {
                    v4 = 0xfffffffe;
                } else {
                    sub_144d9c130(((uint64_t)(v6)));
                    v4 = *(uint32_u *)(this->f0x68_64 + 20);
                }
            }
        }
    } else {
        v4 = v3;
    }
    if ((uint32_t)v4 == -2) {
        return v2;
    }
    sub_144e65ca0(local_38, v4);
    v9 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e581c0)), *(uint32_u *)local_38, 0xffffffff, 0, 0)));
    this->f0x118_64 = v9;
    v10 = *(uint32_u *)(this->f0x68_64 + 24);
    if (v10 == -2) {
        if (v9 != 0) {
            return v2;
        }
    } else {
        sub_144e65ca0(local_48, v10);
        v11 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e581c0)), *(uint32_u *)local_48, 0xffffffff, 0, 0)));
        this->f0x120_64 = v11;
        if (v9 != 0) {
            if (v11 != 0) {
                return v2;
            }
        }
    }
    sub_1411ac9b0(this);
    return 0;
}

int32_t sub_140262ea0(struct class_14662b830 *a1)
{
    uint64_t rdi;
    struct s_140262ea0_33 *v1;
    uint64_t v2, v7, v10, v13, v20;
    uint32_t v3, v5, v12, v15, v17, v18;
    uint8_t v4, v6, v9, v11;
    void *v8, *v14, *v16, *v19;
    uint8_t local_5c[12];
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = ((struct s_140262ea0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = sub_144dd3480(v1->f0x0_32, 0xfffffffc);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v3;
    }
    v4 = v1->f0xc_8;
    v5 = a1->f0x6c_32;
    if (v5 != v4) {
        if (v5 < v4 && a1->f0x68_32 < v4) {
            sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 104)), v4);
        }
        a1->f0x6c_32 = v4;
        memset(((void *)(a1->f0x70_64)), 0, (uint64_t)v4 << 3);
        v6 = v1->f0xc_8;
    } else {
        v6 = v4;
    }
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return v3;
    }
    *(uint32_u *)&local_5c[8] = ((uint32_t)*(uint8_t *)(a1->f0x40_64 + 288) & 1) * 3;
    v7 = 0;
    v8 = ((char *)((void *)v1)) + 32;
    v9 = 1;
    for (;;) {
        v10 = v7 << 3;
        if (*(uint64_u *)(a1->f0x70_64 + v10) == 0) {
            v11 = *(uint8_t *)(((char *)(v8)) - 16);
            if (v11 <= 4) {
                v12 = *(uint32_u *)(g_146630c88 + ((uint64_t)v11 << 2));
                v13 = *(uint64_u *)(g_146630c60 + ((uint64_t)v11 << 3));
                v14 = ((char *)(v8)) - 4;
                v15 = *(uint32_u *)v14;
                *(uint32_u *)&local_5c[4] = v12;
                *(uint64_u *)&local_4c[4] = v13;
                ((int32_t (*)(FD_ANYARGS))sub_144e65ca0)(local_5c, v15, (uint8_t)v12);
                if (*(uint32_u *)local_5c != -1) {
                    v16 = ((char *)(v8)) - 12;
                    v17 = (uint32_t)sub_144e66270(*(uint32_u *)v16);
                    if (v17 == 0xe38fcf16 || v17 == 0) goto L_b15;
                    v18 = *(uint32_u *)v8;
                    if (v18 == (uint32_t)sub_144e66270(*(uint32_u *)v16)) goto L_b15;
                }
                *(uint32_u *)local_5c = 0;
                v19 = ((char *)(v8)) - 12;
                sub_1414e8a10(local_4c, *(uint64_u *)v19, local_5c);
                *(uint32_u *)v14 = *(uint32_u *)local_4c;
                *(uint32_u *)v8 = (uint32_t)sub_144e66270(*(uint32_u *)v19);
                if (*(uint32_u *)local_5c == 0) {
                    *(uint32_u *)v14 = 0xfffffffe;
                }
            L_b15:
                sub_144e65ca0(local_5c, *(uint32_u *)v14);
                if (*(uint32_u *)local_5c != -2) {
                    sub_144e65ca0(local_5c, *(uint32_u *)v14);
                    if (*(uint32_u *)local_5c <= 0xfffffffd) {
                        sub_144e65ca0(&local_50, *(uint32_u *)v14);
                        v20 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(*(uint64_u *)&local_4c[4])), local_50, *(uint32_u *)&local_5c[4], 0, *(uint32_u *)&local_5c[8])));
                        *(uint64_u *)(a1->f0x70_64 + v10) = v20;
                    }
                    v9 = v9 & (*(uint64_u *)(a1->f0x70_64 + v10) != 0);
                }
            }
        }
        v7 = v7 + 1;
        v8 = ((char *)(v8)) + 20;
        if (v7 < v1->f0xc_8) continue;
        if ((v9 & 1) != 0) {
            v3 = 0x46630c01;
            break;
        }
        sub_140261f20(a1->f0x6c_32, ((void *)(a1->f0x70_64)));
        v3 = 0;
        break;
    }
    return v3;
}

void sub_1402630f0(struct s_1402630f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v35, v37, v39;
    bool v3, v36, v41, v45;
    void *v5, *v20;
    uint64_t v9, v18, v24, v33, v34;
    struct s_1402630f0_32 *v10;
    struct s_1402630f0_33 *v25;
    uint64_t v38, v40, v42, v43, v44;
    uint64_t local_48;

    v1 = a1->f0x8c0_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x8a0_32;
            v5 = (void *)a1->f0x8a8_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (__builtin_expect(!!(v9 != (uint64_t)(v4 & 0xfffffff) * 272), 1)) {
                v10 = ((struct s_140007210_32 *)(((char *)(v5)) + (v9 + 16)));
                v11 = v6;
                v12 = v4;
                do {
                    if (__builtin_expect(!!(v10->f0x8_64 == a2), 0)) {
                        if (v7 != v11) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                                v13 = v7 + 1;
                                if (v11 == v13) {
                                    v7 = v11;
                                    break;
                                }
                                v7 = v13;
                            }
                        }
                        sub_14242fee0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2208)), v7);
                        v14 = a1->f0x8a0_32;
                        v5 = (void *)a1->f0x8a8_64;
                        v15 = v14 << 4;
                        if (__builtin_expect(!!(v7 != v15), 1)) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                    v12 = v14;
                                    v11 = v15;
                                    break;
                                }
                                v16 = v7 + 1;
                                if (v15 == v16) {
                                    v11 = v15;
                                    v12 = v14;
                                    v7 = v11;
                                    break;
                                }
                                v7 = v16;
                            }
                        } else {
                            v12 = v14;
                            v11 = v7;
                        }
                    } else if (v7 == v11) {
                        v11 = v7;
                    } else {
                        for (;;) {
                            v17 = v7 + 1;
                            if (v17 >= v11) {
                                if (v17 == v11) break;
                                v7 = v17;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                    v7 = v17;
                                    goto continue_b41;
                                }
                                v7 = v17;
                            }
                        }
                        v7 = v11;
                    }
                continue_b41:
                    v18 = (uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272;
                    v10 = ((struct s_140007210_32 *)(((char *)(v5)) + v18 + 16));
                } while (v18 != (uint64_t)(v12 & 0xfffffff) * 272);
            }
            v19 = a1->f0x8b0_32;
            v20 = (void *)a1->f0x8b8_64;
            v21 = v19 << 4;
            if (v21 == 0) {
                v22 = 0;
            } else {
                v22 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v23 = v22 + 1;
                    if (v21 == v23) {
                        v22 = v21;
                        break;
                    }
                    v22 = v23;
                }
            }
            v24 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
            if (__builtin_expect(!!(v24 == (uint64_t)(v19 & 0xfffffff) * 272), 0)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240))); return;
            }
            v25 = ((struct s_140007210_32 *)(((char *)(v20)) + (v24 + 16)));
            v26 = v21;
            v27 = v19;
            do {
                if (__builtin_expect(!!(v25->f0x8_64 == a2), 0)) {
                    if (v22 != v26) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                            v28 = v22 + 1;
                            if (v26 == v28) {
                                v22 = v26;
                                break;
                            }
                            v22 = v28;
                        }
                    }
                    sub_14242fee0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2224)), v22);
                    v29 = a1->f0x8b0_32;
                    v20 = (void *)a1->f0x8b8_64;
                    v30 = v29 << 4;
                    if (__builtin_expect(!!(v22 != v30), 1)) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                v27 = v29;
                                v26 = v30;
                                break;
                            }
                            v31 = v22 + 1;
                            if (v30 == v31) {
                                v26 = v30;
                                v27 = v29;
                                v22 = v26;
                                break;
                            }
                            v22 = v31;
                        }
                    } else {
                        v27 = v29;
                        v26 = v22;
                    }
                } else if (v22 == v26) {
                    v26 = v22;
                } else {
                    for (;;) {
                        v32 = v22 + 1;
                        if (v32 >= v26) {
                            if (v32 == v26) break;
                            v22 = v32;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) {
                                v22 = v32;
                                goto continue_b66;
                            }
                            v22 = v32;
                        }
                    }
                    v22 = v26;
                }
            continue_b66:
                v33 = (uint8_t)(v22 << 4) + (uint64_t)(v22 >> 4) * 272;
                v25 = ((struct s_140007210_32 *)(((char *)(v20)) + v33 + 16));
            } while (v33 != (uint64_t)(v27 & 0xfffffff) * 272);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240))); return;
        }
        v34 = v1;
        v35 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v1, v1 + 0x10000);
        v36 = v1 == v35;
        if (v1 != v35) {
            v1 = v36 ? v34 : (uint64_t)v35;
            continue;
        }
        v37 = ((uint32_t)a1->f0x8d0_64 >> 7) & 0xffffff;
        v38 = a1->f0x8d0_64;
        v39 = v37;
        while (v39 != 0) {
            if (__builtin_expect(!!(v38 < 4294967296), 0)) {
                pause();
                v38 = a1->f0x8d0_64;
            } else {
                v40 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                v41 = v38 == v40;
                v42 = v41 ? v38 : v40;
                if (v38 == v42) {
                    v1 = v34;
                    goto continue_b1;
                }
                v38 = v42;
            }
            v39 = v39 - 1;
        }
        v43 = a1->f0x8d0_64;
        do {
            local_48 = v43;
            for (; v43 <= 4294967295; v43 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 2256, 1, &local_48) != 0) {
                    v1 = v34;
                    goto continue_b1;
                }
            }
            v44 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
            v45 = v43 == v44;
            v43 = v45 ? v43 : v44;
        } while (local_48 != (uint64_t)v43);
        v1 = v34;
    }
}

uint64_t sub_1402634d0(struct class_1465a9a80 *a1)
{
    void *v1, *v6, *v7, *v9, *v13, *v24;
    struct s_140cb1fd0_0 *v2;
    int32_t v3, v10, v14, v16, v17;
    uint64_t v4, v5, v8, v11, v12, v19, v23, v27, v28, v30, v32, v33;
    struct s_1402634d0_32 *v15;
    uint128_t v18, v21;
    v256_t v20, v22, v25, v26, v29, v31, v34, v35;

    v1 = (void *)a1->f0x40_64;
    v2 = (struct s_140cb1fd0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x461e92af);
    v3 = a1->f0x134_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return (uint64_t)v2;
    }
    v4 = (uint64_t)v3 * 112;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v5 = (uint64_t)a1 + v4 + 312;
        v6 = ((char *)((void *)a1)) + 312;
        v7 = ((char *)((void *)a1)) + 360;
        v8 = 0x1ffff;
        for (;;) {
            v9 = ((char *)(v6)) + 44;
            v10 = *(uint32_u *)v9;
            if (v10 == 0) goto continue_b4;
            v11 = 0;
            v12 = (uint64_t)v10 << 2;
            for (;;) {
                v13 = ((char *)(v7)) + v11;
                v14 = *(uint32_u *)v13;
                if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
                    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499fc910));
                    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & (uint32_t)v8) << 2));
                    if ((v16 ^ v14) <= (uint32_t)v8) {
                        v17 = v15->f0x30_32;
                        if ((v16 & v17) == v17 && v15->f0x0_64 != 0) {
                            ((void (*)(FD_ANYARGS))sub_140cb1fd0)(v2, v14,   &v8,   &v12);
                        }
                    }
                }
                *(uint32_u *)v13 = 0x1ffff;
                v11 = v11 + 4;
                if (v12 == v11) break;
            }
        continue_b4:
            *(uint32_u *)v9 = 0;
            v6 = ((char *)(v6)) + 112;
            if ((uint64_t)v6 == v5) {
                return (uint64_t)v2;
            }
            v7 = ((char *)(v7)) + 112;
        }
    }
    v18 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v19 = mulhi_u64((v4 - 112) >> 4, 0x2492492492492493);
    v2 = (struct s_140cb1fd0_0 *)((v19 + 8) & 0xfffffffffffffff8);
    v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
    v21 = trunc128_256(v20) | u128(0x8000000000000000, 0x8000000000000000);
    v22 = or256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v23 = 0;
    v24 = ((char *)((void *)a1)) + 1140;
    for (;;) {
        v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
        v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
        v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
        v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v18);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) - 784) = 0;
        }
        if (((uint8_t)(v28 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) - 672) = 0;
        }
        v29 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
        v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v18);
        if (((uint8_t)v30 & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) - 560) = 0;
        }
        if (((uint8_t)(v30 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) - 448) = 0;
        }
        v31 = or256(v25, v256(0x7, 0x6, 0x5, 0x4));
        v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
        v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v18);
        if (((uint8_t)(v33 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) - 336) = 0;
        }
        if (((uint8_t)(v33 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) - 224) = 0;
        }
        v34 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
        v35 = concat256_128(v_truncsats32to16x8(v34), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v18) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v24)) - 112) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v18) >> 48) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        v23 = v23 + 8;
        v24 = ((char *)(v24)) + 896;
        if ((uint64_t)v2 == v23) break;
    }
    return (uint64_t)v2;
}
