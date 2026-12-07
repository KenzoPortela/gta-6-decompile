#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140392dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c8910.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f00.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f10.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8bfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/UNDERWATER.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e860.h"
#include "americas/src/sub_story/game/renderer/renderer_1437521b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_145098260.h"
#include "americas/src/sub_story/game/renderer/renderer_145098280.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/physics/physics_14525bbe0.h"
#include "americas/src/sub_story/game/physics/physics_14525c000.h"
#include "americas/src/sub_story/game/physics/physics_14525c1b0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1f0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/control/control_145352030.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145425700.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1455625d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145569c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145580de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145581630.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bbbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bbc00.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bbc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bbc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be280.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be490.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455beea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef60.h"
#include "americas/src/sub_story/game/renderer/renderer_1455befa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1456e5740.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_140204cb0(struct class_1463dd810 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v17;
    void *v2, *v8;
    uint64_t v3, v4, v6, v9, v11, v13, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v34, v35, v36,
        v37, v39, v40, v41, v42, v44, v45, v46, v47, v50, v51, v52, v53, v55, v56, v57, v58, v60, v61,
        v62, v63, v66, v67, v68, v69;
    struct s_140204cb0_38 *v5;
    bool v7, v16;
    uint32_t v10, v15;
    struct s_1450983d0_1 *v12, *v14;
    struct s_140204cb0_35 *v18, *v26, *v32, *v38, *v43, *v48, *v54, *v59, *v64;
    struct s_140204cb0_59 *v19;
    struct s_140204cb0_56 *v27;
    struct s_140204cb0_58 *v33;
    struct s_140204cb0_45 *v49;
    struct s_140204cb0_69 *v65;
    struct s_140204cb0_50 *v70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_1450ce8f0(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cc310(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    sub_1450cc340(1.0f);
    sub_1450cc330();
    sub_1450d6c20();
    sub_1450cc320();
    sub_1450cf790();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328;
    v5 = ((struct s_140057c80_38 *)(*(ptr_u *)v4));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = ((struct s_140057c80_38 *)(*(ptr_u *)v4));
        }
        v6 = v5->f0x1c_32;
    }
    sub_1450cd8d0(v6);
    v7 = a2 == 43;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = (void *)sub_140b6aec0();
        v9 = sub_145551a40();
        local_58 = v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 240), *(uint128_u *)(g_14a94bca0 + (int64_t)(int32_t)v9 * 1840));
        sub_14525c1f0(((struct s_140005a50_0 *)(&local_58)));
        sub_14525cb20(v8);
    } else {
        local_68 = 0;
        sub_14525c1f0(((struct s_140005a50_0 *)(&local_68)));
        sub_140205b80(sub_14523b600());
    }
    sub_145215570();
    sub_145338d50();
    v10 = a1->f0xc_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cc410(((struct s_140004430_0 *)(*(uint64_u *)v3)), v10);
    sub_1450ccb70();
    sub_140205890();
    sub_1402058d0();
    sub_1402058f0();
    sub_1450cc560();
    sub_145098330();
    sub_1453c8610();
    sub_1453cb940();
    sub_1450d7cd0();
    sub_1450cc520();
    sub_1452155c0(((struct class_1463ddb40 *)(*(uint64_u *)&g_14a02cf00)), 0, 0);
    sub_140205be0(__noarg, __noarg, __noarg);
    sub_140205970();
    sub_140205af0();
    sub_140205830();
    sub_140205870();
    sub_140206440(v7);
    sub_1450cc370();
    sub_1450cd9c0();
    sub_1450ccc50();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cd6d0(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    sub_1450ccca0();
    sub_1450cccf0();
    sub_1451a5ad0();
    sub_1450cc380();
    sub_1450cc350();
    sub_1450cfe60(0);
    sub_1450cc430();
    sub_1450cc660();
    if (__builtin_expect(!!(v7), 0)) {
        sub_1409e2f10();
        sub_1409e2f40();
    } else if (a2 == 11) {
        sub_140205940();
        sub_1409e2f40();
    } else if (a2 == 30) {
        sub_1409e2f10();
        sub_1409e2f40();
    } else if (a2 == 18) {
        sub_1409e2f10();
        sub_1409e2f40();
    } else {
        sub_140205940();
        sub_140205c60();
    }
    sub_1450982b0();
    sub_145098230();
    sub_145098200();
    if (__builtin_expect(!!(a1->f0x8_32 != 18), 1)) {
        sub_1450cd760();
        if (__builtin_expect(!!(((a2 != 11) | a4) == 0), 0)) {
            sub_140205a10(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e6b070())) + 8) + 40));
            sub_145098330();
            v11 = 0;
            v12 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_149188b40));
            sub_1450983d0(v11, v12, 0);
            goto L_b22;
        }
        if (__builtin_expect(!!(v7), 0)) {
            sub_140205a10(*(uint64_u *)(*(uint64_u *)(((char *)(sub_141d18690())) + 8) + 40));
            sub_1450983b0(((struct s_140118cb0_43 *)(sub_141d18690())), 0);
            goto L_b22;
        }
        sub_140205a10(0);
        sub_1450983b0(((struct s_140118cb0_43 *)(sub_144e6b070())), 0);
        sub_145098380(*(uint64_u *)&g_1491aca08);
    }
    if ((a2 & 0xfffffffd) == 12) {
        v13 = 1;
        v14 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_149188b48));
        sub_1450983d0(v13, v14, 0);
    }
L_b22:
    sub_1450cc400();
    if (a1->f0x8_32 == 18) {
        sub_1402094e0();
    } else {
        sub_1450ccd40();
    }
    sub_140206a40();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_14525c000();
    sub_14525bb30();
    v15 = a1->f0x8_32;
    sub_1450cc3c0((v15 == 43) | (v15 == 18));
    sub_145098260(*(uint64_u *)(*(uint64_u *)&g_148d59bd8 + 40));
    sub_140205d30(a4, v1);
    v16 = a2 != 11;
    v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((v16 | a4) == (uint8_t)v7), 0)) {
        if (__builtin_expect(!!(v17 == 0), 0)) {
            sub_1455db994();
        }
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v19 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
        v20 = sub_140205860();
        if (v19 == NULL) {
            v21 = 0;
        } else {
            v21 = v19->f0x28_64;
        }
        if ((uint16_t)v20 == 0) goto L_b28;
        v22 = (uint32_t)(uint16_t)v20 >> 2;
        v23 = (uint64_t)v18 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 == v21) goto L_b28;
        *(uint64_u *)v23 = v21;
    } else {
        if (__builtin_expect(!!(v17 == 0), 0)) {
            sub_1455db994();
        }
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v24 = ((uint64_t)(sub_1450cde10(1)));
        v20 = sub_140205860();
        if ((uint16_t)v20 == 0) goto L_b28;
        v22 = (uint32_t)(uint16_t)v20 >> 2;
        v25 = (uint64_t)v18 + (v22 << 3) + 64;
        if (*(uint64_u *)v25 == v24) goto L_b28;
        *(uint64_u *)v25 = v24;
    }
    v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
    sub_144d9dcb0(v18, (uint16_t)v20, 0);
    *(uint16_u *)(((char *)((void *)v18)) + (v22 << 1) + 0x6200) = 0;
L_b28:
    if ((a2 | 0x20) == 43) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v26 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v27 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14876a850));
        v28 = sub_1409e2f00();
        if (v27 == NULL) {
            v29 = 0;
        } else {
            v29 = v27->f0x28_64;
        }
        if (__builtin_expect(!!((uint16_t)v28 != 0), 0)) {
            v30 = (uint32_t)(uint16_t)v28 >> 2;
            v31 = (uint64_t)v26 + (v30 << 3) + 64;
            if (*(uint64_u *)v31 != v29) {
                *(uint64_u *)v31 = v29;
                v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
                sub_144d9dcb0(v26, (uint16_t)v28, 0);
                *(uint16_u *)(((char *)((void *)v26)) + (v30 << 1) + 0x6200) = 0;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v33 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
        v34 = sub_140205a00();
        if (__builtin_expect(!!(v33 == NULL), 0)) {
            v35 = 0;
        } else {
            v35 = v33->f0x28_64;
        }
        if (__builtin_expect(!!((uint16_t)v34 != 0), 0)) {
            v36 = (uint32_t)(uint16_t)v34 >> 2;
            v37 = (uint64_t)v32 + (v36 << 3) + 64;
            if (*(uint64_u *)v37 != v35) {
                *(uint64_u *)v37 = v35;
                v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
                sub_144d9dcb0(v32, (uint16_t)v34, 0);
                *(uint16_u *)(((char *)((void *)v32)) + (v36 << 1) + 0x6200) = 0;
                v33 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
            }
        }
        sub_1450d3e50(v33, ((struct s_14002eb40_36 *)(*(uint64_u *)&g_14876a850)));
    } else {
        sub_1450d3910(a3, a4, v1);
    }
    if (__builtin_expect(!!(!v7 && a2 != 12), 1)) {
        if (a2 == 11) {
            if (a4 == 0) goto L_14020509d;
            sub_140a8bfd0();
        } else {
            sub_140a8bfd0();
            if (__builtin_expect(!!(a4 == 0 && v1 == 0), 0)) {
                sub_140206d50();
                sub_1402059a0();
                goto L_b54;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v39 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
        v40 = sub_1402058b0();
        if ((uint16_t)v40 != 0) {
            v41 = (uint32_t)(uint16_t)v40 >> 2;
            v42 = (uint64_t)v38 + (v41 << 3) + 64;
            if (*(uint64_u *)v42 != v39) {
                *(uint64_u *)v42 = v39;
                v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
                sub_144d9dcb0(v38, (uint16_t)v40, 0);
                *(uint16_u *)(((char *)((void *)v38)) + (v41 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v44 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
        v45 = sub_1402058c0();
        if ((uint16_t)v45 == 0) goto L_b52;
        v46 = (uint32_t)(uint16_t)v45 >> 2;
        v47 = (uint64_t)v43 + (v46 << 3) + 64;
        if (*(uint64_u *)v47 == v44) goto L_b52;
        *(uint64_u *)v47 = v44;
        v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v45 & 3));
        sub_144d9dcb0(v43, (uint16_t)v45, 0);
        *(uint16_u *)(((char *)((void *)v43)) + (v46 << 1) + 0x6200) = 0;
        goto L_b52;
    }
L_14020509d:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v48 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v49 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_1490a2e70));
    v50 = sub_140205850();
    if (__builtin_expect(!!(v49 == NULL), 0)) {
        v51 = 0;
    } else {
        v51 = v49->f0x28_64;
    }
    if ((uint16_t)v50 != 0) {
        v52 = (uint32_t)(uint16_t)v50 >> 2;
        v53 = (uint64_t)v48 + (v52 << 3) + 64;
        if (*(uint64_u *)v53 != v51) {
            *(uint64_u *)v53 = v51;
            v48->f0x20_64 = v48->f0x20_64 | ((uint64_t)1 << ((uint8_t)v50 & 3));
            sub_144d9dcb0(v48, (uint16_t)v50, 0);
            *(uint16_u *)(((char *)((void *)v48)) + (v52 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v54 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v55 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    v56 = sub_1402058b0();
    if ((uint16_t)v56 != 0) {
        v57 = (uint32_t)(uint16_t)v56 >> 2;
        v58 = (uint64_t)v54 + (v57 << 3) + 64;
        if (*(uint64_u *)v58 != v55) {
            *(uint64_u *)v58 = v55;
            v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)1 << ((uint8_t)v56 & 3));
            sub_144d9dcb0(v54, (uint16_t)v56, 0);
            *(uint16_u *)(((char *)((void *)v54)) + (v57 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v60 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    v61 = sub_1402058c0();
    if ((uint16_t)v61 != 0) {
        v62 = (uint32_t)(uint16_t)v61 >> 2;
        v63 = (uint64_t)v59 + (v62 << 3) + 64;
        if (*(uint64_u *)v63 != v60) {
            *(uint64_u *)v63 = v60;
            v59->f0x20_64 = v59->f0x20_64 | ((uint64_t)1 << ((uint8_t)v61 & 3));
            sub_144d9dcb0(v59, (uint16_t)v61, 0);
            *(uint16_u *)(((char *)((void *)v59)) + (v62 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(v7), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v64 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v65 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
        v66 = sub_1456e5820();
        if (__builtin_expect(!!(v65 == NULL), 0)) {
            v67 = 0;
        } else {
            v67 = v65->f0x28_64;
        }
        if ((uint16_t)v66 == 0) goto L_b54;
        v68 = (uint32_t)(uint16_t)v66 >> 2;
        v69 = (uint64_t)v64 + (v68 << 3) + 64;
        if (*(uint64_u *)v69 == v67) goto L_b54;
        *(uint64_u *)v69 = v67;
        v64->f0x20_64 = v64->f0x20_64 | ((uint64_t)1 << ((uint8_t)v66 & 3));
        sub_144d9dcb0(v64, (uint16_t)v66, 0);
        *(uint16_u *)(((char *)((void *)v64)) + (v68 << 1) + 0x6200) = 0;
        goto L_b54;
    }
L_b52:
    sub_1402059a0();
    if (!v16) {
        sub_1450d3da0();
    }
L_b54:
    sub_14041d920(v7);
    sub_140205da0();
    v70 = (struct s_140204cb0_50 *)sub_144e6b070();
    sub_145338cf0(v70);
    sub_140205880(*(uint64_u *)(v70->f0x8_64 + 40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cdf00(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    sub_1450cf470(v1);
    sub_1450d1dd0();
    sub_1450ce210();
    sub_1450cc450(((struct s_140032520_39 *)(*(uint64_u *)&g_148fc7130)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc360(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    sub_140205840();
    sub_140205a40();
    sub_1450cc470();
    sub_1450ce3f0();
    sub_145098280();
    sub_140205910();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(((void *)(*(uint64_u *)v3)));
    sub_1450d03b0(83);
    sub_1450d05f0(3);
    sub_1450d0960(0);
    sub_1450cf470(0);
    sub_1450cd150(); return;
}

void sub_140205830(void)
{
    sub_1455625d0(); return;
}

void sub_140205840(void)
{
    sub_144dbbf50(0); return;
}

int16_t sub_140205850(void)
{
    return *(uint16_u *)&g_1476504c6;
}

int16_t sub_140205860(void)
{
    return *(uint16_u *)&g_14876ea66;
}

int8_t sub_140205870(void)
{
    sub_145043930();
    return 1;
}

void sub_140205880(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf944, a1); return;
}

void sub_140205890(void)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf95e, ((struct s_140032520_39 *)(*(uint64_u *)&g_148fcf9b8))); return;
}

int16_t sub_1402058b0(void)
{
    return *(uint16_u *)&g_14876f850;
}

int16_t sub_1402058c0(void)
{
    return *(uint16_u *)&g_14876f860;
}

void sub_1402058d0(void)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf960, ((struct s_140032520_39 *)(*(uint64_u *)&g_148fcf9c0))); return;
}

void sub_1402058f0(void)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf96e, ((struct s_140032520_39 *)(*(uint64_u *)&g_148fcf9c8))); return;
}

void sub_140205910(void)
{
    uint16_t v1;
    struct s_140205910_32 *v2;

    v1 = *(uint16_u *)&g_148fcf98c;
    if (v1 != 0) {
        v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_148fcf990));
        if (v2 != NULL) {
            sub_1450cc7e0(v1, v2->f0x28_64); return;
        }
    }
    return;
}

void sub_140205940(void)
{
    struct s_144e2f6f0_1 *v1;
    struct s_144e2f6f0_1 *v2;

    v1 = (struct s_144e2f6f0_1 *)sub_140205b40();
    sub_144e2f6f0(*(uint16_u *)&g_148fcf948, v1);
    v2 = (struct s_144e2f6f0_1 *)sub_1402059c0();
    sub_144e2f6f0(*(uint16_u *)&g_148fcf94a, v2); return;
}

void sub_140205970(void)
{
    sub_140205af0();
    sub_144e2f6f0(*(uint16_u *)&g_1476b8de2, ((struct s_140032520_39 *)(*(uint64_u *)(*(uint64_u *)&g_1476b4f80 + 8)))); return;
}

void sub_1402059a0(void)
{
    struct s_144e2f6f0_1 *v1;

    v1 = (struct s_144e2f6f0_1 *)sub_14525c1b0();
    sub_144e2f6f0(*(uint16_u *)&g_147665d3e, v1); return;
}

void *sub_1402059c0(void)
{
    void *v1;

    if ((uint8_t)sub_145352030() == 0) {
        v1 = (void *)&g_149dd6f30;
    } else if ((uint8_t)sub_140392dd0() != 0) {
        v1 = (void *)&g_149dd6f30;
    } else {
        v1 = (void *)(*(uint64_u *)(g_14849b4c0 + ((uint64_t)*(uint32_u *)&g_14849bb84 << 3)) + 8);
    }
    return *(ptr_u *)v1;
}

int16_t sub_140205a00(void)
{
    return *(uint16_u *)&g_1476504da;
}

void sub_140205a10(uint64_t a1)
{
    if (a1 == 0) {
        a1 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_144e6b070())) + 8) + 40);
    }
    sub_1450cc7e0(*(uint16_u *)&g_148fcf964, a1); return;
}

void sub_140205a40(void)
{
    uint64_t v1;

    sub_144e2f6f0(*(uint16_u *)&g_1476b8ddc, ((struct s_140032520_39 *)(*(uint64_u *)&g_1476af368)));
    sub_144e2f6f0(*(uint16_u *)&g_1476b8dde, ((struct s_140032520_39 *)(*(uint64_u *)&g_1476af370)));
    sub_144e2f6f0(*(uint16_u *)&g_1476b8dda, ((struct s_140032520_39 *)(*(uint64_u *)&g_149f361d0)));
    sub_140205830();
    sub_145569c10(*(uint8_t *)&g_1476aaabb);
    sub_145043930();
    sub_140205840();
    v1 = *(uint64_u *)&g_1476b3f70;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 120))(v1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cde90(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)))); return;
}

void sub_140205af0(void)
{
    void *v1, *v2;
    struct s_140205af0_32 *v3;

    if (sub_1453f67c0() != 0) {
        v1 = (void *)sub_1453f67c0();
        if (VCALL(v1, 19)(v1)   != 0) {
            v2 = (void *)sub_1453f67c0();
            v3 = (struct s_140205af0_32 *)VCALL(v2, 19)(v2);
            sub_144e2f6f0(*(uint16_u *)&g_1476b8de0, ((struct s_140032520_39 *)(v3->f0x8_64))); return;
        }
    }
    return;
}

void *sub_140205b40(void)
{
    void *v1;

    if ((uint8_t)sub_145352030() == 0) {
        v1 = (void *)&g_148fcfc38;
    } else if ((uint8_t)sub_140392dd0() != 0) {
        v1 = (void *)&g_148fcfc38;
    } else {
        v1 = (void *)(*(uint64_u *)(g_14849b4a0 + ((uint64_t)*(uint32_u *)&g_14849bb84 << 3)) + 8);
    }
    return *(ptr_u *)v1;
}

uint64_t sub_140205b80(struct class_1463de920 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return sub_14525cb20(((char *)((void *)a1)) + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840 + 1984);
}

void sub_140205be0(uint64_t a1, uint64_t a2, uint128_t a3)
{
    int32_t v1;
    bool v2, v3;
    uint128_t v4, v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_14765ee84 & 3;
    v2 = (*(uint32_u *)&g_14765ee80 >> 11) & 1;
    v3 = !v2;
    if (v2) {
        v4 = insert128(a3, as_u32((float)v1), 0, 32);
    } else {
        v4 = 0;
    }
    if (v2) {
        v5 = 0x40800000;
    } else {
        v5 = 0;
    }
    local_18 = v_shuffle32x4(v_shuffle32x4(v4, v5, 0, 4, -1, -1), (uint128_t)*(uint32_u *)(g_14615f7d0 + ((uint64_t)v3 << 2)), 0, 1, 4, -1);
    sub_145580de0(((struct s_140005a50_0 *)(&local_18)));
    local_28 = u128(0x4170000041700000, 0x4100000041700000);
    sub_145581630(((struct s_140005030_32 *)(&local_28)));
    sub_1437521b0(); return;
}

void sub_140205c60(void)
{
    uint64_t v1, v2, v3;

    if ((uint8_t)sub_140205cc0() == 0) {
        sub_1409e2f40(); return;
    }
    v1 = ((uint64_t)(sub_140205ce0()));
    sub_1450cc7e0(*(uint16_u *)&g_148fcf94c, v1);
    v2 = ((uint64_t)(sub_140205cf0()));
    sub_1450cc7e0(*(uint16_u *)&g_148fcf94e, v2);
    v3 = ((uint64_t)(sub_140205d10()));
    sub_1450cc7e0(*(uint16_u *)&g_148fcf950, v3); return;
}

int8_t sub_140205cc0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_1450cd690() + 37);
    return v1;
}

void *sub_140205ce0(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b7b0 + 8) + 40);
}

void *sub_140205cf0(void)
{
    return *(ptr_u *)(g_14849b730 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3));
}

void *sub_140205d10(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(g_14849b750 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)) + 8) + 40);
}

void sub_140205d30(uint8_t a1, uint8_t a2)
{
    sub_140206640();
    sub_1450cdcb0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cdf00(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    sub_1450d3910(0, a1, a2); return;
}

void sub_140205da0(void)
{
    struct s_140205da0_35 *v1;
    struct s_140205da0_36 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint8_t)sub_144dbcd50() == 0) {
        v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_1490a2e70));
    } else if (!(1.0f > as_f32((uint32_t)sub_1455af5b0()))) {
        v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_1490a2e70));
    } else {
        v2 = (struct s_140205da0_36 *)sub_142914e20();
    }
    v3 = *(uint16_u *)&g_1476b45f6;
    if (v3 != 0) {
        v4 = v2->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

uint64_t sub_140205e60(struct s_140205e60_0 *a1)
{
    void *v1;
    struct s_140205e60_33 *v2;
    struct s_140205e60_34 *v3;
    struct s_140205e60_35 *v4;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_140205e60_47 *v6;
    struct s_140205e60_72 *v15;

    VCALL(a1, 19)(a1, *(uint16_u *)&g_14849b3fe, &g_148492dd0);
    v1 = *(ptr_u *)(g_1492acaa0 + ((int64_t)*(int32_u *)&g_1492acac0 << 3));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b402, *(uint64_u *)(*(uint64_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14a958670) + 40));
    v2 = (struct s_140205e60_33 *)sub_1455bbbf0();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b404, v2->f0x28_64);
    v3 = (struct s_140205e60_34 *)sub_1455bbc00();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b406, v3->f0x28_64);
    v4 = (struct s_140205e60_35 *)sub_1455bbc10();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b408, v4->f0x28_64);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b412, *(uint64_u *)(*(uint64_u *)&g_14849adb8 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b416, *(uint64_u *)(*(uint64_u *)&g_148fcfc48 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b412, *(uint64_u *)(*(uint64_u *)&g_14849adb8 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b426, *(uint64_u *)(*(uint64_u *)&g_148769b98 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b428, *(uint64_u *)(*(uint64_u *)&g_1491ac9e0 + 40));
    v5 = ((uint64_t)(sub_1400095a0(0)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b42a, v5);
    sub_142624170(a1);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b40a, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ac80 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b40c, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ac90 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b40e, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849acb8 + 8) + 40));
    v6 = (struct s_140205e60_47 *)sub_145425700();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b410, *(uint64_u *)(v6->f0x8_64 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b38a, *(uint64_u *)(*(uint64_u *)&g_14849adc0 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b39a, *(uint64_u *)(*(uint64_u *)&g_14849ad78 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b39c, *(uint64_u *)(*(uint64_u *)&g_14849ad80 + 40));
    v7 = sub_1450cc990();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b418, v7);
    v8 = sub_1455be280();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b41a, v8);
    v9 = sub_1455be490();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b41c, v9);
    v10 = sub_1455be4a0();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b41e, v10);
    v11 = sub_1455be4b0();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b420, v11);
    v12 = sub_1455be4c0();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b422, v12);
    v13 = sub_1455be4d0();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b424, v13);
    sub_14525bbe0();
    v14 = (uint32_t)sub_14533ad50();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b39e, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b9a8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b3b2, *(uint64_u *)&g_14849b9f0);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b3b4, *(uint64_u *)(g_14849b9d0 + ((uint64_t)*(uint32_u *)&g_14849bb7c << 3)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b3b6, *(uint64_u *)(*(uint8_t *)(g_148420e31 + v14 * 0x368e0) != 0 ? ((1 - *(uint32_u *)&g_14849bb7c) << 3) + (uint64_t)g_14849b9d0 : *(uint64_u *)&g_148fcfc38 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b374, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8d8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b376, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8e8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b378, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8f8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b37a, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b908 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b37c, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b918 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b37e, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b928 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b414, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b3a0, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ba00 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b3a2, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ba90 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b3a4, *(uint64_u *)&g_14849ba48);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b3a6, *(uint64_u *)&g_14849ba60);
    v15 = (struct s_140205e60_72 *)sub_1455bbc20();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b3b0, v15->f0x28_64);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b47a, *(uint64_u *)(*(uint64_u *)&g_14849add0 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b47c, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849baa8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b47e, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b528 + 8) + 40));
    return VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b480, *(uint64_u *)(*(uint64_u *)&g_14849b550 + 40));
}

void sub_140206440(uint8_t a1)
{
    struct s_140206440_35 *v1;
    uint64_t v2, v6, v7, v8, v9, v11, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25;
    uint16_t v3, v12, v16, v21;
    uint8_t v4;
    bool v5;
    void *v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = sub_144dbcd50();
    v3 = *(uint16_u *)&g_1476b48b0;
    v4 = (a1 ^ 1) & (uint8_t)v2;
    v5 = v4 == 0;
    v6 = v5 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_1476af3b8 + 8;
    if (v3 != 0) {
        v7 = (uint32_t)v3 >> 2;
        v8 = *(uint64_u *)(*(uint64_u *)v6 + 40);
        v9 = (uint64_t)v1 + (v7 << 3) + 64;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v7 << 1) + 0x6200) = 0;
        }
    }
    if (v5) {
        v10 = (void *)&g_14a958670;
    } else {
        v11 = sub_1406c8980();
        if ((uint32_t)sub_1406c8960() + (uint32_t)v11 == 0) {
            v10 = (void *)&g_14a958670;
        } else {
            v10 = (void *)(*(uint64_u *)&g_1476af3c0 + 8);
        }
    }
    v12 = *(uint16_u *)&g_1476b48b2;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = *(uint64_u *)(*(uint64_u *)v10 + 40);
        v15 = (uint64_t)v1 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v1, v12, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(uint16_u *)&g_1476b48b4;
    v17 = v5 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_1476af398 + 8;
    if (v16 != 0) {
        v18 = (uint32_t)v16 >> 2;
        v19 = *(uint64_u *)(*(uint64_u *)v17 + 40);
        v20 = (uint64_t)v1 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v1, v16, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(uint16_u *)&g_1476b48b6;
    v22 = v4 != 0 ? *(uint64_u *)&g_1476af3d0 + 8 : (uint64_t)&g_14a958670;
    if (v21 != 0) {
        v23 = (uint32_t)v21 >> 2;
        v24 = *(uint64_u *)(*(uint64_u *)v22 + 40);
        v25 = (uint64_t)v1 + (v23 << 3) + 64;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v1, v21, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v23 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void *sub_140206630(void)
{
    return *(ptr_u *)&g_14a958670;
}

void sub_140206640(void)
{
    struct s_140206640_35 *v1;
    uint64_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v27,
        v28, v30, v31, v32, v34, v35, v36, v38, v39, v40, v41, v43, v44, v46, v47, v48;
    uint16_t v3, v7, v11, v16, v21, v26, v29, v33, v37, v42, v45;
    void *v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = ((uint64_t)(sub_1455beea0()));
    v3 = *(uint16_u *)&g_14876a7e0;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        v5 = (uint64_t)v1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v2) {
            *(uint64_u *)v5 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    if ((uint8_t)sub_1453c8ec0() == 0) {
        return;
    }
    v6 = ((uint64_t)(sub_1455bef00(0)));
    v7 = *(uint16_u *)&g_14876a7e2;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)v1 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v1, v7, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = *(ptr_u *)&g_14876a2d0;
    v11 = *(uint16_u *)&g_14876a7e4;
    v12 = v10 != NULL ? (uint64_t)v10 + 8 : (uint64_t)&g_149f361d0;
    if (v11 != 0) {
        v13 = (uint32_t)v11 >> 2;
        v14 = *(uint64_u *)(*(uint64_u *)v12 + 40);
        v15 = (uint64_t)v1 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v1, v11, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(uint16_u *)&g_14876a7bc;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14876a4e8 + 40);
        v19 = (uint64_t)v1 + (v17 << 3) + 64;
        if (*(uint64_u *)v19 != v18) {
            *(uint64_u *)v19 = v18;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v1, v16, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    v20 = ((uint64_t)(sub_1455bef60()));
    v21 = *(uint16_u *)&g_14876a7ac;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        v23 = (uint64_t)v1 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v20) {
            *(uint64_u *)v23 = v20;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v1, v21, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v22 << 1) + 0x6200) = 0;
        }
    }
    sub_1450cde90(v1);
    v24 = *(uint32_u *)&g_14876a128;
    if (*(uint64_u *)(g_14876a3b0 + (v24 << 3)) == 0) {
        return;
    }
    v25 = sub_1455befa0();
    v26 = *(uint16_u *)&g_14876a7c0;
    if (v26 != 0) {
        v27 = (uint32_t)v26 >> 2;
        v28 = (uint64_t)v1 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v25) {
            *(uint64_u *)v28 = v25;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(v1, v26, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v27 << 1) + 0x6200) = 0;
            v24 = *(uint32_u *)&g_14876a128;
        }
    }
    v29 = *(uint16_u *)&g_14876a7be;
    if (v29 != 0) {
        v30 = (uint32_t)v29 >> 2;
        v31 = *(uint64_u *)(*(uint64_u *)(g_14876a470 + (v24 << 3)) + 40);
        v32 = (uint64_t)v1 + (v30 << 3) + 64;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v1, v29, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v30 << 1) + 0x6200) = 0;
            v24 = *(uint32_u *)&g_14876a128;
        }
    }
    v33 = *(uint16_u *)&g_14876a7c2;
    if (v33 != 0) {
        v34 = (uint32_t)v33 >> 2;
        v35 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14876a450 + (v24 << 3)) + 8) + 40);
        v36 = (uint64_t)v1 + (v34 << 3) + 64;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v1, v33, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v34 << 1) + 0x6200) = 0;
            v24 = *(uint32_u *)&g_14876a128;
        }
    }
    v37 = *(uint16_u *)&g_14876a7b4;
    if (v37 != 0) {
        v38 = (uint32_t)v37 >> 2;
        v39 = *(uint64_u *)(*(uint64_u *)(g_14876a490 + (v24 << 3)) + 40);
        v40 = (uint64_t)v1 + (v38 << 3) + 64;
        if (*(uint64_u *)v40 != v39) {
            *(uint64_u *)v40 = v39;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v1, v37, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v38 << 1) + 0x6200) = 0;
        }
    }
    v41 = ((uint64_t)(sub_1453c8ed0()));
    v42 = *(uint16_u *)&g_14876a7b6;
    if (v42 != 0) {
        v43 = (uint32_t)v42 >> 2;
        v44 = (uint64_t)v1 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != v41) {
            *(uint64_u *)v44 = v41;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v1, v42, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v43 << 1) + 0x6200) = 0;
        }
    }
    v45 = *(uint16_u *)&g_14876a7c6;
    if (v45 != 0) {
        v46 = (uint32_t)v45 >> 2;
        v47 = *(uint64_u *)(*(uint64_u *)(g_14876a520 + ((uint64_t)*(uint32_u *)&g_14876a128 << 3)) + 40);
        v48 = (uint64_t)v1 + (v46 << 3) + 64;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v45 & 3));
            sub_144d9dcb0(v1, v45, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v46 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_140206a40(void)
{
    uint64_t v1, v5, v10, v13, v14, v17, v19, v20, v21, v24, v25, v26, v28, v30, v31;
    void *v2, *v7;
    uint8_t v3;
    struct s_140206a40_33 *v4;
    struct s_140206a40_34 *v6;
    uint16_t v8, v15, v23, v27;
    bool v9, v16;
    struct s_140206a40_36 *v11;
    struct s_140206a40_37 *v12, *v18, *v29;
    struct s_140206a40_40 *v22;

    v1 = ((uint64_t)(sub_145339b50()));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)&g_149f361d0;
        v3 = 0;
    } else if (*(uint8_t *)&g_149dd8f64 != 0) {
        v2 = (void *)(v1 + 8);
        v3 = 1;
    } else if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 0x40) == 0) {
        v2 = (void *)&g_149f361d0;
        v3 = 0;
    } else {
        v2 = (void *)(v1 + 8);
        v3 = 1;
    }
    v4 = ((struct s_14002eb40_36 *)(*(ptr_u *)v2));
    v5 = ((uint64_t)(sub_1450d3fb0()));
    v6 = ((struct s_14002eb40_36 *)(*(ptr_u *)(v3 == 0 ? (uint64_t)&g_149f361d0 : (v5 == 0 ? (uint64_t)&g_149f361d0 : v5 + 8))));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint16_u *)&g_1484dce28;
    v9 = v4 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        v10 = v4->f0x28_64;
    }
    v11 = ((struct s_140206a40_36 *)(*(ptr_u *)v7));
    if (v8 != 0) {
        v12 = (struct s_140206a40_37 *)v11->f0x12a8_64;
        v13 = (uint32_t)v8 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v10) {
            *(uint64_u *)v14 = v10;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v12, v8, 0);
            *(uint16_u *)(((char *)((void *)v12)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v15 = *(uint16_u *)&g_1484dce2a;
    v16 = v6 == NULL;
    if (v16) {
        v17 = 0;
    } else {
        v17 = v6->f0x28_64;
    }
    if (v15 != 0) {
        v18 = (struct s_140206a40_37 *)v11->f0x12a8_64;
        v19 = (uint32_t)v15 >> 2;
        v20 = (uint64_t)v18 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v17) {
            *(uint64_u *)v20 = v17;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v18, v15, 0);
            *(uint16_u *)(((char *)((void *)v18)) + (v19 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v22 = ((struct s_140004430_0 *)(*(ptr_u *)v21));
    if (v22 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = ((struct s_140004430_0 *)(*(ptr_u *)v21));
    }
    v23 = *(uint16_u *)&g_1484dce28;
    if (v9) {
        v24 = 0;
    } else {
        v24 = v4->f0x28_64;
    }
    if (v23 != 0) {
        v25 = (uint32_t)v23 >> 2;
        v26 = (uint64_t)v22 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v24) {
            *(uint64_u *)v26 = v24;
            v22->f0x20_64 = v22->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144e2f870(v22, v23, 0);
            *(uint16_u *)(((char *)((void *)v22)) + (v25 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v27 = *(uint16_u *)&g_1484dce2a;
    if (v16) {
        v28 = 0;
    } else {
        v28 = v6->f0x28_64;
    }
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v29 = (struct s_140206a40_37 *)v11->f0x12a8_64;
        v30 = (uint32_t)v27 >> 2;
        v31 = (uint64_t)v29 + (v30 << 3) + 64;
        if (*(uint64_u *)v31 != v28) {
            *(uint64_u *)v31 = v28;
            v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v29, v27, 0);
            *(uint16_u *)(((char *)((void *)v29)) + (v30 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_140206d50(void)
{
    void *v1, *v9;
    uint16_t v2, v10;
    struct s_140206d50_34 *v3;
    uint64_t v4, v6, v7, v8, v11, v13, v14, v15;
    struct s_140206d50_36 *v5, *v12;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14876f848;
    v2 = *(uint16_u *)&g_14876f850;
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v4 = v1 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v1 + 8;
    if (v2 != 0) {
        v5 = (struct s_140206d50_36 *)v3->f0x12a8_64;
        v6 = (uint32_t)v2 >> 2;
        v7 = *(uint64_u *)(*(uint64_u *)v4 + 40);
        v8 = (uint64_t)v5 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(v5, v2, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_14876f858;
    v10 = *(uint16_u *)&g_14876f860;
    v11 = v9 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v9 + 8;
    if (v10 != 0) {
        v12 = (struct s_140206d50_36 *)v3->f0x12a8_64;
        v13 = (uint32_t)v10 >> 2;
        v14 = *(uint64_u *)(*(uint64_u *)v11 + 40);
        v15 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v12, v10, 0);
            *(uint16_u *)(((char *)((void *)v12)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_140206ea0(uint8_t a1)
{
    uint64_t rbp;
    struct s_1450983a0_1 *v1;
    struct s_1450983a0_1 *v2;
    uint64_t v3, v11, v15, v36, v37, v44, v48, v49, v51, v52, v53, v60, v64, v69, v71, v76, v81, v96,
        v101, v122, v123, v130, v134, v135, v137, v138, v139, v146, v150, v155, v162, v167, v182, v183,
        v188, v209, v210, v217, v221, v222, v224, v225, v226, v233, v237, v242, v249, v254, v272, v276,
        v277, v281, v286, v288, v293, v294, v296, v301, v304, v305, v310, v311, v312, v313, v322, v337,
        v342, v363, v364, v371, v374, v376, v377, v378;
    void *v4, *v43, *v67, *v68, *v83, *v85, *v129, *v153, *v154, *v169, *v171, *v216, *v240, *v241, *v257,
        *v259, *v287, *v316, *v326, *v329, *v370;
    uint128_t v5, v6, v7, v8, v9, v10, v13, v14, v97, v99, v100, v186, v187, v340, v341;
    struct s_140206ea0_34 *v12, *v90, *v98, *v176, *v185, *v264, *v318, *v336, *v339;
    struct s_140206ea0_52 *v16;
    uint8_t v17, v20, v30, v32, v33, v35, v39, v40, v41, v45, v47, v55, v57, v59, v73, v74, v78, v79,
        v82, v86, v87, v88, v92, v93, v95, v103, v106, v116, v118, v119, v121, v125, v126, v127, v131,
        v133, v141, v143, v145, v157, v159, v160, v164, v165, v168, v172, v173, v174, v178, v179, v181,
        v190, v193, v203, v205, v206, v208, v212, v213, v214, v218, v220, v228, v230, v232, v244, v246,
        v247, v251, v252, v255, v260, v261, v262, v266, v268, v269, v274, v284, v285, v289, v292, v295,
        v297, v298, v300, v302, v306, v307, v308, v309, v314, v319, v320, v323, v325, v328, v331, v332,
        v333, v334, v344, v347, v357, v359, v360, v362, v366, v367, v368, v372;
    v256_t v18, v22, v24, v28, v29, v46, v50, v54, v104, v108, v110, v114, v115, v132, v136, v140, v191,
        v195, v197, v201, v202, v219, v223, v227, v345, v349, v351, v355, v356, v373, v375, v379;
    struct s_140206ea0_54 *v19;
    struct s_140206ea0_36 *v21, *v61, *v107, *v147, *v194, *v234, *v278, *v348;
    struct s_140206ea0_55 *v23;
    struct s_140206ea0_56 *v25;
    struct s_140206ea0_37 *v26, *v65, *v112, *v151, *v199, *v238, *v282, *v353;
    struct s_140206ea0_57 *v27;
    struct s_140206ea0_58 *v31;
    struct s_140206ea0_130 *v34;
    struct s_140206ea0_131 *v38;
    struct s_140206ea0_132 *v42;
    struct s_140206ea0_35 *v56;
    struct s_140206ea0_80 *v58;
    struct s_140206ea0_126 *v62;
    struct s_140206ea0_81 *v63;
    struct s_140206ea0_82 *v66;
    struct s_140206ea0_38 *v70;
    struct s_140206ea0_83 *v72;
    struct s_140206ea0_84 *v75;
    struct s_140206ea0_85 *v77;
    struct s_140206ea0_86 *v80;
    struct s_140206ea0_88 *v84;
    struct s_140206ea0_89 *v89;
    struct s_140206ea0_90 *v91;
    struct s_140206ea0_91 *v94;
    struct s_140206ea0_59 *v102;
    struct s_140206ea0_61 *v105;
    struct s_140206ea0_62 *v109;
    struct s_140206ea0_63 *v111;
    struct s_140206ea0_64 *v113;
    struct s_140206ea0_65 *v117;
    struct s_140206ea0_134 *v120;
    struct s_140206ea0_135 *v124;
    struct s_140206ea0_136 *v128;
    struct s_140206ea0_41 *v142;
    struct s_140206ea0_93 *v144;
    struct s_140206ea0_127 *v148;
    struct s_140206ea0_94 *v149;
    struct s_140206ea0_95 *v152;
    struct s_140206ea0_42 *v156;
    struct s_140206ea0_96 *v158;
    struct s_140206ea0_97 *v161;
    struct s_140206ea0_98 *v163;
    struct s_140206ea0_99 *v166;
    struct s_140206ea0_101 *v170;
    struct s_140206ea0_102 *v175;
    struct s_140206ea0_103 *v177;
    struct s_140206ea0_104 *v180;
    uint32_t v184, v256, v265, v271, v315, v324, v327, v335, v338;
    struct s_140206ea0_66 *v189;
    struct s_140206ea0_68 *v192;
    struct s_140206ea0_69 *v196;
    struct s_140206ea0_70 *v198;
    struct s_140206ea0_71 *v200;
    struct s_140206ea0_72 *v204;
    struct s_140206ea0_138 *v207;
    struct s_140206ea0_139 *v211;
    struct s_140206ea0_140 *v215;
    struct s_140206ea0_45 *v229;
    struct s_140206ea0_106 *v231;
    struct s_140206ea0_129 *v235;
    struct s_140206ea0_107 *v236;
    struct s_140206ea0_108 *v239;
    struct s_140206ea0_46 *v243;
    struct s_140206ea0_109 *v245;
    struct s_140206ea0_110 *v248;
    struct s_140206ea0_111 *v250;
    struct s_140206ea0_112 *v253;
    struct s_140206ea0_114 *v258;
    struct s_140206ea0_115 *v263;
    struct s_140206ea0_116 *v267;
    struct s_140206ea0_117 *v270;
    struct s_140206ea0_49 *v273;
    struct s_140206ea0_119 *v275;
    struct s_140206ea0_128 *v279;
    struct s_140206ea0_120 *v280;
    struct s_140206ea0_121 *v283;
    struct s_140206ea0_122 *v290;
    struct s_140206ea0_123 *v291;
    struct s_140206ea0_146 *v299;
    struct s_140206ea0_147 *v303;
    struct s_140206ea0_124 *v317;
    struct s_140206ea0_125 *v321;
    struct s_140206ea0_148 *v330;
    struct s_140206ea0_73 *v343;
    struct s_140206ea0_75 *v346;
    struct s_140206ea0_76 *v350;
    struct s_140206ea0_77 *v352;
    struct s_140206ea0_78 *v354;
    struct s_140206ea0_79 *v358;
    struct s_140206ea0_142 *v361;
    struct s_140206ea0_143 *v365;
    struct s_140206ea0_144 *v369;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint8_t *)&g_146ba7cd0 == 0) {
        v1 = NULL;
    } else {
        v1 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_148fdc520));
    }
    if (((v1 == NULL) | a1) == 0) {
        sub_1450983a0(*(uint16_u *)&g_148fcf92e, v1);
        v2 = (struct s_1450983a0_1 *)sub_14359aac0();
        if (v2 == NULL) {
            sub_144e2f6f0(*(uint16_u *)&g_148fcf930, ((struct s_140032520_39 *)(*(uint64_u *)&g_148fcfa08)));
        } else if ((uint8_t)sub_14359aad0() == 0) {
            sub_144e2f6f0(*(uint16_u *)&g_148fcf930, ((struct s_140032520_39 *)(*(uint64_u *)&g_148fcfa08)));
        } else {
            sub_1450983a0(*(uint16_u *)&g_148fcf930, v2);
        }
        v3 = ((uint64_t)(sub_1411a9430()));
        v4 = (void *)(v3 + ((int64_t)*(int32_u *)&g_14a210d14 << 4));
        v5 = *(uint128_t *)(((char *)(v4)) + 3824);
        v6 = v_shuffle32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
        v7 = v_shuffle32x4(*(uint128_t *)(((char *)(v4)) + 3856), insert128(0x3f800000, as_u32(1.0f - *(float_u *)(((char *)(v4)) + 3860)), 0, 32), 0, 4, 2, 3);
        v8 = insert128(0xbba3d70a, as_u32(-0.005f + *(float_u *)(((char *)(v4)) + 3864)), 0, 32);
        local_98 = v6;
        v9 = v_shuffle32x4(v7, v8, 0, 1, 4, 3);
        local_88 = v9;
        sub_14359e860(&local_98, &local_88, ((struct s_140014c20_0 *)(local_a8)), ((struct s_1400044d0_16 *)(local_b8)));
        *(float_u *)&local_b8[8] = -0.005f + *(float_u *)&local_b8[8];
    } else {
        sub_144e2f6f0(*(uint16_u *)&g_148fcf92e, ((struct s_140032520_39 *)(*(uint64_u *)&g_148fcfa08)));
        sub_144e2f6f0(*(uint16_u *)&g_148fcf930, ((struct s_140032520_39 *)(*(uint64_u *)&g_148fcfa08)));
        *(uint128_t *)local_a8 = 0;
        *(uint128_t *)local_b8 = 0;
        v6 = 0;
        v9 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = v_shuffle64x2(v6, v6, 1, 2);
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v11 == 0) {
        v12 = ((struct s_140206ea0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(v256_u *)local_d8 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        local_e0 = (uint64_t)&v12->f0x1294_8;
        v13 = u128(0x800000008, 0x800000008);
        v14 = u128(0x800000008, 0x800000008);
        v15 = 156;
        do {
            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v17 = v16->f0x8_8;
            if (v17 == 0) {
                sub_1455db994();
                v18 = *(v256_u *)local_d8;
                v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v20 = v19->f0x8_8;
                v13 = trunc128_256(v18);
                v14 = extract128_256(v18, 128);
            } else {
                v20 = v17;
            }
            v21 = (struct s_140206ea0_36 *)v12->f0x12a8_64;
            if (__builtin_expect(!!(v21 != NULL), 1)) {
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    sub_1455db994();
                    v22 = *(v256_u *)local_d8;
                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v21 = (struct s_140206ea0_36 *)v12->f0x12a8_64;
                    v20 = v23->f0x8_8;
                    v13 = trunc128_256(v22);
                    v14 = extract128_256(v22, 128);
                }
                v21->f0x20_64 = v21->f0x20_64 | 0x10000000000;
            }
            if (v20 == 0) {
                sub_1455db994();
                v24 = *(v256_u *)local_d8;
                v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v20 = v25->f0x8_8;
                v13 = trunc128_256(v24);
                v14 = extract128_256(v24, 128);
            }
            v26 = (struct s_140206ea0_37 *)v12->f0x1108_64;
            if (v26 != NULL) {
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    sub_1455db994();
                    v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v26 = (struct s_140206ea0_37 *)v12->f0x1108_64;
                    v20 = v27->f0x8_8;
                }
                v28 = *(v256_u *)local_d8;
                v26->f0x20_64 = v26->f0x20_64 | 0x10000000000;
                v13 = trunc128_256(v28);
                v14 = extract128_256(v28, 128);
            }
            if (v20 == 0) {
                sub_1455db994();
                v29 = *(v256_u *)local_d8;
                v13 = trunc128_256(v29);
                v14 = extract128_256(v29, 128);
            }
            v30 = *(uint8_t *)v11;
            if (v30 == 1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v32 = v31->f0x8_8;
                    v33 = *(uint8_t *)local_e0;
                    if (v32 == 0) {
                        sub_1455db994();
                        v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v35 = v34->f0x8_8;
                    } else {
                        v35 = v32;
                    }
                    v36 = v33 + (uint32_t)*(uint8_t *)v11;
                    v37 = (v36 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v37 = *(uint32_u *)v37 | 8;
                    if (__builtin_expect(!!(v35 == 0), 0)) {
                        sub_1455db994();
                        v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v39 = v38->f0x8_8;
                        v40 = *(uint8_t *)local_e0;
                        if (__builtin_expect(!!(v39 != 0), 0)) {
                            v41 = v39;
                        } else {
                            sub_1455db994();
                            v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v41 = v42->f0x8_8;
                        }
                    } else {
                        v43 = (void *)local_e0;
                        v40 = *(uint8_t *)v43;
                        v41 = 1;
                    }
                    v44 = ((uint64_t)(v40 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | 8;
                    if (v41 == 0) {
                        sub_1455db994();
                        v45 = *(uint8_t *)local_e0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v45 = *(uint8_t *)local_e0;
                    }
                    v46 = *(v256_u *)local_d8;
                    v47 = *(uint8_t *)v11;
                    v48 = ((uint64_t)(v45 + (uint32_t)v47) << 2) + (uint64_t)&g_148fcf8b0;
                    v13 = trunc128_256(v46);
                    v14 = extract128_256(v46, 128);
                    v49 = v47;
                } else {
                    v50 = *(v256_u *)local_d8;
                    v51 = (uint64_t)(v30 + (uint32_t)*(uint8_t *)local_e0) << 2;
                    v52 = v51 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v52 = *(uint32_u *)v52 | 8;
                    v53 = v51 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v53 = *(uint8_t *)v53 | 8;
                    v48 = v51 + (uint64_t)&g_148fcf8b0;
                    v13 = trunc128_256(v50);
                    v14 = extract128_256(v50, 128);
                    v49 = v30;
                }
            } else {
                v54 = concat256_128(v14, v13);
                *(v256_t *)g_148fcf880 = or256(v54, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v54, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v48 = (uint64_t)&g_148fcf8c4;
                v49 = v30;
            }
            *(uint8_t *)v48 = *(uint8_t *)v48 | 8;
            *(uint64_u *)(g_148fcaeb8 + v15) = v6;
            *(uint32_u *)(g_148fcaec0 + v15) = v10;
            v15 = v15 + 2044;
        } while (v15 != 0x3084);
        v55 = 192;
    } else {
        v56 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v57 = v56->f0x8_8;
        if (__builtin_expect(!!(v57 == 0), 0)) {
            sub_1455db994();
            v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v59 = v58->f0x8_8;
        } else {
            v59 = v57;
        }
        v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v61 = ((struct s_1400095e0_35 *)(*(ptr_u *)v60));
        if (v61 != NULL) {
            if (__builtin_expect(!!(v59 == 0), 0)) {
                sub_1455db994();
                v62 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v61 = ((struct s_1400095e0_35 *)(*(ptr_u *)v60));
                v59 = v62->f0x8_8;
            }
            v61->f0x20_64 = v61->f0x20_64 | 0x10000000000;
        }
        if (v59 == 0) {
            sub_1455db994();
            v63 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v59 = v63->f0x8_8;
        }
        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v65 = ((struct s_1400095e0_35 *)(*(ptr_u *)v64));
        if (v65 != NULL) {
            if (v59 == 0) {
                sub_1455db994();
                v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v65 = ((struct s_1400095e0_35 *)(*(ptr_u *)v64));
                v59 = v66->f0x8_8;
            }
            v65->f0x20_64 = v65->f0x20_64 | 0x10000000000;
        }
        if (v59 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v11 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v67 = (void *)&g_148fcf8c4;
        } else {
            v68 = (void *)*(uint64_t __seg_gs *)0x58;
            v69 = *(uint64_u *)v68 + 4756;
            v70 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v68)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v70->f0x8_8 == 0) {
                sub_1455db994();
                v71 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v69;
                v72 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v73 = v72->f0x8_8;
                if (__builtin_expect(!!(v73 != 0), 0)) {
                    v74 = v73;
                } else {
                    sub_1455db994();
                    v75 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v74 = v75->f0x8_8;
                }
            } else {
                v71 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v69;
                v74 = 1;
            }
            v76 = ((uint64_t)((uint8_t)v71 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v76 = *(uint32_u *)v76 | 8;
            if (v74 == 0) {
                sub_1455db994();
                rbp = (v71 & 0xffffffffffffff00) | *(uint8_t *)v69;
                v77 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v78 = v77->f0x8_8;
                if (__builtin_expect(!!(v78 != 0), 0)) {
                    v79 = v78;
                } else {
                    sub_1455db994();
                    v80 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v79 = v80->f0x8_8;
                }
            } else {
                rbp = (v71 & 0xffffffffffffff00) | *(uint8_t *)v69;
                v79 = 1;
            }
            v81 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v81 = *(uint32_u *)v81 | 8;
            if (__builtin_expect(!!(v79 == 0), 0)) {
                sub_1455db994();
                v82 = *(uint8_t *)v69;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v82 = *(uint8_t *)v69;
            }
            v67 = ((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v82 + (uint32_t)*(uint8_t *)v11) << 2);
        }
        *(uint8_t *)v67 = *(uint8_t *)v67 | 8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v83 = (void *)*(uint64_t __seg_gs *)0x58;
            v84 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v83)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v85 = (void *)(*(uint64_u *)v83 + 4756);
            v86 = v84->f0x8_8;
            v87 = *(uint8_t *)v85;
            if (__builtin_expect(!!(v86 != 0), 0)) {
                v88 = v86;
            } else {
                sub_1455db994();
                v89 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v88 = v89->f0x8_8;
            }
        } else {
            v90 = ((struct s_140206ea0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v87 = v90->f0x1294_8;
            v88 = 1;
            v85 = ((char *)((void *)v90)) + 4756;
        }
        *(uint32_u *)(g_148fcaf54 + (*(uint8_t *)v11 + (uint64_t)v87) * 2044) = v6;
        if (v88 == 0) {
            sub_1455db994();
            v55 = *(uint8_t *)v85;
            v91 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v92 = v91->f0x8_8;
            if (v92 != 0) {
                v93 = v92;
            } else {
                sub_1455db994();
                v94 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v93 = v94->f0x8_8;
            }
        } else {
            v55 = *(uint8_t *)v85;
            v93 = 1;
        }
        *(uint32_u *)(g_148fcaf58 + (*(uint8_t *)v11 + (uint64_t)v55) * 2044) = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
        if (__builtin_expect(!!(v93 == 0), 0)) {
            sub_1455db994();
            v95 = *(uint8_t *)v85;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v95 = *(uint8_t *)v85;
        }
        v49 = *(uint8_t *)v11;
        *(uint32_u *)(g_148fcaf5c + (v95 + v49) * 2044) = v10;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v96);
        v49 = (v96 & 0xffffffffffffff00) | *(uint8_t *)v11;
    }
    v97 = v_shuffle64x2(v9, v9, 1, 2);
    if (((uint8_t)v49 & 1) == 0) {
        v98 = ((struct s_140206ea0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(v256_u *)local_d8 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        local_e0 = (uint64_t)&v98->f0x1294_8;
        v99 = u128(0x800000008, 0x800000008);
        v100 = u128(0x800000008, 0x800000008);
        v101 = 168;
        do {
            v102 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v103 = v102->f0x8_8;
            if (v103 == 0) {
                sub_1455db994();
                v104 = *(v256_u *)local_d8;
                v105 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v106 = v105->f0x8_8;
                v99 = trunc128_256(v104);
                v100 = extract128_256(v104, 128);
            } else {
                v106 = v103;
            }
            v107 = (struct s_140206ea0_36 *)v98->f0x12a8_64;
            if (v107 != NULL) {
                if (v106 == 0) {
                    sub_1455db994();
                    v108 = *(v256_u *)local_d8;
                    v109 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v107 = (struct s_140206ea0_36 *)v98->f0x12a8_64;
                    v106 = v109->f0x8_8;
                    v99 = trunc128_256(v108);
                    v100 = extract128_256(v108, 128);
                }
                v107->f0x20_64 = v107->f0x20_64 | 0x10000000000;
            }
            if (v106 == 0) {
                sub_1455db994();
                v110 = *(v256_u *)local_d8;
                v111 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v106 = v111->f0x8_8;
                v99 = trunc128_256(v110);
                v100 = extract128_256(v110, 128);
            }
            v112 = (struct s_140206ea0_37 *)v98->f0x1108_64;
            if (v112 != NULL) {
                if (v106 == 0) {
                    sub_1455db994();
                    v113 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v112 = (struct s_140206ea0_37 *)v98->f0x1108_64;
                    v106 = v113->f0x8_8;
                }
                v114 = *(v256_u *)local_d8;
                v112->f0x20_64 = v112->f0x20_64 | 0x10000000000;
                v99 = trunc128_256(v114);
                v100 = extract128_256(v114, 128);
            }
            if (v106 == 0) {
                sub_1455db994();
                v115 = *(v256_u *)local_d8;
                v99 = trunc128_256(v115);
                v100 = extract128_256(v115, 128);
            }
            v116 = *(uint8_t *)v11;
            if (v116 == 1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v117 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v118 = v117->f0x8_8;
                    v119 = *(uint8_t *)local_e0;
                    if (v118 == 0) {
                        sub_1455db994();
                        v120 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v121 = v120->f0x8_8;
                    } else {
                        v121 = v118;
                    }
                    v122 = v119 + (uint32_t)*(uint8_t *)v11;
                    v123 = (v122 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v123 = *(uint32_u *)v123 | 8;
                    if (v121 == 0) {
                        sub_1455db994();
                        v124 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v125 = v124->f0x8_8;
                        v126 = *(uint8_t *)local_e0;
                        if (v125 != 0) {
                            v127 = v125;
                        } else {
                            sub_1455db994();
                            v128 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v127 = v128->f0x8_8;
                        }
                    } else {
                        v129 = (void *)local_e0;
                        v126 = *(uint8_t *)v129;
                        v127 = 1;
                    }
                    v130 = ((uint64_t)(v126 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v130 = *(uint32_u *)v130 | 8;
                    if (v127 == 0) {
                        sub_1455db994();
                        v131 = *(uint8_t *)local_e0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v131 = *(uint8_t *)local_e0;
                    }
                    v132 = *(v256_u *)local_d8;
                    v133 = *(uint8_t *)v11;
                    v134 = ((uint64_t)(v131 + (uint32_t)v133) << 2) + (uint64_t)&g_148fcf8b0;
                    v99 = trunc128_256(v132);
                    v100 = extract128_256(v132, 128);
                    v135 = v133;
                } else {
                    v136 = *(v256_u *)local_d8;
                    v137 = (uint64_t)(v116 + (uint32_t)*(uint8_t *)local_e0) << 2;
                    v138 = v137 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v138 = *(uint32_u *)v138 | 8;
                    v139 = v137 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v139 = *(uint8_t *)v139 | 8;
                    v134 = v137 + (uint64_t)&g_148fcf8b0;
                    v99 = trunc128_256(v136);
                    v100 = extract128_256(v136, 128);
                    v135 = v116;
                }
            } else {
                v140 = concat256_128(v100, v99);
                *(v256_t *)g_148fcf880 = or256(v140, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v140, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v134 = (uint64_t)&g_148fcf8c4;
                v135 = v116;
            }
            *(uint8_t *)v134 = *(uint8_t *)v134 | 8;
            *(uint64_u *)(g_148fcaeb8 + v101) = v9;
            *(uint32_u *)(g_148fcaec0 + v101) = v97;
            v101 = v101 + 2044;
        } while (v101 != 0x3090);
        v141 = 192;
    } else {
        v142 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v143 = v142->f0x8_8;
        if (v143 == 0) {
            sub_1455db994();
            v144 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v145 = v144->f0x8_8;
        } else {
            v145 = v143;
        }
        v146 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v147 = ((struct s_1400095e0_35 *)(*(ptr_u *)v146));
        if (v147 != NULL) {
            if (v145 == 0) {
                sub_1455db994();
                v148 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v147 = ((struct s_1400095e0_35 *)(*(ptr_u *)v146));
                v145 = v148->f0x8_8;
            }
            v147->f0x20_64 = v147->f0x20_64 | 0x10000000000;
        }
        if (v145 == 0) {
            sub_1455db994();
            v149 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v145 = v149->f0x8_8;
        }
        v150 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v151 = ((struct s_1400095e0_35 *)(*(ptr_u *)v150));
        if (v151 != NULL) {
            if (v145 == 0) {
                sub_1455db994();
                v152 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v151 = ((struct s_1400095e0_35 *)(*(ptr_u *)v150));
                v145 = v152->f0x8_8;
            }
            v151->f0x20_64 = v151->f0x20_64 | 0x10000000000;
        }
        if (v145 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v11 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v153 = (void *)&g_148fcf8c4;
        } else {
            v154 = (void *)*(uint64_t __seg_gs *)0x58;
            v155 = *(uint64_u *)v154 + 4756;
            v156 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v154)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v156->f0x8_8 == 0) {
                sub_1455db994();
                v157 = *(uint8_t *)v155;
                v158 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v159 = v158->f0x8_8;
                if (v159 != 0) {
                    v160 = v159;
                } else {
                    sub_1455db994();
                    v161 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v160 = v161->f0x8_8;
                }
            } else {
                v157 = *(uint8_t *)v155;
                v160 = 1;
            }
            v162 = ((uint64_t)(v157 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v162 = *(uint32_u *)v162 | 8;
            if (v160 == 0) {
                sub_1455db994();
                v55 = *(uint8_t *)v155;
                v163 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v164 = v163->f0x8_8;
                if (v164 != 0) {
                    v165 = v164;
                } else {
                    sub_1455db994();
                    v166 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v165 = v166->f0x8_8;
                }
            } else {
                v55 = *(uint8_t *)v155;
                v165 = 1;
            }
            v167 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v167 = *(uint32_u *)v167 | 8;
            if (v165 == 0) {
                sub_1455db994();
                v168 = *(uint8_t *)v155;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v168 = *(uint8_t *)v155;
            }
            v153 = ((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v168 + (uint32_t)*(uint8_t *)v11) << 2);
        }
        *(uint8_t *)v153 = *(uint8_t *)v153 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v169 = (void *)*(uint64_t __seg_gs *)0x58;
            v170 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v169)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v171 = (void *)(*(uint64_u *)v169 + 4756);
            v172 = v170->f0x8_8;
            v173 = *(uint8_t *)v171;
            if (v172 != 0) {
                v174 = v172;
            } else {
                sub_1455db994();
                v175 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v174 = v175->f0x8_8;
            }
        } else {
            v176 = ((struct s_140206ea0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v173 = v176->f0x1294_8;
            v174 = 1;
            v171 = ((char *)((void *)v176)) + 4756;
        }
        *(uint32_u *)(g_148fcaf60 + (*(uint8_t *)v11 + (uint64_t)v173) * 2044) = v9;
        if (v174 == 0) {
            sub_1455db994();
            v141 = *(uint8_t *)v171;
            v177 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v178 = v177->f0x8_8;
            if (v178 != 0) {
                v179 = v178;
            } else {
                sub_1455db994();
                v180 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v179 = v180->f0x8_8;
            }
        } else {
            v141 = *(uint8_t *)v171;
            v179 = 1;
        }
        *(uint32_u *)(g_148fcaf64 + (*(uint8_t *)v11 + (uint64_t)v141) * 2044) = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
        if (__builtin_expect(!!(v179 == 0), 0)) {
            sub_1455db994();
            v181 = *(uint8_t *)v171;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v181 = *(uint8_t *)v171;
        }
        v135 = *(uint8_t *)v11;
        *(uint32_u *)(g_148fcaf68 + (v181 + v135) * 2044) = v97;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v182);
        v135 = (v182 & 0xffffffffffffff00) | *(uint8_t *)v11;
    }
    if (((uint8_t)v135 & 1) == 0) {
        v183 = *(uint64_u *)local_a8;
        v184 = *(uint32_u *)&local_a8[8];
        v185 = ((struct s_140206ea0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(v256_u *)local_d8 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        local_e0 = (uint64_t)&v185->f0x1294_8;
        v186 = u128(0x800000008, 0x800000008);
        v187 = u128(0x800000008, 0x800000008);
        v188 = 180;
        do {
            v189 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v190 = v189->f0x8_8;
            if (v190 == 0) {
                sub_1455db994();
                v191 = *(v256_u *)local_d8;
                v192 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v193 = v192->f0x8_8;
                v186 = trunc128_256(v191);
                v187 = extract128_256(v191, 128);
            } else {
                v193 = v190;
            }
            v194 = (struct s_140206ea0_36 *)v185->f0x12a8_64;
            if (v194 != NULL) {
                if (v193 == 0) {
                    sub_1455db994();
                    v195 = *(v256_u *)local_d8;
                    v196 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v194 = (struct s_140206ea0_36 *)v185->f0x12a8_64;
                    v193 = v196->f0x8_8;
                    v186 = trunc128_256(v195);
                    v187 = extract128_256(v195, 128);
                }
                v194->f0x20_64 = v194->f0x20_64 | 0x10000000000;
            }
            if (v193 == 0) {
                sub_1455db994();
                v197 = *(v256_u *)local_d8;
                v198 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v193 = v198->f0x8_8;
                v186 = trunc128_256(v197);
                v187 = extract128_256(v197, 128);
            }
            v199 = (struct s_140206ea0_37 *)v185->f0x1108_64;
            if (v199 != NULL) {
                if (v193 == 0) {
                    sub_1455db994();
                    v200 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v199 = (struct s_140206ea0_37 *)v185->f0x1108_64;
                    v193 = v200->f0x8_8;
                }
                v201 = *(v256_u *)local_d8;
                v199->f0x20_64 = v199->f0x20_64 | 0x10000000000;
                v186 = trunc128_256(v201);
                v187 = extract128_256(v201, 128);
            }
            if (v193 == 0) {
                sub_1455db994();
                v202 = *(v256_u *)local_d8;
                v186 = trunc128_256(v202);
                v187 = extract128_256(v202, 128);
            }
            v203 = *(uint8_t *)v11;
            if (v203 == 1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v204 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v205 = v204->f0x8_8;
                    v206 = *(uint8_t *)local_e0;
                    if (v205 == 0) {
                        sub_1455db994();
                        v207 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v208 = v207->f0x8_8;
                    } else {
                        v208 = v205;
                    }
                    v209 = v206 + (uint32_t)*(uint8_t *)v11;
                    v210 = (v209 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v210 = *(uint32_u *)v210 | 8;
                    if (__builtin_expect(!!(v208 == 0), 0)) {
                        sub_1455db994();
                        v211 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v212 = v211->f0x8_8;
                        v213 = *(uint8_t *)local_e0;
                        if (__builtin_expect(!!(v212 != 0), 0)) {
                            v214 = v212;
                        } else {
                            sub_1455db994();
                            v215 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v214 = v215->f0x8_8;
                        }
                    } else {
                        v216 = (void *)local_e0;
                        v213 = *(uint8_t *)v216;
                        v214 = 1;
                    }
                    v217 = ((uint64_t)(v213 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v217 = *(uint32_u *)v217 | 8;
                    if (__builtin_expect(!!(v214 == 0), 0)) {
                        sub_1455db994();
                        v218 = *(uint8_t *)local_e0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v218 = *(uint8_t *)local_e0;
                    }
                    v219 = *(v256_u *)local_d8;
                    v220 = *(uint8_t *)v11;
                    v221 = ((uint64_t)(v218 + (uint32_t)v220) << 2) + (uint64_t)&g_148fcf8b0;
                    v186 = trunc128_256(v219);
                    v187 = extract128_256(v219, 128);
                    v222 = v220;
                } else {
                    v223 = *(v256_u *)local_d8;
                    v224 = (uint64_t)(v203 + (uint32_t)*(uint8_t *)local_e0) << 2;
                    v225 = v224 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v225 = *(uint32_u *)v225 | 8;
                    v226 = v224 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v226 = *(uint8_t *)v226 | 8;
                    v221 = v224 + (uint64_t)&g_148fcf8b0;
                    v186 = trunc128_256(v223);
                    v187 = extract128_256(v223, 128);
                    v222 = v203;
                }
            } else {
                v227 = concat256_128(v187, v186);
                *(v256_t *)g_148fcf880 = or256(v227, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v227, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v221 = (uint64_t)&g_148fcf8c4;
                v222 = v203;
            }
            *(uint8_t *)v221 = *(uint8_t *)v221 | 8;
            *(uint64_u *)(g_148fcaeb8 + v188) = v183;
            *(uint32_u *)(g_148fcaec0 + v188) = v184;
            v188 = v188 + 2044;
        } while (v188 != 0x309c);
        v228 = (uint8_t)(uint64_t)&v185->f0x12a8_64;
    } else {
        v229 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v230 = v229->f0x8_8;
        if (v230 == 0) {
            sub_1455db994();
            v231 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v232 = v231->f0x8_8;
        } else {
            v232 = v230;
        }
        v233 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v234 = ((struct s_1400095e0_35 *)(*(ptr_u *)v233));
        if (v234 != NULL) {
            if (v232 == 0) {
                sub_1455db994();
                v235 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v234 = ((struct s_1400095e0_35 *)(*(ptr_u *)v233));
                v232 = v235->f0x8_8;
            }
            v234->f0x20_64 = v234->f0x20_64 | 0x10000000000;
        }
        if (v232 == 0) {
            sub_1455db994();
            v236 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v232 = v236->f0x8_8;
        }
        v237 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v238 = ((struct s_1400095e0_35 *)(*(ptr_u *)v237));
        if (v238 != NULL) {
            if (v232 == 0) {
                sub_1455db994();
                v239 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v238 = ((struct s_1400095e0_35 *)(*(ptr_u *)v237));
                v232 = v239->f0x8_8;
            }
            v238->f0x20_64 = v238->f0x20_64 | 0x10000000000;
        }
        if (v232 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v11 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v240 = (void *)&g_148fcf8c4;
        } else {
            v241 = (void *)*(uint64_t __seg_gs *)0x58;
            v242 = *(uint64_u *)v241 + 4756;
            v243 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v241)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v243->f0x8_8 == 0) {
                sub_1455db994();
                v244 = *(uint8_t *)v242;
                v245 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v246 = v245->f0x8_8;
                if (v246 != 0) {
                    v247 = v246;
                } else {
                    sub_1455db994();
                    v248 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v247 = v248->f0x8_8;
                }
            } else {
                v244 = *(uint8_t *)v242;
                v247 = 1;
            }
            v249 = ((uint64_t)(v244 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v249 = *(uint32_u *)v249 | 8;
            if (v247 == 0) {
                sub_1455db994();
                v141 = *(uint8_t *)v242;
                v250 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v251 = v250->f0x8_8;
                if (v251 != 0) {
                    v252 = v251;
                } else {
                    sub_1455db994();
                    v253 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v252 = v253->f0x8_8;
                }
            } else {
                v141 = *(uint8_t *)v242;
                v252 = 1;
            }
            v254 = ((uint64_t)(v141 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v254 = *(uint32_u *)v254 | 8;
            if (v252 == 0) {
                sub_1455db994();
                v255 = *(uint8_t *)v242;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v255 = *(uint8_t *)v242;
            }
            v240 = ((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v255 + (uint32_t)*(uint8_t *)v11) << 2);
        }
        *(uint8_t *)v240 = *(uint8_t *)v240 | 8;
        v256 = *(uint32_u *)local_a8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v257 = (void *)*(uint64_t __seg_gs *)0x58;
            v258 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v257)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v259 = (void *)(*(uint64_u *)v257 + 4756);
            v260 = v258->f0x8_8;
            v261 = *(uint8_t *)v259;
            if (v260 != 0) {
                v262 = v260;
            } else {
                sub_1455db994();
                v263 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v262 = v263->f0x8_8;
            }
        } else {
            v264 = ((struct s_140206ea0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v261 = v264->f0x1294_8;
            v262 = 1;
            v259 = ((char *)((void *)v264)) + 4756;
        }
        *(uint32_u *)(g_148fcaf6c + (*(uint8_t *)v11 + (uint64_t)v261) * 2044) = v256;
        v265 = *(uint32_u *)&local_a8[4];
        if (v262 == 0) {
            sub_1455db994();
            v266 = *(uint8_t *)v259;
            v267 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v268 = v267->f0x8_8;
            if (v268 != 0) {
                v269 = v268;
            } else {
                sub_1455db994();
                v270 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v269 = v270->f0x8_8;
            }
        } else {
            v266 = *(uint8_t *)v259;
            v269 = 1;
        }
        *(uint32_u *)(g_148fcaf70 + (*(uint8_t *)v11 + (uint64_t)v266) * 2044) = v265;
        v271 = *(uint32_u *)&local_a8[8];
        if (v269 == 0) {
            sub_1455db994();
            v228 = *(uint8_t *)v259;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v228 = *(uint8_t *)v259;
        }
        v222 = *(uint8_t *)v11;
        *(uint32_u *)(g_148fcaf74 + (v228 + v222) * 2044) = v271;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v272);
        v222 = (v272 & 0xffffffffffffff00) | *(uint8_t *)v11;
    }
    if (((uint8_t)v222 & 1) != 0) {
        v273 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v274 = v273->f0x8_8;
        if (v274 == 0) {
            sub_1455db994();
            v275 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v276 = ((uint64_t)v275 & 0xffffffffffffff00) | v275->f0x8_8;
        } else {
            v276 = ((uint64_t)v273 & 0xffffffffffffff00) | v274;
        }
        v277 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v278 = ((struct s_1400095e0_35 *)(*(ptr_u *)v277));
        if (v278 != NULL) {
            if ((uint8_t)v276 == 0) {
                sub_1455db994();
                v279 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v278 = ((struct s_1400095e0_35 *)(*(ptr_u *)v277));
                v276 = ((uint64_t)v279 & 0xffffffffffffff00) | v279->f0x8_8;
                v228 = v277;
            }
            v278->f0x20_64 = v278->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v276 == 0) {
            sub_1455db994();
            v280 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v276 = ((uint64_t)v280 & 0xffffffffffffff00) | v280->f0x8_8;
        }
        v281 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v282 = ((struct s_1400095e0_35 *)(*(ptr_u *)v281));
        if (v282 != NULL) {
            if ((uint8_t)v276 == 0) {
                sub_1455db994();
                v283 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v282 = ((struct s_1400095e0_35 *)(*(ptr_u *)v281));
                v276 = ((uint64_t)v283 & 0xffffffffffffff00) | v283->f0x8_8;
                v228 = v281;
            }
            v282->f0x20_64 = v282->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v276 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v276);
        }
        v284 = *(uint8_t *)v11;
        v285 = v284;
        if (v284 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v286 = (uint64_t)&g_148fcf8c4;
        } else {
            v287 = (void *)*(uint64_t __seg_gs *)0x58;
            v288 = *(uint64_u *)v287 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v287)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v289 = *(uint8_t *)v288;
                v228 = v289;
                v290 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                if (__builtin_expect(!!(v290->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v291 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v292 = *(uint8_t *)v11;
                    v293 = v289 + (uint32_t)v292;
                    v294 = (v293 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v294 = *(uint32_u *)v294 | 8;
                    if (v291->f0x8_8 != 0) {
                        v228 = *(uint8_t *)v288;
                        v295 = v292;
                        v296 = ((uint64_t)(v295 + (uint32_t)v228) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v296 = *(uint8_t *)v296 | 8;
                        v297 = *(uint8_t *)v11;
                        v286 = ((uint64_t)(v228 + (uint32_t)v297) << 2) + (uint64_t)&g_148fcf8b0;
                        v285 = v297;
                        goto L_b100;
                    }
                    sub_1455db994();
                    v298 = *(uint8_t *)v288;
                    v228 = v298;
                    v299 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    if (v299->f0x8_8 != 0) {
                        v300 = *(uint8_t *)v11;
                        v301 = ((uint64_t)(v300 + (uint32_t)v228) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v301 = *(uint8_t *)v301 | 8;
                        v302 = *(uint8_t *)v11;
                        v286 = ((uint64_t)(v228 + (uint32_t)v302) << 2) + (uint64_t)&g_148fcf8b0;
                        v285 = v302;
                        goto L_b100;
                    }
                    sub_1455db994();
                    v303 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v304 = v298 + (uint32_t)*(uint8_t *)v11;
                    v305 = (v304 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v305 = *(uint32_u *)v305 | 8;
                    if (v303->f0x8_8 != 0) {
                        v228 = *(uint8_t *)v288;
                        v306 = *(uint8_t *)v11;
                        v286 = ((uint64_t)(v228 + (uint32_t)v306) << 2) + (uint64_t)&g_148fcf8b0;
                        v285 = v306;
                        goto L_b100;
                    }
                    sub_1455db994();
                    v228 = *(uint8_t *)v288;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v307 = *(uint8_t *)v11;
                        v286 = ((uint64_t)(v228 + (uint32_t)v307) << 2) + (uint64_t)&g_148fcf8b0;
                        v285 = v307;
                        goto L_b100;
                    }
                    sub_1455db994();
                    v308 = *(uint8_t *)v11;
                    v286 = ((uint64_t)(v228 + (uint32_t)v308) << 2) + (uint64_t)&g_148fcf8b0;
                    v285 = v308;
                    goto L_b100;
                }
                v309 = *(uint8_t *)v11;
                v310 = ((uint64_t)(v309 + (uint32_t)v228) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v310 = *(uint8_t *)v310 | 8;
                v311 = ((uint64_t)(v309 + (uint32_t)v228) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v311 = *(uint8_t *)v311 | 8;
            } else {
                v228 = *(uint8_t *)v288;
                v312 = ((uint64_t)(v285 + (uint32_t)v228) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v312 = *(uint8_t *)v312 | 8;
                v313 = ((uint64_t)(v285 + (uint32_t)v228) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v313 = *(uint8_t *)v313 | 8;
            }
            v314 = *(uint8_t *)v11;
            v286 = ((uint64_t)(v228 + (uint32_t)v314) << 2) + (uint64_t)&g_148fcf8b0;
            v285 = v314;
        }
    L_b100:
        *(uint8_t *)v286 = *(uint8_t *)v286 | 8;
        v315 = *(uint32_u *)local_b8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v316 = (void *)*(uint64_t __seg_gs *)0x58;
            v317 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v316)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v318 = ((struct s_140206ea0_34 *)(*(ptr_u *)v316));
            v319 = v318->f0x1294_8;
            v320 = v319;
            if (v317->f0x8_8 == 0) {
                sub_1455db994();
                v321 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v322 = *(uint8_t *)v11;
                v323 = v321->f0x8_8;
                *(uint32_u *)(g_148fcaf78 + (v319 + v322) * 2044) = v315;
                v324 = *(uint32_u *)&local_b8[4];
                if (__builtin_expect(!!(v323 != 0), 1)) {
                    v325 = v318->f0x1294_8;
                    v326 = ((char *)((void *)v318)) + 4756;
                    v228 = 192;
                    *(uint32_u *)(g_148fcaf7c + ((uint8_t)v322 + (uint64_t)v325) * 2044) = v324;
                    v327 = *(uint32_u *)&local_b8[8];
                    v328 = *(uint8_t *)v326;
                    *(uint32_u *)(g_148fcaf80 + (*(uint8_t *)v11 + (uint64_t)v328) * 2044) = v327;
                    return;
                }
                sub_1455db994();
                v329 = (void *)*(uint64_t __seg_gs *)0x58;
                v330 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v329)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v331 = v318->f0x1294_8;
                v332 = v331;
                if (v330->f0x8_8 != 0) {
                    v333 = *(uint8_t *)v11;
                    v326 = ((char *)((void *)v318)) + 4756;
                    v228 = 192;
                    *(uint32_u *)(g_148fcaf7c + (v333 + (uint64_t)v332) * 2044) = v324;
                    v327 = *(uint32_u *)&local_b8[8];
                    v328 = *(uint8_t *)v326;
                    *(uint32_u *)(g_148fcaf80 + (*(uint8_t *)v11 + (uint64_t)v328) * 2044) = v327;
                    return;
                }
                sub_1455db994();
                v334 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcaf7c + (*(uint8_t *)v11 + (uint64_t)v331) * 2044) = v324;
                v327 = *(uint32_u *)&local_b8[8];
                if (v334 != 0) {
                    v326 = ((char *)((void *)v318)) + 4756;
                    v228 = 192;
                    v328 = *(uint8_t *)v326;
                    *(uint32_u *)(g_148fcaf80 + (*(uint8_t *)v11 + (uint64_t)v328) * 2044) = v327;
                    return;
                }
                sub_1455db994();
                v328 = v318->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcaf80 + (*(uint8_t *)v11 + (uint64_t)v328) * 2044) = v327;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcaf80 + (*(uint8_t *)v11 + (uint64_t)v328) * 2044) = v327;
                return;
            }
            v285 = *(uint8_t *)v11;
            v326 = ((char *)((void *)v318)) + 4756;
            *(uint32_u *)(g_148fcaf78 + (v285 + (uint64_t)v320) * 2044) = v315;
            v335 = *(uint32_u *)&local_b8[4];
        } else {
            v336 = ((struct s_140206ea0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v320 = v336->f0x1294_8;
            v326 = ((char *)((void *)v336)) + 4756;
            *(uint32_u *)(g_148fcaf78 + (v285 + (uint64_t)v320) * 2044) = v315;
            v335 = *(uint32_u *)&local_b8[4];
        }
        *(uint32_u *)(g_148fcaf7c + (v285 + (uint64_t)v320) * 2044) = v335;
        v327 = *(uint32_u *)&local_b8[8];
        v328 = *(uint8_t *)v326;
        *(uint32_u *)(g_148fcaf80 + (*(uint8_t *)v11 + (uint64_t)v328) * 2044) = v327;
        return;
    }
    v337 = *(uint64_u *)local_b8;
    v338 = *(uint32_u *)&local_b8[8];
    v339 = ((struct s_140206ea0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(v256_u *)local_d8 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    local_e0 = (uint64_t)&v339->f0x1294_8;
    v340 = u128(0x800000008, 0x800000008);
    v341 = u128(0x800000008, 0x800000008);
    v342 = 192;
    do {
        v343 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v344 = v343->f0x8_8;
        if (v344 == 0) {
            sub_1455db994();
            v345 = *(v256_u *)local_d8;
            v346 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v347 = v346->f0x8_8;
            v340 = trunc128_256(v345);
            v341 = extract128_256(v345, 128);
        } else {
            v347 = v344;
        }
        v348 = (struct s_140206ea0_36 *)v339->f0x12a8_64;
        if (v348 != NULL) {
            if (v347 == 0) {
                sub_1455db994();
                v349 = *(v256_u *)local_d8;
                v350 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v348 = (struct s_140206ea0_36 *)v339->f0x12a8_64;
                v347 = v350->f0x8_8;
                v340 = trunc128_256(v349);
                v341 = extract128_256(v349, 128);
            }
            v348->f0x20_64 = v348->f0x20_64 | 0x10000000000;
        }
        if (v347 == 0) {
            sub_1455db994();
            v351 = *(v256_u *)local_d8;
            v352 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v347 = v352->f0x8_8;
            v340 = trunc128_256(v351);
            v341 = extract128_256(v351, 128);
        }
        v353 = (struct s_140206ea0_37 *)v339->f0x1108_64;
        if (v353 != NULL) {
            if (v347 == 0) {
                sub_1455db994();
                v354 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v353 = (struct s_140206ea0_37 *)v339->f0x1108_64;
                v347 = v354->f0x8_8;
            }
            v355 = *(v256_u *)local_d8;
            v353->f0x20_64 = v353->f0x20_64 | 0x10000000000;
            v340 = trunc128_256(v355);
            v341 = extract128_256(v355, 128);
        }
        if (v347 == 0) {
            sub_1455db994();
            v356 = *(v256_u *)local_d8;
            v340 = trunc128_256(v356);
            v341 = extract128_256(v356, 128);
        }
        v357 = *(uint8_t *)v11;
        if (v357 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v358 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v359 = v358->f0x8_8;
                v360 = *(uint8_t *)local_e0;
                if (v359 == 0) {
                    sub_1455db994();
                    v361 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v362 = v361->f0x8_8;
                } else {
                    v362 = v359;
                }
                v363 = v360 + (uint32_t)*(uint8_t *)v11;
                v364 = (v363 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v364 = *(uint32_u *)v364 | 8;
                if (v362 == 0) {
                    sub_1455db994();
                    v365 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v366 = v365->f0x8_8;
                    v367 = *(uint8_t *)local_e0;
                    if (v366 != 0) {
                        v368 = v366;
                    } else {
                        sub_1455db994();
                        v369 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v368 = v369->f0x8_8;
                    }
                } else {
                    v370 = (void *)local_e0;
                    v367 = *(uint8_t *)v370;
                    v368 = 1;
                }
                v371 = ((uint64_t)(v367 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v371 = *(uint32_u *)v371 | 8;
                if (v368 == 0) {
                    sub_1455db994();
                    v372 = *(uint8_t *)local_e0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v372 = *(uint8_t *)local_e0;
                }
                v373 = *(v256_u *)local_d8;
                v374 = ((uint64_t)(v372 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)&g_148fcf8b0;
                v340 = trunc128_256(v373);
                v341 = extract128_256(v373, 128);
            } else {
                v375 = *(v256_u *)local_d8;
                v376 = (uint64_t)(v357 + (uint32_t)*(uint8_t *)local_e0) << 2;
                v377 = v376 + (uint64_t)g_148fcf880;
                *(uint32_u *)v377 = *(uint32_u *)v377 | 8;
                v378 = v376 + (uint64_t)g_148fcf898;
                *(uint8_t *)v378 = *(uint8_t *)v378 | 8;
                v374 = v376 + (uint64_t)&g_148fcf8b0;
                v340 = trunc128_256(v375);
                v341 = extract128_256(v375, 128);
            }
        } else {
            v379 = concat256_128(v341, v340);
            *(v256_t *)g_148fcf880 = or256(v379, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v379, *(v256_u *)&g_148fcf8a0);
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v374 = (uint64_t)&g_148fcf8c4;
        }
        *(uint8_t *)v374 = *(uint8_t *)v374 | 8;
        *(uint64_u *)(g_148fcaeb8 + v342) = v337;
        *(uint32_u *)(g_148fcaec0 + v342) = v338;
        v342 = v342 + 2044;
    } while (v342 != 0x30a8);
    return;
}

void sub_140209050(float a1, float a2)
{
    struct s_140209050_33 *v1;
    uint8_t v2, v3, v7, v8, v9, v15, v20, v21, v22, v24, v27, v36, v38, v39, v41, v42, v44, v48, v49,
        v50, v52;
    void *v4, *v10, *v13, *v18, *v46;
    struct s_140209050_44 *v5;
    struct s_140209050_34 *v6, *v26;
    uint64_t v11, v12, v16, v17, v28, v29, v33, v40, v45, v51, v54, v55, v56, v57, v58;
    struct s_140209050_45 *v14;
    struct s_140209050_49 *v19;
    struct s_140209050_50 *v23;
    struct s_140209050_51 *v25;
    struct s_140209050_35 *v30;
    struct s_140209050_47 *v31;
    struct s_140209050_46 *v32;
    struct s_140209050_36 *v34;
    struct s_140209050_48 *v35;
    struct s_140209050_38 *v37;
    struct s_140209050_40 *v43;
    struct s_140209050_41 *v47;
    struct s_140209050_42 *v53;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    v3 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v6 = ((struct s_140209050_34 *)(*(ptr_u *)v4));
        v7 = v5->f0x8_8;
        v3 = v7;
        v8 = v6->f0x1294_8;
        v9 = v8;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v10 = ((char *)((void *)v6)) + 4756;
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            v12 = *(uint8_t *)v11;
            *(float_u *)(g_148fcb6b0 + (v9 + v12) * 2044) = a1;
            *(float_u *)(g_148fcb6b4 + ((uint8_t)v12 + (uint64_t)v9) * 2044) = a2;
        } else {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = v14->f0x8_8;
            v11 = *(uint64_u *)v13 + 4368;
            v3 = v15;
            v16 = *(uint8_t *)v11;
            v17 = (v8 + v16) * 2044;
            *(float_u *)(g_148fcb6b0 + v17) = a1;
            if (__builtin_expect(!!(v15 == 0), 0)) {
                sub_1455db994();
                v18 = (void *)*(uint64_t __seg_gs *)0x58;
                v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v20 = v6->f0x1294_8;
                v21 = v20;
                v22 = v19->f0x8_8;
                v3 = v22;
                if (v22 == 0) {
                    sub_1455db994();
                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v24 = v23->f0x8_8;
                    *(float_u *)(g_148fcb6b4 + (*(uint8_t *)v11 + (uint64_t)v20) * 2044) = a2;
                    if (v24 != 0) {
                        v3 = v24;
                        v10 = ((char *)((void *)v6)) + 4756;
                        goto L_b4;
                    }
                    sub_1455db994();
                    v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v3 = v25->f0x8_8;
                    v10 = ((char *)((void *)v6)) + 4756;
                    goto L_b4;
                }
                v16 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)v11;
            } else {
                v21 = v6->f0x1294_8;
            }
            v10 = ((char *)((void *)v6)) + 4756;
            *(float_u *)(g_148fcb6b4 + ((uint8_t)v16 + (uint64_t)v21) * 2044) = a2;
        }
    } else {
        v26 = ((struct s_140209050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v27 = v26->f0x1294_8;
        v10 = ((char *)((void *)v26)) + 4756;
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        v28 = *(uint8_t *)v11;
        *(float_u *)(g_148fcb6b0 + (v27 + v28) * 2044) = a1;
        *(float_u *)(g_148fcb6b4 + ((uint8_t)v28 + (uint64_t)v27) * 2044) = a2;
    }
L_b4:
    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)v29));
    if (v30 != NULL) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)v29));
            v3 = v31->f0x8_8;
        }
        v30->f0x20_64 = v30->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v3 = v32->f0x8_8;
    }
    v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v34 = ((struct s_1400095e0_35 *)(*(ptr_u *)v33));
    if (v34 != NULL) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v34 = ((struct s_1400095e0_35 *)(*(ptr_u *)v33));
            v3 = v35->f0x8_8;
        }
        v34->f0x20_64 = v34->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
    }
    v36 = *(uint8_t *)v11;
    if (v36 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
        v37 = (struct s_140209050_38 *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v38 = *(uint8_t *)v10;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v39 = *(uint8_t *)v11;
                v40 = ((uint64_t)(v38 + (uint32_t)v39) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v40 = *(uint32_u *)v40 | 0x800;
                v41 = v39;
                v42 = *(uint8_t *)v10;
            } else {
                sub_1455db994();
                v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v44 = *(uint8_t *)v11;
                v45 = ((uint64_t)(v38 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v45 = *(uint32_u *)v45 | 0x800;
                if (v43->f0x8_8 == 0) {
                    sub_1455db994();
                    v46 = (void *)*(uint64_t __seg_gs *)0x58;
                    v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v46)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v48 = *(uint8_t *)v10;
                    v49 = v48;
                    if (v47->f0x8_8 != 0) {
                        v50 = *(uint8_t *)v11;
                        v51 = ((uint64_t)(v50 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                        v52 = *(uint8_t *)v10;
                        v37 = ((struct s_140209050_38 *)(((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v11) << 2)));
                        v37->f0x1_8 = v37->f0x1_8 | 8;
                        return;
                    }
                    sub_1455db994();
                    v53 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v54 = ((uint64_t)(v48 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v54 = *(uint32_u *)v54 | 0x800;
                    if (v53->f0x8_8 != 0) {
                        v52 = *(uint8_t *)v10;
                        v37 = ((struct s_140209050_38 *)(((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v11) << 2)));
                        v37->f0x1_8 = v37->f0x1_8 | 8;
                        return;
                    }
                    sub_1455db994();
                    v52 = *(uint8_t *)v10;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v37 = ((struct s_140209050_38 *)(((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v11) << 2)));
                        v37->f0x1_8 = v37->f0x1_8 | 8;
                        return;
                    }
                    sub_1455db994();
                    v37 = ((struct s_140209050_38 *)(((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v11) << 2)));
                    v37->f0x1_8 = v37->f0x1_8 | 8;
                    return;
                }
                v41 = v44;
                v42 = *(uint8_t *)v10;
            }
            v55 = ((uint64_t)(v41 + (uint32_t)v42) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
            v52 = *(uint8_t *)v10;
            v37 = ((struct s_140209050_38 *)(((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v11) << 2)));
            v37->f0x1_8 = v37->f0x1_8 | 8;
            return;
        }
        v56 = (uint64_t)(v36 + (uint32_t)*(uint8_t *)v10) << 2;
        v57 = v56 + (uint64_t)g_148fcf880;
        *(uint32_u *)v57 = *(uint32_u *)v57 | 0x800;
        v58 = v56 + (uint64_t)g_148fcf899;
        *(uint8_t *)v58 = *(uint8_t *)v58 | 8;
        v37 = ((struct s_140209050_38 *)(((char *)((void *)&g_148fcf8b0)) + v56));
    }
    v37->f0x1_8 = v37->f0x1_8 | 8;
    return;
}

void sub_1402094e0(void)
{
    sub_1450cce40(((struct s_140032520_39 *)(*(uint64_u *)&g_148fcfa08))); return;
}
