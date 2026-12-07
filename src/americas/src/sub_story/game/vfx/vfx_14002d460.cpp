#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8170.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/camera/camera_140d99e30.h"
#include "americas/src/sub_story/game/physics/physics_14210f9c0.h"
#include "americas/src/sub_story/game/physics/physics_14210fa00.h"
#include "americas/src/sub_story/game/physics/physics_14210fa50.h"
#include "americas/src/sub_story/game/camera/camera_144770e50.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"
#include "americas/src/sub_story/game/physics/physics_144f5bad0.h"
#include "americas/src/sub_story/game/physics/physics_144f5c240.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3790.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3e40.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/physics/physics_1450e66d0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6760.h"
#include "americas/src/sub_story/game/network/network_1451185f0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/vfx/vfx_1451771f0.h"

void sub_14002d460(struct class_1466768c0 *a1, struct s_14002d460_1 *a2, struct s_144e28fc0_0 *a3)
{
    uint64_t v1, v4, v6, v7, v11, v16, v17, v21, v22, v33, v38, v40, v41, v43, v44, v45, v46, v47, v49;
    struct s_144ff2930_1 *v2;
    int32_t v3, v10;
    struct s_14002d460_33 *v5;
    uint8_t v8, v34;
    uint32_t v9, v12, v13, v14, v20, v27, v29, v32, v35, v36, v37, v39, v42, v48, v52;
    float v15, v31;
    struct s_14002d460_34 *v18;
    struct class_146677730 *v19;
    uint16_t v23, v26;
    struct class_146677980 *v24;
    struct s_144ff3e40_0 *v25;
    struct s_144ff22e0_0 *v28;
    struct s_14002d460_35 *v30;
    struct s_1450e66d0_1 *v50;
    struct s_1450e6760_1 *v51;
    uint32_t local_e4;
    uint8_t local_e0[32];
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    if ((a2->f0x0_8 & 1) != 0) {
        sub_144ea49f0(((struct s_140034d40_0 *)(*(uint64_u *)(a1->f0x28_64 + 16))), a2->f0x2c_32, 1);
    }
    v1 = a1->f0x48_64;
    v2 = (struct s_144ff2930_1 *)sub_144ff3790(a1, ((struct s_144e28db0_34 *)(((char *)((void *)a2)) + (int32_t)a2->f0x48_32 + 72)), 0);
    v3 = a1->f0x18_32;
    v4 = (uint64_t)(uint32_t)v3 & 0x7fffffff;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = *(uint64_u *)&g_149fe5f78;
        v7 = *(uint64_u *)&g_149fe64f0;
        v8 = a1->f0x15_8;
        v5 = (struct s_14002d460_33 *)((v3 < 0 ? v7 : v6) + v4);
        if (v8 != 0) {
            v9 = v8;
            for (;;) {
                v10 = v5->f0x1c_32;
                v11 = (uint64_t)(uint32_t)v10 & 0x7fffffff;
                if (v11 == 0) break;
                v5 = (struct s_14002d460_33 *)((v10 < 0 ? v7 : v6) + v11);
                if (v9 == 1) goto L_b8;
                v9 = v9 - 1;
            }
            v5 = NULL;
        }
    }
L_b8:
    local_e4 = a2->f0x18_32;
    v12 = a2->f0x1c_32;
    if (v12 != 0) {
        sub_145146ab0(a3, v12, &local_e4);
    }
    sub_144770e50(&local_bc, a2->f0x4_32, a2->f0x44_32, a3);
    v13 = local_bc;
    v14 = v13 != 0x6ce70741 ? v13 : 0xbe9cc091;
    if (v14 == 0) {
        v15 = as_f32(local_e4);
        if (!(v15 > 0.0f)) {
            sub_1402a8170(a1, v5, v2); return;
        }
        v16 = a1->f0x48_64;
        *(uint64_u *)&local_e0[24] = v1;
        *(uint64_u *)&local_e0[16] = ((uint64_u)(sub_14210fa50(a2, a3, v16)));
        v17 = ((uint64_t)(sub_1404b88a0((a2->f0x0_32 >> 3) & 7)));
        v18 = (struct s_14002d460_34 *)a1->f0x38_64;
        v19 = (struct class_146677730 *)sub_14039d340(((struct s_140062d40_0 *)(v18->f0xa0_64)));
        if (v19 != NULL) {
            ((struct class_146677730 *)(v19))->ctor_2(v18);
            v19->vt = ((struct class_146677730_vtbl *)((void *)&g_146677730));
        }
        sub_144ff2000(((struct class_146676580 *)(v19)), ((void *)(a1->f0x48_64)));
        v19->f0x24_32 = a2->f0x8_32;
        sub_1404b87b0(v19, insert128(0x3f800000, as_u32(1.0f / v15), 0, 32), 1, ((struct class_14667a960 *)(*(uint64_u *)&local_e0[16])), v17);
        v19->f0xd0_8 = (a2->f0x0_8 & 4) | (v19->f0xd0_8 & 0xfb);
        v20 = a2->f0x0_32;
        v21 = sub_14210f9c0(v20, a2->f0x10_32, a3);
        v22 = sub_14210fa00(v20, a2->f0x14_32, a3);
        sub_14039d7d0(((struct class_146676680 *)(v19)), (uint32_t)v21, (v20 & 2) >> 1, (uint32_t)v22, 0, (v20 >> 2) & 1, a2->f0x4_8 & 1);
        sub_1451185f0(a2, a3, v5, v15);
        v5->f0xa_16 = v5->f0xa_16 + 1;
        sub_1451771f0(a1, v5, ((struct class_146676680 *)(v19)), 0);
        sub_144ff2930(((struct class_146676680 *)(v19)), v5, 1);
        v23 = v5->f0xa_16;
        v5->f0xa_16 = v23 - 1;
        if (v23 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        sub_144ff2930(((struct class_146676680 *)(v19)), v2, 1);
        if (a2->f0x40_32 != 0) {
            v24 = (struct class_146677980 *)sub_144771810(a2->f0x8_32, a1->f0x48_64, ((struct s_14002d460_34 *)(a1->f0x38_64)));
            v25 = (struct s_144ff3e40_0 *)a1->f0x48_64;
            sub_144771840(v25, v25, ((struct s_14002d460_34 *)(a1->f0x38_64)), v24, ((uint64_t)(v5)), ((uint64_t)(v2)));
            v19->f0xa_16 = v19->f0xa_16 + 1;
            sub_1451771f0(a1, ((struct class_146676680 *)(v19)), ((struct class_146676680 *)(v24)), 0);
            sub_144ff2930(((struct class_146676680 *)(v24)), ((struct class_146676680 *)(v19)), 1);
            v26 = v19->f0xa_16;
            v19->f0xa_16 = v26 - 1;
            if (v26 == 1) {
                v19->vt->vf0(v19, 1);
            }
        }
        v27 = a2->f0x28_32;
        if (v27 != 0) {
            *(ptr_u *)local_b8 = local_e0;
            *(ptr_u *)&local_b8[8] = (void *)sub_144771770;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_e0 = v19;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_140d99e30(((struct class_146676680 *)(v19)), v27, local_b8);
        }
        v28 = ((struct class_14633ce90 *)(*(ptr_u *)&local_e0[24]));
        v19->f0xd0_8 = v19->f0xd0_8 | ((uint8_t)(a2->f0x0_32 >> 10) & 3);
        v19->f0xd1_8 = v19->f0xd1_8 | ((uint8_t)(a2->f0x0_32 >> 12) & 3);
        sub_1447719f0(((struct s_14002d3d0_0 *)(((char *)((void *)a1)) + 152)), ((struct s_1400b2080_37 *)(*(uint64_u *)(a1->f0x38_64 + 152))), ((struct class_14668b560 *)(v19)), v28);
    } else {
        if (a2->f0x40_32 == 0) {
            v29 = 0;
        } else {
            v29 = a2->f0x8_32;
        }
        v30 = (struct s_14002d460_35 *)sub_144770ea0(a1, v14, v5, v2, v29);
        if (v30 == NULL) {
            sub_1402a8170(a1, v5, v2); return;
        }
        v31 = as_f32(local_e4);
        sub_1451185f0(a2, a3, v5, v31);
        v32 = a2->f0x0_32;
        v33 = sub_14210f9c0(v32, a2->f0x10_32, a3);
        v34 = v30->f0x14_8;
        if (v34 == 10) {
            if (v14 == 0x86b66eb6) {
                if ((uint32_t)v33 == 0xadd23fff) {
                    v35 = v32;
                } else {
                    sub_144f5cc50(local_e0, v30->f0x16_16, ((struct class_146675d60 *)(v30->f0x30_64)));
                    v36 = a2->f0x0_32;
                    if (*(uint64_u *)local_e0 != 0) {
                        v35 = v36;
                    } else {
                        sub_1448b5670(v30, 1, (uint8_t)((v36 & 4) >> 2));
                        v37 = a2->f0x0_32;
                        v38 = sub_14210fa00(v37, a2->f0x14_32, a3);
                        sub_144771780(v30, (uint32_t)v33, (v37 & 2) >> 1, (uint8_t)v38, 0, (v37 >> 1) & 2, a2->f0x4_8 & 1);
                        v35 = a2->f0x0_32;
                    }
                }
                v39 = (v35 >> 10) & 3;
                if (v39 == 1) {
                    v40 = 0;
                    sub_1448b5690(v30, 1, v40);
                } else if (v39 == 2) {
                    v41 = 1;
                    sub_1448b5690(v30, 1, v41);
                }
                v42 = (a2->f0x0_32 >> 12) & 3;
                if (v42 == 1) {
                    v43 = 0;
                    sub_1448b5690(v30, 0, v43);
                } else if (v42 == 2) {
                    v44 = 1;
                    sub_1448b5690(v30, 0, v44);
                }
            }
            if (a2->f0x28_32 == 0) {
                return;
            }
            v45 = ((uint64_t)(sub_145026d20(((struct class_1466781c0 *)(v30)))));
            if (v45 == 0) {
                return;
            }
            *(uint64_u *)local_e0 = v45;
            *(ptr_u *)local_98 = local_e0;
            *(ptr_u *)&local_98[8] = (void *)sub_144771800;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            v46 = a2->f0x28_32;
            v47 = (uint64_t)local_98;
        } else {
            if (v34 != 5) {
                return;
            }
            if (((v14 != 0x85ddf480) | ((uint32_t)v33 == 0xadd23fff)) == 0) {
                sub_144f5cc50(local_e0, v30->f0x16_16, ((struct class_146675d60 *)(v30->f0x30_64)));
                if (*(uint64_u *)local_e0 == 0) {
                    v48 = a2->f0x0_32;
                    v49 = sub_14210fa00(v48, a2->f0x14_32, a3);
                    sub_14039d7d0(v30, (uint32_t)v33, (v48 & 2) >> 1, (uint32_t)v49, 0, (v48 >> 2) & 1, a2->f0x4_8 & 1);
                }
            }
            v50 = (struct s_1450e66d0_1 *)sub_14210fa50(a2, a3, a1->f0x48_64);
            v51 = (struct s_1450e6760_1 *)sub_1404b88a0((a2->f0x0_32 >> 3) & 7);
            sub_1404b8850(v30, 1.0f / v31);
            sub_144f5bad0(v30, v50);
            sub_1450e6760(((struct class_146677730 *)(v30)), v51);
            v52 = a2->f0x28_32;
            if (v52 == 0) {
                return;
            }
            *(ptr_u *)local_78 = local_e0;
            *(ptr_u *)&local_78[8] = (void *)sub_144771770;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_e0 = v30;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            v46 = v52;
            v47 = (uint64_t)local_78;
        }
        sub_140d99e30(v30, v46, ((void *)(v47)));
    }
    return;
}
