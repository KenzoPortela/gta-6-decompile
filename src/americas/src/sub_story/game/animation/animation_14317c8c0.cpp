#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317c8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/script/script_1414a4810.h"
#include "americas/src/sub_story/game/task/ai_14162c1a0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/animation/animation_141792f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3950.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff270.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff950.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_14315afb0.h"
#include "americas/src/sub_story/game/animation/animation_14315b8c0.h"
#include "americas/src/sub_story/game/animation/animation_14315bc60.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/animation/animation_14315da00.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

__regs_t class_1463cf2e0::vf7(struct s_1400016d0_33 *a2, void *a3, struct s_14317cda0_3 *a4, uint64_t a5)
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_14317c8c0_32 *v1;
    struct s_14317c8c0_33 *v2;
    uint64_t v3, v4, v6, v7, v8, v9;
    struct s_14317c8c0_35 *v5;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_14317c8c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_14317c8c0_33 *)a5;
    rax = this->vt->vf6__purecall(this,   &xmm0);
    if ((uint8_t)rax != 0) {
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            sub_140073530(((struct class_14670d520 *)(local_80)), this->f0x20_32, this->f0x24_32);
            sub_14317cbc0(local_60, a2->f0x9c_32);
            sub_140073530(((struct class_14670d520 *)(local_70)), *(uint32_u *)local_60, *(uint32_u *)&local_60[4]);
        } else {
            if (*(uint8_t *)(((char *)(a3)) + 44) == 1) {
                return __tailcall(sub_142f23d90(v2, 0.25f));
            }
            sub_140073530(((struct class_14670d520 *)(local_80)), this->f0x20_32, this->f0x24_32);
            sub_14317cbc0(local_60, a2->f0x9c_32);
            sub_140073530(((struct class_14670d520 *)(local_70)), *(uint32_u *)local_60, *(uint32_u *)&local_60[4]);
            if (*(uint8_t *)(((char *)(a3)) + 45) == 1) {
                rax = ((int32_t (*)(FD_ANYARGS))sub_144da3550)(*(uint64_u *)&local_70[8],   &xmm0);
                if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
                    sub_142f23d90(v2, 0.25f);
                    return __regs(  rax,   xmm0);
                }
                rax = ((int32_t (*)(FD_ANYARGS))sub_14315b8c0)(local_70,   &xmm0);
                if ((uint8_t)rax != 0) {
                    sub_142f23d90(v2, 0.25f);
                    return __regs(  rax,   xmm0);
                }
            }
        }
        rax = ((int32_t (*)(FD_ANYARGS))sub_144da3550)(*(uint64_u *)&local_80[8],   &xmm0);
        if ((uint8_t)rax == 0) {
            v2->f0x19_8 = 0;
            return __regs(  rax,   xmm0);
        }
        rax = ((int32_t (*)(FD_ANYARGS))sub_1451036c0)(local_80,   &xmm0);
        if ((uint8_t)rax == 0) {
            v2->f0x19_8 = 0;
            return __regs(  rax,   xmm0);
        }
        if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_80)), v1->f0x10_32, 2) != 0) {
            sub_140522a80(((struct class_14670d520 *)(local_80)), v1->f0x10_32, a2, (__clobbered_r9 & 0xffffffffffffff00) | v1->f0x14_8, 0);
        }
        if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_80)), 0xd1c10da5, 15) != 0) {
            sub_14053c770(local_60, a2->f0x9c_32);
            sub_1416e2820(((struct class_14670d520 *)(local_80)), 0xd1c10da5, *(uint32_u *)local_60, 0);
        }
        if (v1->f0x70_32 != 0) {
            v3 = sub_14317cc70(a2, a4);
            sub_1416e2820(((struct class_14670d520 *)(local_80)), v1->f0x70_32, (uint32_t)v3, 0);
        }
        sub_14317cda0(a2, ((struct s_140007210_32 *)(local_80)), ((struct s_14287e7a0_0 *)(((char *)((void *)v1)) + 48)), a4);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_70[8]) != 0) {
            *(ptr_u *)local_48 = (void *)&g_14670d520;
            v4 = *(uint64_u *)&local_80[8];
            *(ptr_u *)local_58 = (void *)&g_14670d520;
            *(uint64_u *)&local_48[8] = v4;
            *(uint64_u *)&local_58[8] = *(uint64_u *)&local_70[8];
            sub_14317d040(((struct s_140080e00_33 *)(this->f0x10_64)), ((struct class_14670d520 *)(local_58)), ((struct class_14670d520 *)(local_48)), 1, 0);
        }
        rax = ((int32_t (*)(FD_ANYARGS))sub_1451036c0)(local_80,   &xmm0);
        if ((uint8_t)rax == 0) {
            v2->f0x18_8 = 1;
            return __regs(  rax,   xmm0);
        }
        sub_14317d110(((struct s_14317c8c0_32 *)(this->f0x10_64)), a2, ((struct s_140007210_32 *)(local_80)), ((struct s_140007210_32 *)(local_70)));
        sub_1414a4810(((struct s_140014c20_0 *)(local_80)));
        v5 = ((struct s_140755c60_0 *)(*(ptr_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 2000)));
        if (v5 != NULL) {
            if (v5->f0x54_32 != 0) {
                v6 = *(uint64_u *)&local_80[8];
                v7 = 88;
                v8 = 0;
                do {
                    v9 = v5->f0x58_64 + v7;
                    ((fn_t)*(uint64_u *)v9)((v9 - 65) & 0xfffffffffffffff0, a2, v6);
                    v8 = v8 + 1;
                    v7 = v7 + 112;
                } while (v8 < v5->f0x54_32);
            }
        }
        ((void (*)(FD_ANYARGS))sub_140e26350)(local_80,   &xmm0,   &rax);
        v2->f0x19_8 = 1;
        return __regs(  rax,   xmm0);
    }
    v2->f0x18_16 = 1;
    return __regs(  rax,   xmm0);
}

void sub_14317cbc0(void *a1, uint32_t a2)
{
    struct s_14317cbc0_32 *v1;
    void *v2, *v3;
    struct s_14317cbc0_33 *v4;
    struct s_14317cbc0_34 *v5;
    struct s_14317cbc0_35 *v6;
    uint64_t v7;

    v1 = (struct s_14317cbc0_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        sub_14525fbb0(a1); return;
    }
    v2 = (void *)v1->f0x650_64;
    v3 = (void *)v1->f0x660_64;
    v4 = (struct s_14317cbc0_33 *)sub_145203960(v2, v3, 1, 1);
    if (v4 == NULL) {
        v5 = (struct s_14317cbc0_34 *)sub_145203960(v2, v3, 141, 1);
        if (v5 == NULL) {
            v6 = (struct s_14317cbc0_35 *)sub_145203960(v2, v3, 447, 1);
            if (v6 == NULL) {
                sub_14525fbb0(a1); return;
            }
            v7 = v6->f0x3fc_64;
        } else {
            v7 = v5->f0x190_64;
        }
    } else {
        v7 = v4->f0xa70_64;
    }
    *(uint64_u *)a1 = v7;
    return;
}

int32_t sub_14317cc70(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v6, v8, v9;
    struct s_14317cc70_32 *v3;
    struct s_14317cc70_33 *v4;
    void *v5, *v7;
    uint8_t local_168[36];
    uint8_t local_140[258];

    *(uint128_u *)&local_168[16] = 0;
    *(uint32_u *)&local_168[32] = 5;
    v1 = sub_14317d9a0();
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(uint128_u *)&local_140[88] = 0;
        *(uint128_u *)&local_140[100] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, a1);
        *(ptr_u *)&local_140[80] = a2;
        *(uint64_u *)local_168 = v1;
        *(ptr_u *)&local_168[8] = local_140;
        v3 = (struct s_14317cc70_32 *)sub_141fff950(local_168);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_14317cc70_33 *)sub_140c39df0(v3->f0x4_32, ((void *)(v3->f0x8_64)), 0xf997622b);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x10_32;
            }
        }
        v5 = *(ptr_u *)&local_168[24];
        v6 = *(uint32_u *)&local_168[20];
        v7 = v5;
        v8 = v6;
        while (v8 != 0) {
            if (*(uint32_u *)v7 != 0) {
                v9 = v8 - 1;
                *(uint32_u *)v7 = 0;
                *(uint32_u *)&local_168[20] = v9;
                v8 = v9;
            }
            v7 = ((char *)(v7)) + 8;
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    return v2;
}

void sub_14317cda0(void *a1, struct s_14317cda0_1 *a2, struct s_14317cda0_2 *a3, struct s_14317cda0_3 *a4)
{
    uint32_t v1, v3, v4;
    struct s_14317cda0_32 *v2;
    uint64_t v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19;
    struct class_146600350 *v8;
    struct class_146600350 *v12;
    struct class_146600350 *v16;
    struct class_146600350 *v20;
    uint8_t local_140[5];
    uint8_t local_138[258];

    if ((uint8_t)sub_144da3550(a2->f0x8_64) == 0) {
        return;
    }
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(uint128_u *)&local_138[88] = 0;
    *(uint128_u *)&local_138[100] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    if (a4 == NULL) {
        sub_144ed0120(local_138, 0, a1);
    } else if (a4->f0x10_32 != 582) {
        sub_144ed0120(local_138, 0, a1);
    } else {
        v1 = a4->f0x118_32;
        if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
            a1 = NULL;
            sub_144ed0120(local_138, 0, a1);
            a4 = (struct s_14317cda0_3 *)a4->f0x110_64;
        } else {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) != 0) {
                a1 = NULL;
            } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                a1 = NULL;
            } else {
                a1 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
            sub_144ed0120(local_138, 0, a1);
            a4 = (struct s_14317cda0_3 *)a4->f0x110_64;
        }
    }
    *(uint32_u *)local_140 = 0;
    *(ptr_u *)&local_138[80] = a4;
    *(uint8_t *)&local_140[4] = 0;
    sub_140def190(((struct class_1465fb190 *)(local_138)), local_140);
    if (a3->f0x18_16 != 0) {
        v5 = 8;
        v6 = 0;
        do {
            v7 = a3->f0x10_64 + v5;
            v8 = ((struct class_146600350 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(local_138))) == 0) goto continue_b17;
            }
            sub_14315da00(((struct class_14670d520 *)(a2)), *(uint32_u *)(v7 - 8), *(uint32_u *)(v7 - 4), 0, 0);
        continue_b17:
            v6 = v6 + 1;
            v5 = v5 + 16;
        } while (v6 < a3->f0x18_16);
        a1 = (void *)__clobbered_r8;
    }
    if (a3->f0x28_16 != 0) {
        v9 = 8;
        v10 = 0;
        do {
            v11 = a3->f0x20_64 + v9;
            v12 = ((struct class_146600350 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                if ((uint8_t)sub_14519fae0(v12, ((struct s_1400704c0_1 *)(local_138))) == 0) goto continue_b23;
            }
            sub_14315e000(((struct class_14670d520 *)(a2)), *(uint32_u *)(v11 - 8), *(uint32_u *)(v11 - 4), 0);
        continue_b23:
            v10 = v10 + 1;
            v9 = v9 + 16;
        } while (v10 < a3->f0x28_16);
        a1 = (void *)__clobbered_r8;
    }
    if (a3->f0x38_16 != 0) {
        v13 = 8;
        v14 = 0;
        do {
            v15 = a3->f0x30_64 + v13;
            v16 = ((struct class_146600350 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                if ((uint8_t)sub_14519fae0(v16, ((struct s_1400704c0_1 *)(local_138))) == 0) goto continue_b29;
                a1 = (void *)__clobbered_r8;
            }
            sub_14315d550(((struct class_14670d520 *)(a2)), *(uint32_u *)(v15 - 8), ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v15 - 4), 0);
        continue_b29:
            v14 = v14 + 1;
            v13 = v13 + 16;
            a1 = (void *)__clobbered_r8;
        } while (v14 < a3->f0x38_16);
    }
    if (a3->f0x8_16 == 0) {
        return;
    }
    v17 = 8;
    v18 = 0;
    do {
        v19 = a3->f0x0_64 + v17;
        v20 = ((struct class_146600350 *)(*(ptr_u *)v19));
        if (v20 != NULL) {
            if ((uint8_t)sub_14519fae0(v20, ((struct s_1400704c0_1 *)(local_138))) == 0) goto continue_b35;
        }
        sub_1416e2820(((struct class_14670d520 *)(a2)), *(uint32_u *)(v19 - 8), *(uint32_u *)(v19 - 4), 0);
    continue_b35:
        v18 = v18 + 1;
        v17 = v17 + 16;
    } while (v18 < a3->f0x8_16);
    return;
}

void sub_14317d040(struct s_14317d040_0 *a1, struct class_14670d520 *a2, struct class_14670d520 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v7;
    struct s_140522a80_2 *v5;
    uint32_t v6;

    v1 = a5;
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da3550(a2->f0x8_64) == 0) {
        return;
    }
    if ((uint8_t)sub_144da3550(a3->f0x8_64) == 0) {
        return;
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x20_64 + v2;
        if ((uint8_t)sub_143156b40(a2, *(uint32_u *)v4) == 0) goto continue_b10;
        v5 = (struct s_140522a80_2 *)sub_140a88b20(a2, *(uint32_u *)v4);
        if (v5 == NULL) goto continue_b10;
        v6 = *(uint32_u *)(v4 + 4);
        if (v6 != 0) {
            v7 = v6;
        } else {
            v7 = *(uint32_u *)v4;
        }
        sub_140522a80(a3, v7, v5, (__clobbered_r9 & 0xffffffffffffff00) | (*(uint8_t *)(v4 + 8) & a4), v1);
    continue_b10:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < a1->f0x28_16);
    return;
}

void sub_14317d110(struct s_14317d110_0 *a1, void *a2, struct s_14317d110_2 *a3, struct s_14317d110_3 *a4)
{
    struct s_14315bc60_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x18_32 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144da3550(a4->f0x8_64) != 0), 1)) {
            *(uint32_u *)local_1b8 = 0xffffffff;
            v1 = (struct s_14315bc60_1 *)sub_141792f50(((struct class_14670d520 *)(a4)), local_1b8);
            sub_1406dda90(((struct s_140014c20_0 *)(a4)), ((struct s_140007b80_0 *)(local_138)));
            v2 = *(uint128_t *)local_138;
            v3 = *(uint32_u *)&local_138[12];
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v5 = *(uint128_t *)&local_138[16];
            v6 = *(uint128_t *)&local_138[32];
            v7 = v_fadd32x4(v2, v2);
            v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
            v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
            v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
            v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v15 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
            v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6);
            v17 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if (v1 != NULL) {
                sub_14315bc60(((struct class_14670d520 *)(a3)), v1, *(uint32_u *)local_1b8);
            }
            v19 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
            v20 = (uint32_t)v17;
            v21 = (uint32_t)v15;
            v22 = rcpps(v19);
            local_148 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v5);
            v23 = v_fmuladd32x4(v_fmuladd32x4(v19, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22));
            v24 = v_fmuladd32x4(v_fneg32x4(v16), v16, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = rsqrtps(v24);
            v26 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v27 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v26), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v26));
            v28 = v_select32x4(v27, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v17, v16, 1, 3), v16, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v23, v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
            v29 = v_select32x4(v27, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), v15, 1, 3), v_shuffle64x2(v15, v16, 1, 2), 2, 0, 6, 4), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
            v30 = rcpps(v29);
            v31 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v28);
            v33 = rcpps(v32);
            v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34 & ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v35)));
            v39 = v_select32x4(v_fcmp_oeq32x4(v29, v31), v_select32x4(v_fcmp_olt32x4(0, v28), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38));
            local_158 = v_shuffle32x4(v_select32x4(v27, v39, (uint128_t)(uint64_t)v_fmul32x4(v19, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v39, 4, 1, 2, 3);
            sub_141fff270(((struct class_14670d520 *)(a3)), &local_148, &local_158, 0);
            if (a1->f0x18_32 != 1) {
                return;
            }
        }
    }
    if ((uint8_t)sub_144da3550(a3->f0x8_64) == 0) {
        return;
    }
    if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(a3)), a1->f0x10_32, 2) != 0) {
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1b8 = 0x3f800000;
        *(uint32_u *)&local_1b8[20] = 0x3f800000;
        *(uint32_u *)&local_1b8[40] = 0x3f800000;
        sub_140e2db90(((struct s_140e2db90_0 *)(local_138)));
        if ((uint32_t)sub_140e2dbe0(((struct class_14670d520 *)(a3)), a1->f0x10_32, 0, ((struct s_140e2dbe0_3 *)(local_138)), 1, 1) != 1) {
            v40 = 0;
        } else {
            sub_14315afb0(local_1b8, local_138, 1);
            v40 = *(uint128_t *)&local_1b8[48];
        }
        v41 = *(uint128_t *)(((char *)(a2)) + 112);
        v42 = *(uint128_t *)&local_1b8[16];
        v43 = *(uint128_t *)&local_1b8[32];
        v44 = *(uint128_t *)(((char *)(a2)) + 64);
        v45 = *(uint128_t *)(((char *)(a2)) + 80);
        v46 = *(uint128_t *)(((char *)(a2)) + 96);
        v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = *(uint128_t *)local_1b8;
        v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v55 = v_fmuladd32x4(v_fneg32x4(v48), v54, v_fmul32x4(v53, v47));
        v56 = v_fmuladd32x4(v_fneg32x4(v50), v47, v_fmul32x4(v49, v48));
        v57 = v_fmuladd32x4(v_fneg32x4(v53), v49, v_fmul32x4(v50, v54));
        v58 = v_shuffle32x4(v_fmul32x4(v55, v43), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
        v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v62 = rcpps(v61);
        v63 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62);
        v64 = v_shuffle32x4(v56, v55, 0, 4, 1, 5);
        v65 = v_fmul32x4(v_shuffle32x4(v64, v60, 0, 4, 1, 5), v63);
        v66 = v_fmul32x4(v_shuffle32x4(v64, v60, 2, 6, 3, 7), v63);
        v67 = v_fmul32x4(v63, v_shuffle32x4(v_shuffle32x4(v56, v55, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v68 = (uint32_t)v40;
        v69 = v_fmuladd32x4(v67, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
        v70 = (uint32_t)v65;
        v71 = (uint32_t)v66;
        v72 = v_fmuladd32x4(v46, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v44)));
        v73 = (uint32_t)v67;
        v74 = v_fmuladd32x4(v46, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v44)));
        v75 = (uint32_t)v69;
        v76 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
        v77 = (uint32_t)v74;
        v78 = v_fmuladd32x4(v46, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v44)));
        v79 = rcpps(v76);
        v80 = (uint32_t)v78;
        local_168 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v45, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmuladd32x4(v44, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v41))))));
        v81 = v_fmuladd32x4(v_fmuladd32x4(v76, v79, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79));
        v82 = v_fmuladd32x4(v_fneg32x4(v72), v72, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v83 = rsqrtps(v82);
        v84 = v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v85 = v_fcmp_ugt32x4(v_fadd32x4(v84, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v84));
        v86 = v_select32x4(v85, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v74, v72, 1, 3), v72, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v81, v_shuffle32x4(v77, v77, 0, 0, 0, 0)));
        v87 = v_select32x4(v85, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v82) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82), v78, 1, 3), v_shuffle64x2(v78, v72, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v81));
        v88 = rcpps(v87);
        v89 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
        v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v86);
        v91 = rcpps(v90);
        v92 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v93 = v_select32x4(v92, v_fmuladd32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000)), v91, v_fneg32x4(v91)), v90);
        v94 = v_fmul32x4(v93, v93);
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v92, v93)));
        v97 = v_select32x4(v_fcmp_oeq32x4(v89, v87), v_select32x4(v_fcmp_olt32x4(0, v86), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v87, v89), v_fadd32x4(v96, v_select32x4(v_fcmp_olt32x4(v86, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v96));
        local_178 = v_shuffle32x4(v_select32x4(v85, v97, (uint128_t)(uint64_t)v_fmul32x4(v76, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v97, 4, 1, 2, 3);
        sub_141fff270(((struct class_14670d520 *)(a3)), &local_168, &local_178, 0);
    }
    return;
}

uint64_t sub_14317d9a0(void)
{
    int16_t v1;
    struct s_14317d9a0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148007f30;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_148007f28));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 > 0xe4df46d4 ? v5 : ~v5 + v3;
        v4 = (struct s_14317d9a0_32 *)(v7 < 0xe4df46d5 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == 0xe4df46d5) {
        return v4->f0x8_64;
    }
    return 0;
}
