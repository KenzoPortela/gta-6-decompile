#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b86a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/stats/stats_140f99670.h"
#include "americas/src/sub_story/game/audio/audio_141563be0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9980.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_142b86770.h"
#include "americas/src/sub_story/game/animation/animation_142b86f80.h"
#include "americas/src/sub_story/game/animation/animation_142b87050.h"
#include "americas/src/sub_story/game/animation/animation_142b87060.h"
#include "americas/src/sub_story/game/task/ai_143be3560.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/audio/audio_1458a7600.h"
#include "americas/src/sub_story/game/animation/animation_145cef9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52760.h"

void sub_142b86a20(struct s_142b86a20_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v11, *v46, *v47, *v48, *v52;
    uint32_t v3, v5, v12, v13, v17, v18, v21, v25, v26, v27, v28, v29, v32, v33, v35, v36, v38, v41;
    struct s_143be3560_0 *v4;
    uint64_t v6, v14, v16, v19, v20, v22, v24, v37, v39, v40, v45;
    struct s_142b86a20_33 *v7;
    struct s_143be3560_0 *v8;
    struct s_140dafa90_0 *v9;
    struct s_142b86770_0 *v10;
    struct s_142b86a20_34 *v15;
    struct s_142b86a20_35 *v23;
    uint8_t v30, v49, v50;
    struct s_142b86a20_36 *v31;
    struct s_142b86a20_37 *v34;
    struct s_142b86a20_39 *v42;
    struct class_14665a2a0 *v43;
    struct class_146714550 *v44;
    struct s_142b86a20_38 *v51;
    uint8_t local_88[12];
    uint8_t local_78[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return;
    }
    if ((uint8_t)a2 != 0) {
        sub_1458a7600(((struct s_140001440_32 *)(v1)), a1->f0x90_32, a1->f0x2bc_8);
        if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v1)) + 32)))) == 0) {
            v2 = ((char *)(v1)) + 156;
            v3 = *(uint32_u *)v2;
            if ((uint8_t)sub_144e24610(v3, 68) == 0) {
                v4 = (struct s_143be3560_0 *)((void * (*)(FD_ANYARGS))sub_144db7a10)(v3, 68);
                if (v4 == NULL) {
                    v5 = v3;
                    v6 = 68;
                } else {
                    sub_143be3560(v4, 68);
                    v5 = *(uint32_u *)v2;
                    v6 = __clobbered_rdx;
                }
                v7 = (struct s_142b86a20_33 *)sub_144e4f2a0(v5);
                if (v7 != NULL) {
                    v8 = (struct s_143be3560_0 *)sub_144db7a10(v7->f0x9c_32);
                    if (v8 != NULL) {
                        sub_143be3560(v8, v6);
                    }
                }
                a1->f0x2af_8 = 1;
            }
        }
        v9 = (struct s_140dafa90_0 *)sub_1400f7490(*(uint32_u *)(((char *)(v1)) + 156));
        if (v9 != NULL) {
            sub_140dafa90(v9);
        }
    } else if ((uint8_t)a3 == 0) {
        return;
    }
    if ((uint8_t)sub_1404e36f0(*(uint32_u *)(a1->f0x20_64 + 16), 16) == 0) {
        v10 = (struct s_142b86770_0 *)((void * (*)(FD_ANYARGS))sub_144e4f2a0)(*(uint32_u *)(((char *)(v1)) + 156), 16);
        if (v10 != NULL) {
            v11 = ((char *)((void *)a1)) + 152;
            v12 = a1->f0x90_32;
            v13 = ((uint32_t)((uint8_t)a3 ^ 1) | 4) << 6;
            v14 = (uint64_t)v12 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v16 = 0;
                    sub_142b86770(v10, v13, v16, ((struct s_140001830_35 *)(v11)));
                } else {
                    v17 = v15->f0x30_32;
                    v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    v19 = (((v12 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
                    sub_142b86770(v10, v13, v19, ((struct s_140001830_35 *)(v11)));
                }
            } else {
                v20 = 0;
                sub_142b86770(v10, v13, v20, ((struct s_140001830_35 *)(v11)));
            }
        }
    }
    VCALL(v1, 136)(v1, a2, a3);
    if ((uint8_t)a3 == 0) {
        return;
    }
    v21 = a1->f0x90_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = v23->f0x30_32;
            v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            v24 = (((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
        }
    } else {
        v24 = 0;
    }
    v27 = *(uint32_u *)(a1->f0x20_64 + 16);
    if ((uint8_t)sub_1404e36f0(v27, 1) != 0) {
        v28 = v27;
    } else {
        if (v24 == 0) {
            v29 = 0x1ffff;
        } else {
            v30 = *(uint8_t *)(v24 + 48);
            v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
            v32 = (uint32_t)((v24 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        }
        if (v1 == NULL) {
            v33 = 0x1ffff;
        } else {
            v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v35 = (uint32_t)(((uint64_t)v1 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            v33 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
        }
        v36 = a1->f0x9c_32;
        sub_140019da0(v36, local_88);
        if (*(uint32_u *)local_88 != 0) {
            sub_140019da0(v36, local_78);
            v37 = (uint64_t)local_78;
        } else {
            v37 = (uint64_t)&g_1466e273c;
        }
        v38 = *(uint32_u *)v37;
        *(uint32_u *)local_88 = v33;
        *(uint32_u *)&local_88[4] = v29;
        *(ptr_u *)local_78 = local_88;
        *(ptr_u *)&local_78[8] = (void *)sub_142b86f80;
        *(ptr_u *)&local_78[16] = (void *)sub_14236bed0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(uint32_u *)&local_88[8] = v38;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        v28 = *(uint32_u *)(a1->f0x20_64 + 16);
        v24 = (uint64_t)local_88;
    }
    if ((uint8_t)sub_1404e36f0(v28, 2) == 0) {
        v39 = ((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)(((char *)(v1)) + 156), 2);
        if (v39 != 0) {
            v40 = v39 + 64;
            v41 = 0;
            for (;;) {
                if (v41 >= (uint32_t)sub_144db6280(*(uint64_u *)(v39 + 8))) {
                    v24 = v39;
                    break;
                }
                v42 = (struct s_142b86a20_39 *)sub_144db6390(((void *)(v40)), v41);
                if (v42 == NULL) goto continue_b55;
                if ((uint8_t)sub_141ac9980(v42) == 0) goto continue_b55;
                if ((uint8_t)sub_14506d5a0(v42->f0x9c_32) == 0) goto continue_b55;
                v43 = (struct class_14665a2a0 *)sub_1417dfec0(1000, 0xffffffff, -1.0f);
                v44 = (struct class_146714550 *)sub_140871a00();
                if (v44 == NULL) {
                    v45 = v42->f0x9c_32;
                    v44 = NULL;
                } else {
                    ((struct class_146209880 *)((struct class_146209880 *)v44))->ctor();
                    v44->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                    v44->f0x10_32 = 344;
                    v44->f0xa0_16 = 0;
                    v44->f0xa8_64 = (uint64_t)v43;
                    v45 = v42->f0x9c_32;
                }
                sub_140871790(v45, v44);
            continue_b55:
                v41 = v41 + 1;
            }
        }
    }
    sub_145cef9c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_78, ((struct s_1400016d0_33 *)(v1)));
    sub_145d52760(((struct s_140001440_32 *)(v1)), a1->f0x90_32, a1->f0x2bc_8);
    v46 = ((char *)(v1)) + 156;
    v47 = (void *)sub_144f1bf10(*(uint32_u *)v46);
    if (v47 != NULL) {
        sub_140f99670(v47);
    }
    v48 = ((char *)(v1)) + 250;
    v49 = *(uint8_t *)v48;
    v50 = v49;
    v51 = (struct s_142b86a20_38 *)sub_144f80af0(*(uint32_u *)v46);
    if (((v49 != 1) | (v51 == NULL)) == 0) {
        if (v51->f0x630_32 != 2) {
            v51->f0x630_32 = 2;
        }
        sub_1416bfac0(v51);
        v50 = *(uint8_t *)v48;
    }
    if ((v50 & 0xfe) == 12) {
        *(ptr_u *)local_78 = local_88;
        *(ptr_u *)&local_78[8] = (void *)sub_142b87050;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_88 = v1;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    }
    v52 = ((char *)(v1)) + 236;
    *(uint8_t *)v52 = *(uint8_t *)v52 | 0x80;
    sub_141563be0(((struct s_1400016d0_33 *)(v1)));
    *(ptr_u *)local_78 = local_88;
    *(ptr_u *)&local_78[8] = (void *)sub_142b87060;
    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_88 = v1;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_78)));
    return;
}
