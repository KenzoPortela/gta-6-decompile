#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14038fc90.h"
#include "americas/src/sub_story/game/peds/peds_14038fca0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_140ad5cf0.h"
#include "americas/src/sub_story/game/physics/physics_144454940.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141033250(void)
{
    sub_144fd1b00(1);
    sub_141033270(*(uint64_u *)&g_14a95dee0); return;
}

void sub_141033270(struct s_141033270_0 *a1)
{
    struct s_141033270_33 *v1;
    struct s_141033270_34 *v2;
    struct s_141033270_35 *v3;
    struct s_141033270_37 *v4;
    uint16_t v5, v11, v18, v21, v29, v30, v31, v34;
    void *v6, *v9, *v12, *v19, *v22, *v23, *v24, *v25, *v39, *v43, *v44, *v47, *v48;
    uint64_t v7, v8, v13, v14, v26, v38, v40, v42, v46, v49;
    struct s_141033270_38 *v10;
    struct s_141033270_39 *v15;
    struct s_141033270_40 *v16;
    uint32_t v17, v28, v32, v45;
    struct s_141033270_41 *v20;
    struct s_141033270_42 *v27;
    struct s_141033270_43 *v33, *v50;
    struct s_141033270_44 *v35;
    uint8_t v36, v37;
    struct s_141033270_45 *v41;
    struct s_141033270_46 *v51;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1370_16 = v1->f0x1370_16 + 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 + 1;
    sub_14038fca0((void *)a1 + 8);
    v2 = (struct s_141033270_34 *)sub_144f97130(48);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14abbf348;
        sub_140ad5cf0(v2, (uint16_t)(v3->f0x24_32 + 1), v3->f0x14_16, 0, 0);
    }
    sub_14038fc90();
    *(ptr_u *)(a1->f0x20ed8_64 + 8) = v2;
    *(ptr_u *)local_78 = v2;
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = v4->f0x78_16;
    if (v5 != 0) {
        v6 = (void *)v4->f0x70_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            sub_144454940(local_78, *(uint64_u *)(v6 + v8));
            v8 = v8 + 8;
        } while (v7 != v8);
        v4 = *(ptr_u *)&g_14abbf348;
    }
    v9 = (void *)v4 + 176;
    sub_140004b40(v9);
    v10 = (struct s_141033270_38 *)a1->f0x0_64;
    local_80 = (uint64_t)a1;
    v11 = v10->f0xa8_16;
    if (v11 != 0) {
        v12 = (void *)v10->f0xa0_64;
        v13 = (uint32_t)v11 << 3;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v12 + v14);
            v16 = (struct s_141033270_40 *)v15->f0x28_64;
            if (v16->f0xd0_8 != 1) goto continue_b12;
            v17 = v15->f0x10_32;
            v18 = *(uint16_u *)(v2->f0x8_64 + ((uint64_t)(uint16_t)v17 << 1));
            if (v18 < (uint16_t)v2->f0x14_32) {
                if (*(uint32_u *)(v2->f0x18_64 + ((uint64_t)v18 << 2)) == v17) goto continue_b12;
            }
            sub_144454940(local_78, v15);
            v16 = (struct s_141033270_40 *)v15->f0x28_64;
        continue_b12:
            v14 = v14 + 8;
            v16->f0xd0_8 = 0;
        } while (v13 != v14);
    }
    sub_144d9dab0(v9);
    v19 = (void *)(*(uint64_u *)&g_14abbf348 + 232);
    *(ptr_u *)&local_60[24] = v19;
    sub_140004b40(v19);
    v20 = *(ptr_u *)local_80;
    v21 = v20->f0xe0_16;
    if (v21 == 0) {
        v22 = (void *)v1 + 4976;
        v23 = (void *)v1 + 4840;
    } else {
        v24 = (void *)v20->f0xd8_64;
        v25 = (void *)*(uint64_t __seg_gs *)0x58;
        local_80 = (uint64_t)v24 + ((uint64_t)v21 << 3);
        v26 = *(uint64_u *)v25;
        local_88 = (uint64_t)&v1->f0x1370_16;
        *(ptr_u *)&local_78[16] = (void *)v1 + 4840;
        local_90 = v26 + 4842;
        v23 = (void *)v1 + 4840;
        v22 = (void *)v1 + 4976;
        do {
            v27 = *(ptr_u *)v24;
            v28 = v27->f0x10_32;
            v29 = *(uint16_u *)(v2->f0x8_64 + ((uint64_t)(uint16_t)v28 << 1));
            if (v29 < (uint16_t)v2->f0x14_32) {
                if (*(uint32_u *)(v2->f0x18_64 + ((uint64_t)v29 << 2)) == v28) goto continue_b46;
            }
            v30 = *(uint16_u *)v23;
            *(uint32_u *)local_60 = 0xffffffff;
            *(uint8_t *)&local_60[4] = 1;
            if (v30 == 0) {
                v31 = *(uint16_u *)v22;
                if (v31 != 0) {
                    v32 = v31;
                } else {
                    sub_1400716e0(&g_14a95deb8);
                    v32 = *(uint16_u *)v22;
                }
                *(uint16_u *)v22 = v32 + 1;
                v33 = (struct s_141033270_43 *)v27->f0x38_64;
                if (v33 != NULL) {
                    v34 = *(uint16_u *)local_90;
                    v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v36 = v35->f0x8_8;
                    v37 = v36;
                    if (v34 != 0) {
                        *(ptr_u *)&local_78[8] = v33;
                        v38 = v33->f0xa8_64;
                        if (v36 == 0) {
                            v37 = 0;
                            v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v40 = 0;
                            for (;;) {
                                if (v37 == 0) {
                                    sub_1455db994();
                                    v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v37 = v41->f0x8_8;
                                }
                                if (*(uint64_u *)v39 == v38) break;
                                v40 = v40 + 1;
                                v42 = *(uint16_u *)local_90;
                                if (v40 >= v42) {
                                    v33 = *(ptr_u *)&local_78[8];
                                    v22 = (void *)local_88;
                                    goto L_b34;
                                }
                                v39 = v39 + 16;
                            }
                        } else {
                            v43 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v40 = 0;
                            while (*(uint64_u *)v43 != v38) {
                                v40 = v40 + 1;
                                if (v34 == v40) {
                                    v44 = (void *)local_90;
                                    v22 = (void *)local_88;
                                    v33 = *(ptr_u *)&local_78[8];
                                    *(uint32_u *)local_60 = v34;
                                    *(uint16_u *)v44 = v34 + 1;
                                    v45 = v34;
                                    goto L_b36;
                                }
                                v43 = v43 + 16;
                            }
                        }
                        *(uint32_u *)local_60 = (uint16_t)v40;
                        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v40 << 4) + 4856;
                        *(uint16_u *)v46 = *(uint16_u *)v46 + 1;
                        v22 = (void *)local_88;
                        goto L_b38;
                    }
                    v42 = 0;
                L_b34:
                    v47 = (void *)local_90;
                    v45 = (uint16_t)v42;
                    *(uint32_u *)local_60 = (uint16_t)v42;
                    *(uint16_u *)v47 = v42 + 1;
                    if (v37 == 0) {
                        sub_1455db994();
                    }
                L_b36:
                    v48 = (void *)v33->f0xa8_64;
                    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v45 << 4);
                    *(ptr_u *)(v49 + 4848) = v48;
                    *(uint16_u *)(v49 + 4856) = 1;
                    sub_1400716e0(v48 + 8);
                L_b38:
                    v23 = *(ptr_u *)&local_78[16];
                }
            }
            *(ptr_u *)&local_60[8] = v27;
            v50 = (struct s_141033270_43 *)v27->f0x38_64;
            *(ptr_u *)&local_60[16] = v50;
            if (v50 != NULL) {
                v51 = (struct s_141033270_46 *)v50->f0x90_64;
                for (; v51 != NULL; v51 = v51->f0x98_64) {
                    if ((uint64_t)v51->f0xb4_16 << 32 != 0xfffe00000000) {
                        sub_144454940(local_78, v51->f0x80_64);
                    }
                }
            }
            sub_140735f40(local_60);
        continue_b46:
            v24 = v24 + 8;
        } while ((uint64_t)v24 != local_80);
    }
    sub_144d9dab0(*(uint64_u *)&local_60[24]);
    *(uint16_u *)v22 = *(uint16_u *)v22 - 1;
    *(uint16_u *)v23 = *(uint16_u *)v23 - 1;
    return;
}
