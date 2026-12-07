#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b4f5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/control/control_141975a30.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"
#include "americas/src/sub_story/game/network/network_141a5a390.h"
#include "americas/src/sub_story/game/system/system_141d6b050.h"
#include "americas/src/sub_story/game/system/system_1422e1a30.h"
#include "americas/src/sub_story/game/system/system_1422e3cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5850.h"
#include "americas/src/sub_story/game/system/system_1422e5c60.h"
#include "americas/src/sub_story/game/system/system_1422ec680.h"
#include "americas/src/sub_story/game/text/text_1422eddc0.h"
#include "americas/src/sub_story/game/animation/animation_142cc6f80.h"
#include "americas/src/sub_story/game/renderer/renderer_143755a40.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458cc680.h"

void sub_145b4f5e0(void)
{
    *(uint128_u *)&g_148fdca78 = 0;
    sub_145b4f600(); return;
}

void sub_145b4f600(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v45, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v68, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84,
        *v85, *v86, *v87, *v89;
    uint32_t v2, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v46, v65, v66, v69, v88,
        v90, v92, v94, v96, v98;
    uint64_t v3, v4, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v47, v48, v67, v70, v71, v91,
        v93, v95, v97, v99;
    uint8_t local_89;
    uint8_t local_88[17];
    uint8_t local_68[17];
    uint8_t local_48[17];
    uint8_t local_28[17];

    if (*(int32_u *)&g_148fdcaa8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcaa8);
        if (*(uint32_u *)&g_148fdcaa8 == -1) {
            ((struct class_1461ae380 *)((struct class_1461ae380 *)&g_148fdca90))->ctor();
            sub_1455db934(&g_148fdcaa8);
        }
    }
    if (*(int32_u *)&g_148fdcaac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcaac);
        if (*(uint32_u *)&g_148fdcaac == -1) {
            sub_1455db934(&g_148fdcaac);
        }
    }
    if (*(int32_u *)&g_148fdcac8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcac8);
        if (*(uint32_u *)&g_148fdcac8 == -1) {
            ((struct class_1461ae730 *)((struct class_1461ae730 *)&g_148fdcab0))->ctor();
            *(ptr_u *)&g_148fdcab0 = (void *)&g_146546f00;
            sub_1455db934(&g_148fdcac8);
        }
    }
    if (*(int32_u *)&g_148fdcb10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcb10);
        if (*(uint32_u *)&g_148fdcb10 == -1) {
            ((struct class_1461ae860 *)((struct class_1461ae860 *)&g_148fdcad0))->ctor();
            sub_1455db934(&g_148fdcb10);
        }
    }
    if (*(int32_u *)&g_148fdcb48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcb48);
        if (*(uint32_u *)&g_148fdcb48 == -1) {
            ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)&g_148fdcb18))->ctor();
            *(ptr_u *)&g_148fdcb18 = (void *)&g_146546f30;
            sub_1455db934(&g_148fdcb48);
        }
    }
    if (*(int32_u *)&g_148fdcb80 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcb80);
        if (*(uint32_u *)&g_148fdcb80 == -1) {
            ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)&g_148fdcb50))->ctor();
            sub_1455db934(&g_148fdcb80);
        }
    }
    if (*(int32_u *)&g_148fdcbb8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcbb8);
        if (*(uint32_u *)&g_148fdcbb8 == -1) {
            ((struct class_1461ae4f0 *)((struct class_1461ae4f0 *)&g_148fdcb88))->ctor();
            sub_1455db934(&g_148fdcbb8);
        }
    }
    if (*(int32_u *)&g_148fdcbbc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcbbc);
        if (*(uint32_u *)&g_148fdcbbc == -1) {
            sub_1455db934(&g_148fdcbbc);
        }
    }
    if (*(int32_u *)&g_148fdcbd8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcbd8);
        if (*(uint32_u *)&g_148fdcbd8 == -1) {
            ((struct class_1461ae730 *)((struct class_1461ae730 *)&g_148fdcbc0))->ctor();
            *(ptr_u *)&g_148fdcbc0 = (void *)&g_146546f70;
            sub_1455db934(&g_148fdcbd8);
        }
    }
    if (*(int32_u *)&g_148fdcbf8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcbf8);
        if (*(uint32_u *)&g_148fdcbf8 == -1) {
            ((struct class_1461ae730 *)((struct class_1461ae730 *)&g_148fdcbe0))->ctor();
            *(ptr_u *)&g_148fdcbe0 = (void *)&g_146546fa0;
            sub_1455db934(&g_148fdcbf8);
        }
    }
    if (*(int32_u *)&g_148fdcc18 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcc18);
        if (*(uint32_u *)&g_148fdcc18 == -1) {
            ((struct class_1461ae730 *)((struct class_1461ae730 *)&g_148fdcc00))->ctor();
            *(ptr_u *)&g_148fdcc00 = (void *)&g_146546fd0;
            sub_1455db934(&g_148fdcc18);
        }
    }
    if (*(int32_u *)&g_148fdcc1c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdcc1c);
        if (*(uint32_u *)&g_148fdcc1c == -1) {
            sub_1455db934(&g_148fdcc1c);
        }
    }
    *(uint128_t *)local_88 = 0;
    *(uint8_t *)local_68 = 0;
    sub_145b50320(((struct s_1400155c0_1 *)(local_28)), local_68, ((struct s_140003fc0_0 *)(local_88)));
    v1 = *(ptr_u *)&local_88[8];
    v2 = *(uint32_u *)local_88;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
            if (v3 == v4) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    if (*(uint8_t *)&local_28[16] == 1) {
        v21 = *(uint32_u *)&local_28[12];
        *(uint8_t *)local_68 = 48;
        v22 = (void *)((uint64_t)(v21 >> 4) * 400 + *(uint64_u *)local_28 + (uint64_t)(v21 & 0xf) * 24 + 24);
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v23 = *(uint32_u *)&local_88[12];
            v24 = ((v23 & 0xf) << 4) + ((uint64_t)(v23 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v24 + 16) = 48;
            *(ptr_u *)(v24 + 24) = (void *)&g_148fdcb50;
        }
        *(uint8_t *)local_68 = 36;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v25 = *(uint32_u *)&local_88[12];
            v26 = ((v25 & 0xf) << 4) + ((uint64_t)(v25 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v26 + 16) = 36;
            *(ptr_u *)(v26 + 24) = (void *)&g_146ba80f8;
        }
        *(uint8_t *)local_68 = 119;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v27 = *(uint32_u *)&local_88[12];
            v28 = ((v27 & 0xf) << 4) + ((uint64_t)(v27 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v28 + 16) = 119;
            *(ptr_u *)(v28 + 24) = (void *)&g_148fdcbe0;
        }
        *(uint8_t *)local_68 = 87;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v29 = *(uint32_u *)&local_88[12];
            v30 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v30 + 16) = 87;
            *(ptr_u *)(v30 + 24) = (void *)&g_148fdcc00;
        }
        *(uint8_t *)local_68 = 112;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v31 = *(uint32_u *)&local_88[12];
            v32 = ((v31 & 0xf) << 4) + ((uint64_t)(v31 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v32 + 16) = 112;
            *(ptr_u *)(v32 + 24) = (void *)&g_146ba8110;
        }
        *(uint8_t *)local_68 = 98;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v33 = *(uint32_u *)&local_88[12];
            v34 = ((v33 & 0xf) << 4) + ((uint64_t)(v33 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v34 + 16) = 98;
            *(ptr_u *)(v34 + 24) = (void *)&g_148fdca90;
        }
        *(uint8_t *)local_68 = 116;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v35 = *(uint32_u *)&local_88[12];
            v36 = ((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v36 + 16) = 116;
            *(ptr_u *)(v36 + 24) = (void *)&g_148fdcad0;
        }
        *(uint8_t *)local_68 = 84;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v37 = *(uint32_u *)&local_88[12];
            v38 = ((v37 & 0xf) << 4) + ((uint64_t)(v37 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v38 + 16) = 84;
            *(ptr_u *)(v38 + 24) = (void *)&g_148fdcb18;
        }
        *(uint8_t *)local_68 = 109;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v39 = *(uint32_u *)&local_88[12];
            v40 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v40 + 16) = 109;
            *(ptr_u *)(v40 + 24) = (void *)&g_148fdcab0;
        }
        *(uint8_t *)local_68 = 99;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v41 = *(uint32_u *)&local_88[12];
            v42 = ((v41 & 0xf) << 4) + ((uint64_t)(v41 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v42 + 16) = 99;
            *(ptr_u *)(v42 + 24) = (void *)&g_148fdcbc0;
        }
        *(uint8_t *)local_68 = 67;
        sub_141d6b050(((struct s_140003fc0_0 *)(v22)), ((struct s_1400155c0_1 *)(local_88)), local_68);
        if (*(uint8_t *)&local_88[16] == 1) {
            v43 = *(uint32_u *)&local_88[12];
            v44 = ((v43 & 0xf) << 4) + ((uint64_t)(v43 >> 4) * 272 + *(uint64_u *)local_88);
            *(uint8_t *)(v44 + 16) = 67;
            *(ptr_u *)(v44 + 24) = (void *)&g_146ba8120;
        }
    }
    *(uint128_t *)local_68 = 0;
    *(uint8_t *)local_48 = 1;
    sub_145b50320(((struct s_1400155c0_1 *)(local_88)), local_48, ((struct s_140003fc0_0 *)(local_68)));
    v45 = *(ptr_u *)&local_68[8];
    v46 = *(uint32_u *)local_68;
    if (v46 != 0) {
        v47 = (uint64_t)v46 * 272;
        v48 = 0;
        for (;;) {
            v49 = ((char *)(v45)) + v48;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v49)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v49)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v49)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v49)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v49)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v49)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v49)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v49)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v49)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v49)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v49)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v49)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v49)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v49)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v49)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v48 = v48 + 272;
            if (v47 == v48) break;
        }
    }
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    if (*(uint8_t *)&local_88[16] == 1) {
        v65 = *(uint32_u *)&local_88[12];
        *(uint8_t *)local_48 = 36;
        sub_141d6b050(((struct s_140003fc0_0 *)((uint64_t)(v65 >> 4) * 400 + *(uint64_u *)local_88 + (uint64_t)(v65 & 0xf) * 24 + 24)), ((struct s_1400155c0_1 *)(local_68)), local_48);
        if (*(uint8_t *)&local_68[16] == 1) {
            v66 = *(uint32_u *)&local_68[12];
            v67 = ((v66 & 0xf) << 4) + ((uint64_t)(v66 >> 4) * 272 + *(uint64_u *)local_68);
            *(uint8_t *)(v67 + 16) = 36;
            *(ptr_u *)(v67 + 24) = (void *)&g_146ba80f8;
        }
    }
    *(uint128_t *)local_48 = 0;
    local_89 = 2;
    sub_145b50320(((struct s_1400155c0_1 *)(local_68)), &local_89, ((struct s_140003fc0_0 *)(local_48)));
    v68 = *(ptr_u *)&local_48[8];
    v69 = *(uint32_u *)local_48;
    if (v69 != 0) {
        v70 = (uint64_t)v69 * 272;
        v71 = 0;
        for (;;) {
            v72 = ((char *)(v68)) + v71;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v72)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v72)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v72)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v72)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v72)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v72)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v72)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v72)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v72)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v72)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v72)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v72)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v72)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v72)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v72)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v71 = v71 + 272;
            if (v70 == v71) break;
        }
    }
    if (v68 != NULL) {
        sub_144d9c130(((uint64_t)(v68)));
    }
    if (*(uint8_t *)&local_68[16] != 1) {
        return;
    }
    v88 = *(uint32_u *)&local_68[12];
    local_89 = 48;
    v89 = (void *)((uint64_t)(v88 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v88 & 0xf) * 24 + 24);
    sub_141d6b050(((struct s_140003fc0_0 *)(v89)), ((struct s_1400155c0_1 *)(local_48)), &local_89);
    if (*(uint8_t *)&local_48[16] == 1) {
        v90 = *(uint32_u *)&local_48[12];
        v91 = ((v90 & 0xf) << 4) + ((uint64_t)(v90 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint8_t *)(v91 + 16) = 48;
        *(ptr_u *)(v91 + 24) = (void *)&g_148fdcb88;
    }
    local_89 = 119;
    sub_141d6b050(((struct s_140003fc0_0 *)(v89)), ((struct s_1400155c0_1 *)(local_48)), &local_89);
    if (*(uint8_t *)&local_48[16] == 1) {
        v92 = *(uint32_u *)&local_48[12];
        v93 = ((v92 & 0xf) << 4) + ((uint64_t)(v92 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint8_t *)(v93 + 16) = 119;
        *(ptr_u *)(v93 + 24) = (void *)&g_148fdcbe0;
    }
    local_89 = 87;
    sub_141d6b050(((struct s_140003fc0_0 *)(v89)), ((struct s_1400155c0_1 *)(local_48)), &local_89);
    if (*(uint8_t *)&local_48[16] == 1) {
        v94 = *(uint32_u *)&local_48[12];
        v95 = ((v94 & 0xf) << 4) + ((uint64_t)(v94 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint8_t *)(v95 + 16) = 87;
        *(ptr_u *)(v95 + 24) = (void *)&g_148fdcc00;
    }
    local_89 = 36;
    sub_141d6b050(((struct s_140003fc0_0 *)(v89)), ((struct s_1400155c0_1 *)(local_48)), &local_89);
    if (*(uint8_t *)&local_48[16] == 1) {
        v96 = *(uint32_u *)&local_48[12];
        v97 = ((v96 & 0xf) << 4) + ((uint64_t)(v96 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint8_t *)(v97 + 16) = 36;
        *(ptr_u *)(v97 + 24) = (void *)&g_146ba80f8;
    }
    local_89 = 99;
    sub_141d6b050(((struct s_140003fc0_0 *)(v89)), ((struct s_1400155c0_1 *)(local_48)), &local_89);
    if (*(uint8_t *)&local_48[16] == 1) {
        v98 = *(uint32_u *)&local_48[12];
        v99 = ((v98 & 0xf) << 4) + ((uint64_t)(v98 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint8_t *)(v99 + 16) = 99;
        *(ptr_u *)(v99 + 24) = (void *)&g_148fdcbc0;
    }
    return;
}

struct class_1461ae730 *class_1461ae730::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1461ae730_vtbl *)((void *)&g_1461ae730));
    this->f0x10_8 = 1;
    return this;
}

void sub_145b50320(struct s_145b50320_0 *a1, void *a2, struct s_145b50380_1 *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_145b505a0(a1, a2);
    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
    *(uint8_t *)(v2 + 16) = *(uint8_t *)a2;
    sub_145b50380(((struct s_14003e7a0_42 *)(v2 + 24)), a3); return;
}

struct s_145b50380_0 *sub_145b50380(struct s_145b50380_0 *a1, struct s_145b50380_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7;
    void *v6;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != 0 && (v1 & 0xfffffff) == 0) {
        v3 = sub_145503b80(v2, 87);
        sub_142cc6f80(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 272;
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                *(uint64_u *)(((char *)(v6)) + v7) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v6)) + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 272;
            } while (v5 != v7);
        }
        sub_143756930(a1, a2);
    } else {
        a1->f0x0_32 = v1;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

void sub_145b50430(struct s_145b50430_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v17, *v19;
    uint32_t v2, v3, v13, v14, v15, v16, v21, v22;
    uint64_t v4, v5, v6, v7, v10, v18;
    uint128_t v20;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + (v10 << 4);
            v13 = a1->f0x0_32 - 1;
            v14 = (uint32_t)*(uint8_t *)v12 * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)a1->f0x8_64;
            v18 = (v16 >> 7) & v13;
            for (;;) {
                v19 = ((char *)(v17)) + v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(((char *)(v19)) + v22) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(((char *)(v19)) + (v22 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_145b505a0(struct s_145b505a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint8_t v3, v9;
    void *v8, *v11;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_148fdca78;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint8_t *)a2;
            v4 = v1 - 1;
            v5 = (uint32_t)v3 * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_148fdca80;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint8_t *)(((char *)(v11)) + (uint64_t)v15 * 24 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b23;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b23:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_148fdca7c;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                *(uint32_u *)&g_148fdca7c = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b13;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b13:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145b50770(v2 << 1);
    }
    return;
}

void sub_145b50770(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v17, *v19, *v23, *v25, *v26;
    uint32_t v2, v3, v13, v14, v15, v16, v21;
    uint64_t v4, v5, v6, v7, v10, v18, v22, v27;
    uint128_t v20;
    uint8_t v24;

    v1 = *(ptr_u *)&g_148fdca80;
    v2 = *(uint32_u *)&g_148fdca78;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148fdca80 = v5;
    *(uint32_u *)&g_148fdca78 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b9;
            v12 = ((char *)(v9)) + v10 * 24;
            v13 = *(uint32_u *)&g_148fdca78 - 1;
            v14 = (uint32_t)*(uint8_t *)v12 * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = *(ptr_u *)&g_148fdca80;
            v18 = (v16 >> 7) & v13;
            for (;;) {
                v19 = ((char *)(v17)) + v18 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            v23 = ((char *)(v12)) + 8;
            *(uint8_t *)(((char *)(v19)) + v22) = (uint8_t)v16 & 0x7f;
            v24 = *(uint8_t *)v12;
            v25 = ((char *)(v19)) + v22 * 24;
            *(uint8_t *)(((char *)(v25)) + 16) = v24;
            ((struct s_145b50380_0 * (*)(FD_ANYARGS))sub_145b50380)(((char *)(v25)) + 24, v23, v24);
            *(uint8_t *)v11 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(v23)));
            v26 = ((char *)(v12)) + 16;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)v26 = 0;
        continue_b9:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
