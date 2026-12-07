#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14045f350.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/animation/animation_1406812e0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a971c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/task/ai_140d2c120.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/control/control_14102a910.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/task/ai_14127e0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b43e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/task/ai_1416500f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417872d0.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/frontend/frontend_145802ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145802f00.h"
#include "americas/src/sub_story/game/frontend/frontend_145802fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803080.h"
#include "americas/src/sub_story/game/frontend/frontend_1458032a0.h"

uint64_t sub_1419f0ba0(uint8_t a1)
{
    uint64_t rbp;
    uint8_t v1, v28, v33;
    struct class_1465263e0 *v2;
    struct class_146526470 *v3;
    struct class_1465264e0 *v4;
    struct class_146526550 *v5;
    struct class_1465265c0 *v6;
    struct class_146526650 *v7;
    struct class_1465266e0 *v8;
    struct class_146526770 *v9;
    struct class_146526800 *v10;
    struct class_146526870 *v11;
    struct class_146526900 *v12;
    struct class_146526970 *v13;
    struct class_1465269e0 *v14;
    struct class_146526a50 *v15;
    struct class_146526ac0 *v16;
    struct class_146526b30 *v17;
    struct class_146526bc0 *v18;
    struct class_146526c30 *v19;
    uint64_t v20, v21, v23, v24, v25, v26, v27, v31, v32, v34, v38, v39, v40;
    struct class_1465261c0 *v22;
    uint32_t v29, v30, v35, v42, v45, v47, v48;
    void *v36, *v37, *v44, *v46;
    struct s_1419f0ba0_32 *v41;
    bool v43;
    uint8_t local_111;
    uint8_t local_110[5];
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;

    v1 = *(uint8_t *)&g_1491c1bc9;
    *(uint8_t *)&g_1491c1bc9 = 0;
    local_111 = v1;
    sub_1409dad30(((struct s_140054df0_0 *)(local_110)), 4, 1);
    sub_145803080();
    sub_145802fc0();
    v2 = ((struct class_1465263e0 *)(*(ptr_u *)&g_1491f9020));
    v2->vt->vf2(v2, *(uint8_t *)&local_110[4]);
    v3 = ((struct class_146526470 *)(*(ptr_u *)&g_1491f9028));
    v3->vt->vf2(v3, *(uint8_t *)&local_110[4]);
    v4 = ((struct class_1465264e0 *)(*(ptr_u *)&g_1491f9030));
    v4->vt->vf2(v4, *(uint8_t *)&local_110[4]);
    v5 = ((struct class_146526550 *)(*(ptr_u *)&g_1491f9038));
    v5->vt->vf2(v5, *(uint8_t *)&local_110[4]);
    v6 = ((struct class_1465265c0 *)(*(ptr_u *)&g_1491f9040));
    v6->vt->vf2(v6, *(uint8_t *)&local_110[4]);
    v7 = ((struct class_146526650 *)(*(ptr_u *)&g_1491f9048));
    v7->vt->vf2(v7, *(uint8_t *)&local_110[4]);
    v8 = ((struct class_1465266e0 *)(*(ptr_u *)&g_1491f9050));
    v8->vt->vf2(v8, *(uint8_t *)&local_110[4]);
    v9 = ((struct class_146526770 *)(*(ptr_u *)&g_1491f9058));
    v9->vt->vf2(v9, *(uint8_t *)&local_110[4]);
    v10 = ((struct class_146526800 *)(*(ptr_u *)&g_1491f9060));
    v10->vt->vf2(v10, *(uint8_t *)&local_110[4]);
    v11 = ((struct class_146526870 *)(*(ptr_u *)&g_1491f9068));
    v11->vt->vf2(v11, *(uint8_t *)&local_110[4]);
    v12 = ((struct class_146526900 *)(*(ptr_u *)&g_1491f9070));
    v12->vt->vf2(v12, *(uint8_t *)&local_110[4]);
    v13 = ((struct class_146526970 *)(*(ptr_u *)&g_1491f9078));
    v13->vt->vf2(v13, *(uint8_t *)&local_110[4]);
    v14 = ((struct class_1465269e0 *)(*(ptr_u *)&g_1491f9080));
    v14->vt->vf2(v14, *(uint8_t *)&local_110[4]);
    v15 = ((struct class_146526a50 *)(*(ptr_u *)&g_1491f9088));
    v15->vt->vf2(v15, *(uint8_t *)&local_110[4]);
    v16 = ((struct class_146526ac0 *)(*(ptr_u *)&g_1491f9090));
    v16->vt->vf2(v16, *(uint8_t *)&local_110[4]);
    v17 = ((struct class_146526b30 *)(*(ptr_u *)&g_1491f9098));
    v17->vt->vf2(v17, *(uint8_t *)&local_110[4]);
    v18 = ((struct class_146526bc0 *)(*(ptr_u *)&g_1491f90a0));
    v18->vt->vf2(v18, *(uint8_t *)&local_110[4]);
    v19 = ((struct class_146526c30 *)(*(ptr_u *)&g_1491f90a8));
    v19->vt->vf2(v19, *(uint8_t *)&local_110[4]);
    sub_14516b880(&local_e8);
    sub_145802ef0(((struct s_140001550_33 *)(*(uint64_u *)local_e8)));
    sub_14516b870();
    *(uint32_u *)(*(uint64_u *)&g_1491f9068 + 8) = 250;
    *(uint32_u *)(*(uint64_u *)&g_1491f9050 + 8) = 250;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1491f9470)));
    sub_1419f1510();
    if (__builtin_expect(!!(a1 != 0), 0)) {
        sub_1458032a0(((struct class_1461fd2b0 *)(*(uint64_u *)&g_14a9e8898)));
        if (*(uint8_t *)&g_1491f9490 == 0) {
            sub_1458032a0(((struct class_1461fd2b0 *)(*(uint64_u *)&g_14a9e88a0)));
        }
    }
    sub_145802f00(((struct class_1465261c0 *)(*(uint64_u *)&g_14924f9a0)));
    *(uint32_u *)&g_1491c1bc0 = 0;
    *(uint32_u *)&g_1491c1bc4 = 0;
    *(uint64_u *)&g_1491cb940 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1491cb940)) + 8) = 0x7f7fffff7f7fffff;
    *(uint32_u *)&g_1491ccf40 = 0;
    *(uint32_u *)&g_1491c1bd0 = 0;
    *(uint32_u *)&g_1491cb968 = 0;
    *(uint32_u *)&g_1491cb96c = 0;
    v20 = 0;
    do {
        v21 = v20 << 3;
        *(uint32_u *)(g_1491cc970 + v21) = 0xffffffff;
        *(uint16_u *)(g_1491cc974 + v21) = 0xffff;
        v20 = v20 + 1;
    } while (v20 != 128);
    v22 = ((struct class_1465261c0 *)(*(ptr_u *)&g_14924f9a0));
    v23 = 1686;
    v24 = 0;
    do {
        rbp = (rbp & 0xffffffffffff0000) | 0xfffe;
        if (v22->f0x30_32 == 2048) goto continue_b8;
        v25 = v23;
        v26 = v24;
        for (;;) {
            v27 = v22->f0x20_64 + v25;
            v28 = atomic_cas8(v27, 0, 1);
            if ((uint8_t)-v28 == 0) {
                v29 = atomic_add32((uint64_t)&v22->f0x30_32, 1);
                rbp = (uint32_t)v26;
                goto continue_b8;
            }
            if (v26 < 2047) {
                v25 = v25 + 1696;
                v26 = v26 + 1;
            } else {
                break;
            }
        }
    continue_b8:
        v30 = (uint32_t)v24 / 48;
        sub_14550f720(&local_e8, ((void *)("PathBound %i:%i")), v30, (uint32_t)v24 % 48);
        local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_108 = 0;
        ((void (*)(FD_ANYARGS))sub_1406812e0)((uint16_t)rbp, &local_108, &local_f8, 0.0, 7, 0x1ffff);
        v22 = ((struct class_1465261c0 *)(*(ptr_u *)&g_14924f9a0));
        v31 = (uint64_t)(uint16_t)rbp * 1696;
        v32 = v22->f0x20_64 + v31 + 1664;
        *(uint64_u *)v32 = *(uint64_u *)v32 & 0xfffffffeffffffff;
        v33 = (uint32_t)1 << ((uint8_t)v30 & 0x1f);
        v34 = v22->f0x20_64 + v31;
        *(uint8_t *)(v34 + 1572) = v33;
        *(uint8_t *)(v34 + 1596) = v33;
        *(uint8_t *)(v34 + 1620) = v33;
        *(uint8_t *)(v34 + 1644) = v33;
        v23 = v23 + 1696;
        v24 = v24 + 1;
    } while (v24 != 192);
    v35 = *(uint32_u *)&g_1491ad900;
    v36 = *(ptr_u *)&g_1491ad908;
    if (__builtin_expect(!!(v35 != 0), 0)) {
        v37 = v36;
        v38 = 0;
        while (*(uint32_u *)v37 == 0) {
            v38 = v38 + 1;
            v37 = ((char *)(v37)) + 16;
            if (__builtin_expect(!!(v35 == v38), 1)) {
                v39 = 1;
                goto L_b13;
            }
        }
    } else {
        v38 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v38 != v35), 0)) {
        v40 = (uint32_t)v38;
        for (;;) {
            v41 = ((struct s_1419f0ba0_32 *)(*(ptr_u *)(((char *)(v36)) + (v40 << 4) + 8)));
            v41->f0x78_32 = 0;
            sub_140438830(v41);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 160);
            if (__builtin_expect(!!((uint32_t)v38 != v35), 0)) {
                v42 = (uint32_t)v38 + 1;
                for (;;) {
                    v43 = v42 == v35;
                    if (v42 >= v35) {
                        if (v43) break;
                    } else {
                        v40 = v42;
                        if (*(uint32_u *)(((char *)(v36)) + (v40 << 4)) != 0) goto L_b26;
                    }
                    v42 = v42 + 1;
                }
                v40 = v35;
                v42 = v35;
            } else {
                v40 = v35;
                v42 = v35;
            }
        L_b26:
            v39 = *(uint32_u *)&g_1491ad900;
            v44 = *(ptr_u *)&g_1491ad908;
            if (__builtin_expect(!!((v40 << 4) + (uint64_t)v36 == (v39 << 4) + (uint64_t)v44), 1)) {
                v36 = v44;
                break;
            }
            v38 = v42;
        }
    } else {
        v39 = v35;
    }
L_b13:
    v45 = *(uint32_u *)&g_1491ad904;
    if (v45 != 0) {
        v46 = v36;
        v47 = v45;
        for (;;) {
            if (*(uint32_u *)v46 != 0) {
                v48 = v47 - 1;
                *(uint32_u *)v46 = 0;
                *(uint32_u *)&g_1491ad904 = v48;
                v47 = v48;
            }
            v46 = ((char *)(v46)) + 16;
            if (v47 == 0) break;
        }
    }
    if ((uint32_t)v39 != 0) {
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
        *(uint64_u *)&g_1491ad908 = 0;
        *(uint32_u *)&g_1491ad900 = 0;
    }
    *(uint8_t *)&g_1491c1bc9 = local_111 & 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    return sub_1409daae0(((struct s_140063cc0_0 *)(local_110)));
}

int8_t class_1465263e0::vf2()
{
    uint64_t rdx;
    void *v1, *v2, *v4, *v5;
    uint64_t v3, v8, v10, v13;
    uint8_t v6, v7, v9, v11, v14, v16, v18, v19, v20, v21, v22;
    bool v12, v15, v17;

    v1 = ((char *)((void *)this)) + 32;
    v2 = (void *)((uint64_t)this + 0x1bc420);
    *(uint8_t *)v2 = 1;
    v3 = 0;
    do {
        v4 = ((char *)(v1)) + v3 * 0x6f10;
        v5 = ((char *)(v4)) + 205;
        if ((uint8_t)(*(uint8_t *)v5 - 3) < 2) {
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint8_t *)v5 = 0;
            *(uint8_t *)(((char *)(v4)) + 206) = 0;
            *(uint64_u *)(((char *)(v4)) + 184) = 0x1ffff0001ffff;
        }
        v6 = atomic_cas8((uint64_t)v5, 0, 1);
        if ((uint8_t)-v6 == 0) goto continue_b3;
        v7 = *(uint8_t *)v5;
        if (v7 == 0) {
            v8 = v7;
        } else {
            v9 = (v7 & 0xfb) - 1;
            if (v9 > 1) goto continue_b3;
            v8 = v9;
        }
        do {
            v10 = (rdx & 0xffffffffffffff00) | 1;
            v11 = atomic_cas8((uint64_t)v5, 2, 4);
            v12 = v11 == 2;
            v13 = v12 ? (v8 & 0xffffffffffffff00) | 2 : (v8 & 0xffffffffffffff00) | v11;
            if (!v12) {
                v14 = atomic_cas8((uint64_t)v5, 3, 4);
                v15 = v14 == 3;
                v13 = v15 ? (v13 & 0xffffffffffffff00) | 3 : (v13 & 0xffffffffffffff00) | v14;
                if (!v15) {
                    v16 = atomic_cas8((uint64_t)v5, 5, 4);
                    v17 = v16 == 5;
                    v13 = v17 ? (v13 & 0xffffffffffffff00) | 5 : (v13 & 0xffffffffffffff00) | v16;
                    v10 = (rdx & 0xffffffffffffff00) | (uint8_t)v17;
                }
            }
            v18 = (uint8_t)v13 == 3;
            v19 = ((uint8_t)v10 ^ 1) | v18;
            rdx = (v10 & 0xffffffffffffff00) | v19;
            if (v19 != 0) {
                v8 = (v13 & 0xffffffffffffff00) | v18;
            } else {
                *(uint32_u *)(((char *)(v4)) + 8) = 0;
                v20 = atomic_xchg8((uint64_t)v5, 0);
                *(uint8_t *)(((char *)(v4)) + 206) = 0;
                *(uint64_u *)(((char *)(v4)) + 184) = 0x1ffff0001ffff;
                v8 = v20;
            }
        } while (*(uint8_t *)v5 != 0);
        v21 = atomic_cas8((uint64_t)v5, 0, 1);
    continue_b3:
        VCALL(v4, 1)(v4);
        *(uint64_u *)(((char *)(v4)) + 8) = 0;
        v22 = atomic_xchg8((uint64_t)v5, 0);
        *(uint8_t *)(((char *)(v4)) + 206) = 0;
        *(uint64_u *)(((char *)(v4)) + 184) = 0x1ffff0001ffff;
        v3 = v3 + 1;
        rdx = __clobbered_rdx;
    } while (v3 != 64);
    this->f0x18_32 = 0;
    *(uint8_t *)v2 = 0;
    return v22;
}

int8_t class_146526470::vf2()
{
    uint64_t rdx;
    void *v1, *v3, *v4;
    uint64_t v2, v7, v9, v12;
    uint8_t v5, v6, v8, v10, v13, v15, v17, v18, v19, v20, v21;
    bool v11, v14, v16;

    v1 = ((char *)((void *)this)) + 32;
    this->f0x19020_8 = 1;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 1600;
        v4 = ((char *)(v3)) + 205;
        if ((uint8_t)(*(uint8_t *)v4 - 3) < 2) {
            *(uint32_u *)(((char *)(v3)) + 8) = 0;
            *(uint8_t *)v4 = 0;
            *(uint8_t *)(((char *)(v3)) + 206) = 0;
            *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
        }
        v5 = atomic_cas8((uint64_t)v4, 0, 1);
        if ((uint8_t)-v5 == 0) goto continue_b3;
        v6 = *(uint8_t *)v4;
        if (v6 == 0) {
            v7 = v6;
        } else {
            v8 = (v6 & 0xfb) - 1;
            if (v8 > 1) goto continue_b3;
            v7 = v8;
        }
        do {
            v9 = (rdx & 0xffffffffffffff00) | 1;
            v10 = atomic_cas8((uint64_t)v4, 2, 4);
            v11 = v10 == 2;
            v12 = v11 ? (v7 & 0xffffffffffffff00) | 2 : (v7 & 0xffffffffffffff00) | v10;
            if (!v11) {
                v13 = atomic_cas8((uint64_t)v4, 3, 4);
                v14 = v13 == 3;
                v12 = v14 ? (v12 & 0xffffffffffffff00) | 3 : (v12 & 0xffffffffffffff00) | v13;
                if (!v14) {
                    v15 = atomic_cas8((uint64_t)v4, 5, 4);
                    v16 = v15 == 5;
                    v12 = v16 ? (v12 & 0xffffffffffffff00) | 5 : (v12 & 0xffffffffffffff00) | v15;
                    v9 = (rdx & 0xffffffffffffff00) | (uint8_t)v16;
                }
            }
            v17 = (uint8_t)v12 == 3;
            v18 = ((uint8_t)v9 ^ 1) | v17;
            rdx = (v9 & 0xffffffffffffff00) | v18;
            if (v18 != 0) {
                v7 = (v12 & 0xffffffffffffff00) | v17;
            } else {
                *(uint32_u *)(((char *)(v3)) + 8) = 0;
                v19 = atomic_xchg8((uint64_t)v4, 0);
                *(uint8_t *)(((char *)(v3)) + 206) = 0;
                *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
                v7 = v19;
            }
        } while (*(uint8_t *)v4 != 0);
        v20 = atomic_cas8((uint64_t)v4, 0, 1);
    continue_b3:
        VCALL(v3, 1)(v3);
        *(uint64_u *)(((char *)(v3)) + 8) = 0x100000000;
        v21 = atomic_xchg8((uint64_t)v4, 0);
        *(uint8_t *)(((char *)(v3)) + 206) = 0;
        *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
        v2 = v2 + 1;
        rdx = __clobbered_rdx;
    } while (v2 != 64);
    this->f0x18_32 = 0;
    this->f0x19020_8 = 0;
    return v21;
}

int8_t class_1465264e0::vf2()
{
    uint64_t rdx;
    void *v1, *v3, *v4;
    uint64_t v2, v7, v9, v12;
    uint8_t v5, v6, v8, v10, v13, v15, v17, v18, v19, v20, v21;
    bool v11, v14, v16;

    v1 = ((char *)((void *)this)) + 32;
    this->f0x3d20_8 = 1;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 976;
        v4 = ((char *)(v3)) + 205;
        if ((uint8_t)(*(uint8_t *)v4 - 3) < 2) {
            *(uint32_u *)(((char *)(v3)) + 8) = 0;
            *(uint8_t *)v4 = 0;
            *(uint8_t *)(((char *)(v3)) + 206) = 0;
            *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
        }
        v5 = atomic_cas8((uint64_t)v4, 0, 1);
        if ((uint8_t)-v5 == 0) goto continue_b3;
        v6 = *(uint8_t *)v4;
        if (v6 == 0) {
            v7 = v6;
        } else {
            v8 = (v6 & 0xfb) - 1;
            if (v8 > 1) goto continue_b3;
            v7 = v8;
        }
        do {
            v9 = (rdx & 0xffffffffffffff00) | 1;
            v10 = atomic_cas8((uint64_t)v4, 2, 4);
            v11 = v10 == 2;
            v12 = v11 ? (v7 & 0xffffffffffffff00) | 2 : (v7 & 0xffffffffffffff00) | v10;
            if (!v11) {
                v13 = atomic_cas8((uint64_t)v4, 3, 4);
                v14 = v13 == 3;
                v12 = v14 ? (v12 & 0xffffffffffffff00) | 3 : (v12 & 0xffffffffffffff00) | v13;
                if (!v14) {
                    v15 = atomic_cas8((uint64_t)v4, 5, 4);
                    v16 = v15 == 5;
                    v12 = v16 ? (v12 & 0xffffffffffffff00) | 5 : (v12 & 0xffffffffffffff00) | v15;
                    v9 = (rdx & 0xffffffffffffff00) | (uint8_t)v16;
                }
            }
            v17 = (uint8_t)v12 == 3;
            v18 = ((uint8_t)v9 ^ 1) | v17;
            rdx = (v9 & 0xffffffffffffff00) | v18;
            if (v18 != 0) {
                v7 = (v12 & 0xffffffffffffff00) | v17;
            } else {
                *(uint32_u *)(((char *)(v3)) + 8) = 0;
                v19 = atomic_xchg8((uint64_t)v4, 0);
                *(uint8_t *)(((char *)(v3)) + 206) = 0;
                *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
                v7 = v19;
            }
        } while (*(uint8_t *)v4 != 0);
        v20 = atomic_cas8((uint64_t)v4, 0, 1);
    continue_b3:
        VCALL(v3, 1)(v3);
        *(uint64_u *)(((char *)(v3)) + 8) = 0x200000000;
        v21 = atomic_xchg8((uint64_t)v4, 0);
        *(uint8_t *)(((char *)(v3)) + 206) = 0;
        *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
        v2 = v2 + 1;
        rdx = __clobbered_rdx;
    } while (v2 != 16);
    this->f0x18_32 = 0;
    this->f0x3d20_8 = 0;
    return v21;
}

void sub_1419f14b0(struct s_1419f14b0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 24;
    for (;;) {
        if ((uint8_t)sub_14045f390(v1) != 0) break;
        sub_14045f3c0(((struct s_140001550_33 *)(v1)));
        a1->f0x14_32 = a1->f0x14_32 - 1;
    }
    v2 = 1686;
    v3 = 0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x0_64 + v2) != 0), 0)) {
            sub_14034c5b0(a1, (uint16_t)v3);
        }
        v2 = v2 + 1696;
        v3 = v3 + 1;
    } while (v2 != 0x350696);
    return;
}

void sub_1419f1510(void)
{
    struct s_1419f1510_32 *v1;
    uint64_t v2, v3, v6;
    struct s_1419f1510_34 *v4;
    uint32_t v5, v8;
    struct s_1419f1510_35 *v7;
    uint32_t local_34;
    uint8_t local_30[12];
    uint64_t local_20;

    v1 = ((struct s_1419f1510_32 *)(*(ptr_u *)&g_14a9e8898));
    if (*(uint16_u *)&g_1492496e0 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)(*(uint64_u *)&g_1492496d8 + (v2 << 3)) + 16;
            if ((uint8_t)sub_1419f1600(((void *)(*(uint64_u *)v3))) != 0) {
                sub_143a6e7e0(((void *)(*(uint64_u *)v3)));
            }
            v2 = v2 + 1;
        } while (v2 < *(uint16_u *)&g_1492496e0);
    }
    local_20 = (uint64_t)v1;
    sub_145350ed0(&local_20, ((struct s_145350ed0_1 *)(local_30)));
    v4 = ((struct s_140006c10_32 *)(*(ptr_u *)local_30));
    v5 = *(uint32_u *)&local_30[8];
    if (((v5 != -1) | (v4 != NULL)) != 1) {
        *(uint16_u *)&g_14a9e88b0 = 0;
        return;
    }
    v6 = v5;
    do {
        sub_144eaa740(v4->f0xc_32, v6, &local_34);
        v7 = (struct s_1419f1510_35 *)sub_144f0ec50(((void *)(v1->f0x78_64)), v1->f0x80_16, local_34);
        if (v7 != NULL) {
            v7->f0x8_32 = 0x3fffff;
        }
        sub_144eaa760(((struct s_144eaa760_0 *)(local_30)));
        v4 = ((struct s_140006c10_32 *)(*(ptr_u *)local_30));
        v8 = *(uint32_u *)&local_30[8];
        v6 = v8;
    } while (((v8 != -1) | (v4 != NULL)) != 0);
    *(uint16_u *)&g_14a9e88b0 = 0;
    return;
}

int8_t sub_1419f1600(void *a1)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(15, a1,   &v1);
    return sub_1419f1620(v1, 1);
}
