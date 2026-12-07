#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ded50.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t class_1463445a0::vf146()
{
    struct s_1416ded50_32 *v1;
    struct s_1416ded50_33 *v2;
    struct s_140b1c7f0_0 *v3;
    void *v4;
    uint32_t v5;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf146();
    if ((this->f0x1e1_8 & 2) == 0) {
        v1 = (struct s_1416ded50_32 *)sub_1404e8910(this, 0xffffffff);
        if (v1 != NULL) {
            v2 = (struct s_1416ded50_33 *)v1->f0x28_64;
            if (v2 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_140b1c7f0_0 *)v2->f0x28_64;
            }
            if ((uint8_t)sub_140b1c7f0(v3) != 0) {
                v4 = (void *)v1->f0x348_64;
                if (v4 != NULL) {
                    VCALL(v4, 11)(v4);
                }
                v1->f0x11ca_8 = v1->f0x11ca_8 | 1;
            }
        }
    }
    v5 = this->f0x1e0_32;
    if ((v5 >> 26) & 1) {
        this->f0x372_8 = 1;
    }
    if ((v5 >> 22) & 1) {
        this->f0x374_8 = 1;
    }
    return sub_1416dedf0(this);
}

uint64_t sub_1416dedf0(struct class_1463445a0 *a1)
{
    uint64_t v1, v3, v18, v19;
    struct s_1416dedf0_33 *v2;
    void *v4, *v21;
    struct s_1416dedf0_34 *v5;
    struct s_1416dedf0_35 *v6;
    uint8_t v7, v9, v12, v15, v16, v17, v22;
    struct s_1416dedf0_36 *v8;
    struct s_1416dedf0_37 *v10;
    struct s_1416dedf0_39 *v11;
    struct s_1416dedf0_40 *v13;
    struct s_1416dedf0_41 *v14;
    struct s_1416dedf0_42 *v20;
    uint32_t v23;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1416dedf0_33 *)sub_1451cada0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_1405fdc00(((struct s_1400016d0_33 *)(v2->f0x1420_64)));
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = ((char *)((void *)v2)) + 5136;
    v5 = (struct s_1416dedf0_34 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v4)), 0);
    v6 = (struct s_1416dedf0_35 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v4)), 1);
    v7 = v5 == NULL;
    if (((v6 == NULL) | v7) != 0) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    }
    v8 = (struct s_1416dedf0_36 *)v5->f0x28_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_1416dedf0_37 *)v8->f0x28_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = (*(uint8_t *)(v10->f0x10_64 + 865) & 4) >> 2;
        }
    }
    v11 = (struct s_1416dedf0_39 *)v6->f0x28_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_1416dedf0_40 *)v11->f0x28_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = (struct s_1416dedf0_41 *)v13->f0x10_64;
            v12 = (v14->f0x361_8 & 4) >> 2;
        }
    }
    v15 = v9 & v12;
    a1->f0x38c_8 = v15;
    v16 = v5->f0x11ce_8;
    v17 = v6->f0x11ce_8;
    v18 = sub_142c3bda0(v15, ((struct s_140a41a20_43 *)(v5)));
    v19 = sub_142c3bda0(v15, ((struct s_140a41a20_43 *)(v6)));
    v20 = (struct s_1416dedf0_42 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v20 == NULL) {
        v21 = NULL;
    } else {
        v21 = (void *)v20->f0x1e68_64;
        if (v21 != NULL) {
            if (*(uint8_t *)(((char *)(v21)) + 20) == 1) goto L_b15;
        }
    }
    v22 = v16 & 0x10;
    if ((v22 & v17) != 0 || ((v17 | v16) & 0x10) == 0) {
        if ((uint32_t)v18 != 0 || (int32_t)v19 < 1) goto L_b15;
    } else {
        v23 = (uint32_t)v19 | (uint32_t)v18;
        if (v22 == 0) {
            if ((int32_t)v19 <= 0 && v23 != 0) goto L_b15;
            a1->f0x384_64 = 0x100000001;
            goto L_b16;
        }
        if ((int32_t)v18 > 0 || v23 == 0) {
            a1->f0x384_64 = 0;
            goto L_b16;
        }
    }
    a1->f0x384_64 = 0x100000001;
    v5->f0x11ce_8 = v5->f0x11ce_8 & 0xef;
    v6->f0x11ce_8 = v6->f0x11ce_8 | 0x10;
    goto L_b16;
L_b15:
    a1->f0x384_64 = 0;
    v5->f0x11ce_8 = v5->f0x11ce_8 | 0x10;
    v6->f0x11ce_8 = v6->f0x11ce_8 & 0xef;
L_b16:
    *(uint8_t *)(((char *)(v21)) + 50) = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_140004810)(v5->f0x28_64);
    v2 = (struct s_1416dedf0_33 *)((int32_t (*)(FD_ANYARGS))sub_140004810)(v6->f0x28_64);
    *(uint8_t *)(((char *)(v21)) + 51) = (uint8_t)(uint64_t)v2;
    return (uint64_t)v2;
}
