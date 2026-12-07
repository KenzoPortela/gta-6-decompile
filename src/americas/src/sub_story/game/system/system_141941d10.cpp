#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/system/system_1418eb270.h"
#include "americas/src/sub_story/game/renderer/renderer_141987520.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/system/system_144624e90.h"
#include "americas/src/sub_story/game/peds/peds_144625fb0.h"
#include "americas/src/sub_story/game/peds/peds_144627930.h"
#include "americas/src/sub_story/game/audio/audio_144628530.h"
#include "americas/src/sub_story/game/peds/peds_144629bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcd0b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e1080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e1120.h"

int32_t sub_141941d10(struct class_146655fc0 *a1)
{
    struct s_141941d10_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141941d10_32 *)sub_141942300(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140065eb0(v1->f0xc4_32);
        VCALL(v1, 0)(v1, 1);
        v2 = v3;
    }
    return v2;
}

struct class_146653a60 *class_146653a60::deleting_dtor(uint32_t a2)
{
    struct s_141941d50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146651560 *)((struct class_146651560 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146651560::dtor()
{
    void *v1;
    uint64_t v2, v5, v6, v9, v10, v13, v14, v17, v18;
    struct s_140003c80_0 *v3;
    uint32_t v4, v8, v12, v16;
    struct s_144d9c190_0 *v7;
    struct s_140003c80_0 *v11;
    struct s_144d9c190_0 *v15;

    this->vt = ((struct class_146651560_vtbl *)((void *)&g_146651560));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1640)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1432)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1392)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1352)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1312)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 1216)))->dtor();
    this->f0x45c_32 = 0;
    v1 = (void *)this->f0x460_64;
    if (((v1 == NULL) | ((uint64_t)this + 1128 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x458_32 = 4;
    this->f0x460_64 = 0;
    if (this->f0x452_16 != 0) {
        v2 = this->f0x448_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 1048)));
    v3 = (struct s_140003c80_0 *)this->f0x430_64;
    v4 = this->f0x42c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        do {
            sub_140003c00(v3);
            v3 = ((struct s_140003c80_0 *)(((char *)((void *)v3)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
        v3 = (struct s_140003c80_0 *)this->f0x430_64;
    }
    this->f0x42c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x428_32 = 0;
    this->f0x430_64 = 0;
    this->f0x41c_32 = 0;
    v6 = this->f0x420_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x418_32 = 0;
    this->f0x420_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1008)));
    v7 = (struct s_144d9c190_0 *)this->f0x408_64;
    v8 = this->f0x404_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 4;
        do {
            sub_144d9c180(v7);
            v7 = ((struct s_140003c80_0 *)(((char *)((void *)v7)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
        v7 = (struct s_144d9c190_0 *)this->f0x408_64;
    }
    this->f0x404_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x400_32 = 0;
    this->f0x408_64 = 0;
    this->f0x3f4_32 = 0;
    v10 = this->f0x3f8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x3f0_32 = 0;
    this->f0x3f8_64 = 0;
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 968)));
    v11 = (struct s_140003c80_0 *)this->f0x3e0_64;
    v12 = this->f0x3dc_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 4;
        do {
            sub_140003c00(v11);
            v11 = ((struct s_140003c80_0 *)(((char *)((void *)v11)) + 16));
            v13 = v13 - 16;
        } while (v13 != 0);
        v11 = (struct s_140003c80_0 *)this->f0x3e0_64;
    }
    this->f0x3dc_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3cc_32 = 0;
    v14 = this->f0x3d0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x3c8_32 = 0;
    this->f0x3d0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 928)));
    v15 = (struct s_144d9c190_0 *)this->f0x3b8_64;
    v16 = this->f0x3b4_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 4;
        do {
            sub_144d9c180(v15);
            v15 = ((struct s_140003c80_0 *)(((char *)((void *)v15)) + 16));
            v17 = v17 - 16;
        } while (v17 != 0);
        v15 = (struct s_144d9c190_0 *)this->f0x3b8_64;
    }
    this->f0x3b4_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x3b0_32 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3a4_32 = 0;
    v18 = this->f0x3a8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x3a0_32 = 0;
    this->f0x3a8_64 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 808)))->dtor();
    this->f0x248_64 = (uint64_t)&g_1461f6a70;
    this->f0x278_64 = 4;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor(); return;
}

struct class_1466546c0 *class_1466546c0::deleting_dtor(uint32_t a2)
{
    struct s_1419421b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141942290(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_141942290(struct class_1466546c0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x6b8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 1720);
    }
    a1->f0x6b8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x6b0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 1712);
    }
    a1->f0x6b0_64 = 0;
    ((struct class_146651560 *)((struct class_146651560 *)a1))->dtor(); return;
}

void *sub_141942300(struct class_146655fc0 *a1)
{
    struct s_141942300_32 *v1;
    uint32_t v2, v8, v12, v13, v16, v21, v22, v23, v30, v41, v53, v62;
    uint64_t v3, v7, v10, v15, v18, v24, v25, v27, v29, v33, v34, v36, v37, v38, v39, v42, v44, v45, v46,
        v48, v49, v50, v51, v54, v57, v58, v59, v60, v63;
    uint8_t v4;
    struct s_141942300_35 *v5;
    struct s_141942300_36 *v6;
    float v9;
    int32_t v11, v26, v28, v32;
    struct s_141942300_37 *v14;
    struct s_141942300_40 *v17;
    struct class_146651560 *v19;
    void *v20, *v43, *v55, *v64;
    struct s_141942300_48 *v31;
    struct s_141942300_46 *v35;
    bool v40, v52, v61;
    struct s_141942300_45 *v47;
    struct s_141942300_44 *v56;
    uint8_t local_1b8[36];
    uint8_t local_188[40];

    v1 = (struct s_141942300_32 *)a1->f0x10_64;
    *(ptr_u *)&local_188[16] = a1;
    v2 = v1->f0x9c_32;
    *(uint64_u *)&local_188[32] = *(uint64_u *)(*(uint64_u *)(((char *)(sub_1450f21c0(v2))) + 40) + 424);
    v3 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192);
    if (v4 == 255) {
        v5 = NULL;
    } else {
        v5 = ((struct s_140026960_0 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
    }
    v6 = (struct s_141942300_36 *)sub_1411b34c0(v2);
    if (v6->f0x1f60_32 != *(uint32_u *)&g_14abbef40) {
        v7 = 0;
        v8 = 0;
    } else {
        v7 = v6->f0x1f4c_32;
        v8 = v6->f0x1f50_32;
    }
    v9 = v6->f0x1f64_f32;
    v10 = *(uint64_u *)&g_146dd0aa8;
    *(uint64_u *)&local_188[24] = v7;
    v11 = v6->f0x1f40_32;
    v12 = v6->f0x1f44_32;
    v13 = v6->f0x1f48_32;
    *(uint32_u *)&local_188[12] = v8;
    *(uint32_u *)&local_188[8] = (uint128_t)(uint32_t)-(int32_t)(v9 < 1e-6f) & 0x3e800000;
    v14 = (struct s_141942300_37 *)((struct class_14659e650 *)(v10))->sub_141942a30(((void *)("fDefaultMinDuration")));
    v15 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v14->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v14) + 8) + 36;
    v16 = f64_to_i64_trunc(1000.0 * *(double_u *)v15);
    *(uint32_u *)local_188 = v16;
    v17 = (struct s_141942300_40 *)((struct class_14659e650 *)(v10))->sub_141942a30(((void *)("fDefaultMaxDuration")));
    v18 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v17->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v17) + 8) + 36;
    *(uint32_u *)&local_188[4] = f64_to_i64_trunc(1000.0 * *(double_u *)v18);
    if (v12 != -1) {
        *(uint32_u *)local_188 = v12;
        v16 = v12;
    }
    if (v13 != -1) {
        *(uint32_u *)&local_188[4] = v13;
    }
    if (v5 == NULL) {
        v19 = (struct class_146651560 *)sub_14130ca10();
    } else if (*(uint16_u *)(*(uint64_u *)&local_188[32] + 54) < 2) {
        v19 = (struct class_146651560 *)sub_14130ca10();
    } else {
        v20 = (void *)v5->f0x20_64;
        if (*(uint8_t *)(((char *)(v20)) + 121) == 255) {
            if (*(uint8_t *)(((char *)(v20)) + 122) != 255) {
                v21 = *(uint32_u *)(v1->f0x20_64 + 456) - 1;
                if (v21 > 3) {
                    v22 = 0;
                } else {
                    v22 = *(uint32_u *)(g_14665a450 + ((uint64_t)v21 << 2));
                }
                if (v16 != -1) {
                    *(uint32_u *)local_188 = v22 > v16 ? v22 : v16;
                }
                v19 = (struct class_146651560 *)sub_14130ca10();
                if (v11 == 10) {
                    if (v19 != NULL) {
                        ((struct class_1466546c0 *)((struct class_1466546c0 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
                        return (void *)v19;
                    }
                    return NULL;
                }
                if (v11 > 8) {
                    if (v11 != 9) goto L_b59;
                    goto L_b116;
                }
                if (v11 == 2) goto L_b106;
            } else {
                if (*(uint8_t *)(((char *)(v20)) + 125) == 255) {
                    v19 = (struct class_146651560 *)sub_14130ca10();
                    goto L_b59;
                }
                v19 = (struct class_146651560 *)sub_14130ca10();
                if (v11 == 17) goto L_b49;
                if (v11 == 2) goto L_b106;
                if (v11 == 9) goto L_b116;
            }
            if (v11 != 8) goto L_b60;
            if (v19 != NULL) {
                ((struct class_1466564f0 *)((struct class_1466564f0 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
                return (void *)v19;
            }
            return NULL;
        }
        v23 = v11 - 1;
        if (v23 > 16) {
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v25 = (uint64_t)v19;
            ((struct class_146657060 *)((struct class_146657060 *)v19))->ctor_2(((struct s_14001b020_1 *)(local_188)), v24);
            return (void *)v25;
        }
        switch ((uint64_t)v23) {
        case 0:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146650f20 *)((struct class_146650f20 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 1:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            v24 = 0;
            v25 = (uint64_t)v19;
            ((struct class_146657060 *)((struct class_146657060 *)v19))->ctor_2(((struct s_14001b020_1 *)(local_188)), v24);
            return (void *)v25;
        case 2:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146654d00 *)((struct class_146654d00 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 3:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146652e00 *)((struct class_146652e00 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 4:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146654080 *)((struct class_146654080 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 5:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146653420 *)((struct class_146653420 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 6:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_1466521a0 *)((struct class_1466521a0 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 7:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_1466564f0 *)((struct class_1466564f0 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 8:
            v26 = *(uint32_u *)(*(uint64_u *)&local_188[16] + 104);
            if (v26 > 0) {
                v27 = (int64_t)v26 + 1;
                v28 = 0;
                do {
                    v29 = *(uint64_u *)(*(uint64_u *)&local_188[16] + (v27 << 3) + 16);
                    if (v29 != 0) {
                        *(uint64_u *)(local_1b8 + ((int64_t)v28 << 3) + 88) = v29;
                        v28 = v28 + 1;
                    }
                    v27 = v27 - 1;
                } while (v27 > 1);
                if (v28 == 0) {
                    v30 = 0;
                } else {
                    for (;;) {
                        v31 = ((struct s_141942300_48 *)(*(ptr_u *)(local_1b8 + ((int64_t)v28 << 3) + 80)));
                        if ((v31->f0xd0_32 & 0x7ff) == 302) break;
                        v32 = v31->f0x68_32;
                        v28 = v28 - 1;
                        if (v32 >= 1) {
                            v33 = (int64_t)v32 + 1;
                            do {
                                v34 = *(uint64_u *)(((char *)((void *)v31)) + (v33 << 3) + 16);
                                if (v34 != 0) {
                                    *(uint64_u *)(local_1b8 + ((int64_t)v28 << 3) + 88) = v34;
                                    v28 = v28 + 1;
                                }
                                v33 = v33 - 1;
                            } while (v33 > 1);
                        }
                        if (v28 == 0) {
                            v30 = 0;
                            goto L_b30;
                        }
                    }
                    v30 = v31->f0x720_32;
                }
            } else {
                v30 = 0;
            }
        L_b30:
            v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v36 = v35->f0x20_64;
            for (;;) {
                if ((uint32_t)v36 == 0x1fffe) {
                    __trap("bp");
                }
                v37 = (uint64_t)(uint32_t)v36 << 2;
                v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
                v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
                v40 = v36 == v39;
                if (v36 != v39) {
                    v36 = v40 ? v36 : v39;
                } else {
                    break;
                }
            }
            v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
            v42 = v35->f0x28_64 + v37;
            *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
            v43 = (void *)v35->f0x0_64;
            if (v43 == NULL) {
                __trap("bp");
            }
            v19 = ((struct class_146651560 *)(((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36));
            if (v35->f0x18_64 != 0) {
                sub_14004c030(v35, v19);
            }
            v44 = *(uint64_u *)&local_188[24];
            *(uint32_u *)&local_1b8[32] = *(uint32_u *)&local_188[12];
            v45 = v30;
            v46 = (uint64_t)v19;
            ((struct class_146651b80 *)((struct class_146651b80 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)), v45, v44, *(uint32_u *)&local_1b8[32]);
            return (void *)v46;
        case 9:
            v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v48 = v47->f0x20_64;
            for (;;) {
                if ((uint32_t)v48 == 0x1fffe) {
                    __trap("bp");
                }
                v49 = (uint64_t)(uint32_t)v48 << 2;
                v50 = (*(uint32_u *)(v47->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000);
                v51 = atomic_cas64((uint64_t)&v47->f0x20_64, v48, v50);
                v52 = v48 == v51;
                if (v48 != v51) {
                    v48 = v52 ? v48 : v51;
                } else {
                    break;
                }
            }
            v53 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
            v54 = v47->f0x28_64 + v49;
            *(uint32_u *)v54 = *(uint32_u *)v54 | v47->f0x30_32;
            v55 = (void *)v47->f0x0_64;
            if (v55 == NULL) {
                __trap("bp");
            }
            v19 = ((struct class_146651560 *)(((char *)(v55)) + v47->f0x8_32 * (uint32_t)v48));
            if (v47->f0x18_64 == 0) {
                ((struct class_1466546c0 *)((struct class_1466546c0 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
                return (void *)v19;
            }
            sub_14004c030(v47, v19);
            ((struct class_1466546c0 *)((struct class_1466546c0 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 10:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146658920 *)((struct class_146658920 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 11:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146655980 *)((struct class_146655980 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 12:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_1466582e0 *)((struct class_1466582e0 *)v19))->ctor_2(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 13:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146657680 *)((struct class_146657680 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 14:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146655340 *)((struct class_146655340 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 15:
            v19 = (struct class_146651560 *)sub_14130ca10();
            if (v19 == NULL) {
                return NULL;
            }
            ((struct class_146657ca0 *)((struct class_146657ca0 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        case 16:
            v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v57 = v56->f0x20_64;
            for (;;) {
                if ((uint32_t)v57 == 0x1fffe) {
                    __trap("bp");
                }
                v58 = (uint64_t)(uint32_t)v57 << 2;
                v59 = (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
                v60 = atomic_cas64((uint64_t)&v56->f0x20_64, v57, v59);
                v61 = v57 == v60;
                if (v57 != v60) {
                    v57 = v61 ? v57 : v60;
                } else {
                    break;
                }
            }
            v62 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
            v63 = v56->f0x28_64 + v58;
            *(uint32_u *)v63 = *(uint32_u *)v63 | v56->f0x30_32;
            v64 = (void *)v56->f0x0_64;
            if (v64 == NULL) {
                __trap("bp");
            }
            v19 = ((struct class_146651560 *)(((char *)(v64)) + v56->f0x8_32 * (uint32_t)v57));
            if (v56->f0x18_64 == 0) {
                ((struct class_146653a60 *)((struct class_146653a60 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
                return (void *)v19;
            }
            sub_14004c030(v56, v19);
            ((struct class_146653a60 *)((struct class_146653a60 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
            return (void *)v19;
        default:
            __unreachable();
        }
    }
L_b59:
    if (v11 != 17) {
    L_b60:
        if (v19 == NULL) {
            return NULL;
        }
        v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v25 = (uint64_t)v19;
        ((struct class_146657060 *)((struct class_146657060 *)v19))->ctor_2(((struct s_14001b020_1 *)(local_188)), v24);
        return (void *)v25;
    L_b106:
        if (v19 == NULL) {
            return NULL;
        }
        v24 = 0;
        v25 = (uint64_t)v19;
        ((struct class_146657060 *)((struct class_146657060 *)v19))->ctor_2(((struct s_14001b020_1 *)(local_188)), v24);
        return (void *)v25;
    L_b116:
        if (v19 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_1b8[32] = 0;
        v45 = 0;
        v44 = 0;
        v46 = (uint64_t)v19;
        ((struct class_146651b80 *)((struct class_146651b80 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)), v45, v44, *(uint32_u *)&local_1b8[32]);
        return (void *)v46;
    }
L_b49:
    if (v19 != NULL) {
        ((struct class_146653a60 *)((struct class_146653a60 *)v19))->ctor(((struct s_14001b020_1 *)(local_188)));
        return (void *)v19;
    }
    return NULL;
}

uint64_t class_14659e650::sub_141942a30(void *a2)
{
    sub_144fc2180(30, a2);
    return sub_144fcd0b0();
}

struct class_146653a60 *class_146653a60::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146653a60_vtbl *)((void *)&g_146653a60));
    this->f0x6a8_8 = 0;
    this->f0x6a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x133;
    if ((*(uint8_t *)&g_14a955036 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x8000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x8000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x8000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146651560 *class_146651560::ctor(struct s_14001b020_1 *a2)
{
    struct class_146651560 *self = this;
    void *v1;
    uint64_t v2, v3;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    self->vt = ((struct class_146651560_vtbl *)((void *)&g_146651560));
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 720) = v256(0, 0, 0, 0);
    self->f0x2f0_64 = 0;
    *(v256_u *)&self->f0x290_32 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 688;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 592) = v256(0, 0, 0, 0);
    self->f0x278_32 = 4;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x2f0_16 = 0;
    self->f0x248_64 = (uint64_t)&g_1465200f0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x290_32 = 0;
    self->f0x2a8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    *(uint128_t *)v1 = 0;
    self->f0x2c0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 712) = 0;
    self->f0x2d8_32 = 0;
    self->f0x27c_32 = 4;
    self->f0x308_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    self->f0x320_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)self + 808)))->ctor();
    self->f0x388_64 = 0;
    self->f0x38e_64 = 0;
    self->f0x396_8 = self->f0x396_8 & 0xfc;
    self->f0x398_64 = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)self)) + 928) = v256(0, 0, 0, 0);
    self->f0x3c0_32 = 3;
    self->f0x3c4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 968) = v256(0, 0, 0, 0);
    self->f0x3e8_32 = 3;
    self->f0x3ec_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1008) = v256(0, 0, 0, 0);
    self->f0x410_32 = 3;
    self->f0x414_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1048) = v256(0, 0, 0, 0);
    self->f0x438_32 = 3;
    self->f0x43c_8 = 0;
    self->f0x448_64 = 0;
    self->f0x450_32 = 0;
    self->f0x440_8 = 1;
    self->f0x460_64 = (uint64_t)self + 1128;
    self->f0x458_64 = 4;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 1152)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)self + 1216)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 1312) = 0;
    self->f0x530_64 = 0;
    self->f0x538_64 = 0x1ffffffff;
    self->f0x540_32 = 0;
    self->f0x544_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1352) = 0;
    self->f0x558_64 = 0;
    self->f0x560_64 = 0x1ffffffff;
    self->f0x568_32 = 0;
    self->f0x56c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1392) = 0;
    self->f0x580_64 = 0;
    self->f0x588_64 = 0x1ffffffff;
    self->f0x590_32 = 0;
    self->f0x594_8 = 0;
    self->f0x5a8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1432) = 0;
    self->f0x5b0_64 = 0x1ffffffff;
    self->f0x5b8_32 = 0;
    self->f0x5bc_8 = 0;
    self->f0x5c8_32 = 0;
    self->f0x5c0_64 = 0;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)self)) + 1488)));
    self->f0x620_32 = 0;
    self->f0x624_16 = 0;
    self->f0x630_32 = 0x9072a713;
    self->f0x634_32 = a2->f0x8_32;
    self->f0x638_64 = 0x4cbebc203e800000;
    self->f0x640_32 = 0;
    self->f0x644_64 = a2->f0x0_64;
    self->f0x64c_64 = 0;
    self->f0x654_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        self->f0x658_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        self->f0x65c_32 = 0;
    }
    self->f0x660_16 = 0;
    self->f0x663_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1640) = 0;
    self->f0x678_64 = 0;
    self->f0x680_64 = 0x40ffffffff;
    self->f0x688_32 = 0;
    self->f0x68c_8 = 0;
    sub_141987520(((struct s_141987520_0 *)(self)));
    return self;
}

struct class_1466546c0 *class_1466546c0::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_1466546c0_vtbl *)((void *)&g_1466546c0));
    this->f0x6a8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1712) = 0;
    this->f0x6c0_8 = 0;
    this->f0x6c1_16 = 1;
    this->f0x6c3_8 = 0;
    sub_141942f50(((struct s_1414fb660_0 *)(((char *)((void *)this)) + 1732)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x136;
    if ((*(uint8_t *)&g_14a955036 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x40000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x40000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct s_141942f50_0 *sub_141942f50(struct s_141942f50_0 *a1)
{
    uint128_t v1;

    a1->f0x0_32 = 0;
    a1->f0x8_8 = a1->f0x8_8 & 0xf2;
    a1->f0x9_8 = 0;
    a1->f0xc_32 = 0;
    v1 = sub_14503ff50(0.0, 1.0f);
    a1->f0x8_8 = (a1->f0x8_8 & 0xfd) | ((1.0f > as_f32((uint32_t)v1)) << 1);
    return a1;
}

struct class_146651b80 *class_146651b80::ctor(struct s_14001b020_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146651b80_vtbl *)((void *)&g_146651b80));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1704) = 0;
    this->f0x6b8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1752) = v256(0, 0, 0, 0);
    this->f0x6f8_32 = 0xffffff;
    *(v256_u *)(((char *)((void *)this)) + 1792) = v256(0, 0, 0, 0);
    this->f0x720_32 = a3;
    this->f0x724_32 = a4;
    this->f0x728_32 = v1;
    this->f0x72c_64 = 0;
    this->f0x734_8 = (this->f0x734_8 & 0xf0) | 9;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12e;
    if ((*(uint8_t *)&g_14a955035 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955030, 0x400000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x400000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b0, 0x400000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
