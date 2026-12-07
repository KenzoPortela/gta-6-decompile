#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402bc230.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140de8b80.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_141993870.h"
#include "americas/src/sub_story/game/network/network_1445f0c60.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

void class_14663da30::vf114()
{
    struct s_1402bf8d0_32 *v1;
    struct s_1402bf8d0_33 *v2;
    struct s_1402bf8d0_34 *v3;
    struct s_1402bf8d0_36 *v4, *v13;
    struct s_1402bf8d0_37 *v5, *v32;
    struct s_1402bf8d0_38 *v6, *v17;
    void *v7, *v11, *v12, *v28, *v34;
    struct s_1402bf8d0_39 *v8;
    bool v9, v19, v22;
    uint8_t v10;
    struct s_1402bf8d0_40 *v14;
    struct s_1402bf8d0_41 *v15;
    uint32_t v16, v27, v31;
    struct s_1402bf8d0_42 *v18;
    struct s_141126d90_0 *v20;
    struct s_1402bf8d0_43 *v21;
    struct s_1402bf8d0_44 *v23, *v24;
    uint64_t v25, v30, v33, v35, v37;
    struct s_1402bf8d0_45 *v26;
    struct s_1402bf8d0_46 *v29;
    struct class_14663f010 *v36;
    uint8_t local_80[24];
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1402bf8d0_32 *)this->f0x20_64;
    v2 = (struct s_1402bf8d0_33 *)this->f0xb0_64;
    v3 = (struct s_1402bf8d0_34 *)v1->f0x10_64;
    v4 = (struct s_1402bf8d0_36 *)v3->f0x18_64;
    v5 = (struct s_1402bf8d0_37 *)v4->f0x88_64;
    v6 = (struct s_1402bf8d0_38 *)((struct s_141993870_16 * (*)(FD_ANYARGS))sub_141993870)(v3, v1->f0x18_64, *(uint64_u *)(v2->f0x60_64 + 24), v2, this, 0);
    if (v6 == NULL) {
        return;
    }
    v6->f0x6b_8 = v6->f0x6b_8 | 0x20;
    v6->f0xb9_8 = v6->f0xb9_8 | 0x10;
    v7 = ((char *)((void *)v6)) + ((uint64_t)v6->f0x6d_8 << 2);
    sub_1445f0c60(((struct s_1402bfcf0_34 *)(v5->f0x1c8_64)), &local_60);
    v8 = (struct s_1402bf8d0_39 *)local_60;
    v9 = v8 == NULL;
    if (!v9) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140bd6970(((char *)((void *)v5)) + 464);
    v5->f0x1d0_64 = (uint64_t)v8;
    *(ptr_u *)(((char *)(v7)) + 40) = v8;
    v10 = v6->f0x6d_8;
    if (v10 != 0) {
        v11 = ((char *)((void *)v6)) + ((uint64_t)v10 << 2);
        v12 = (void *)VCALL(v11, 2)(v11);
        VCALL(v12, 29)(v12, 0);
    }
    v13 = ((struct class_14663e450 *)(*(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24)));
    v14 = (struct s_1402bf8d0_40 *)sub_140d3da50(((struct class_146634c98 *)(VCALL(v13, 60)(v13))), ((void *)("root1")), 5, 0);
    *(ptr_u *)local_80 = v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    VCALL(v6, 126)(v6, local_80);
    v15 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_80));
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v15, __noarg);
    }
    v6->f0x88_8 = v6->f0x88_8 | 1;
    v6->f0x8_32 = v6->f0x8_32 + 1;
    v17 = (struct s_1402bf8d0_38 *)this->f0x110_64;
    if (v17 != NULL) {
        sub_145189ef0(v17);
    }
    this->f0x110_64 = (uint64_t)v6;
    this->vt->vf40(this, 55.0, __noarg, __noarg);
    VCALL(v6, 40)(v6, 55.0);
    v18 = (struct s_1402bf8d0_42 *)this->vt->vf71(this);
    v19 = v18 == NULL;
    if (!v19) {
        v18->f0x18_64 = v18->f0x18_64 + 1;
    }
    sub_140de8b80(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), ((struct class_14663d2d0 *)(this)), this->f0xe0_32, v6);
    sub_140de9360(((struct s_14025e3c0_34 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 144))), 0, v18);
    v6->f0x38_64 = (uint64_t)this;
    sub_140d05c40(v6);
    sub_140ebb720(((struct s_140d047b0_0 *)(v7)));
    v20 = (struct s_141126d90_0 *)v5->f0x1c8_64;
    *(ptr_u *)local_80 = ((ptr_u)("flash.display.LoaderInfo"));
    *(uint64_u *)&local_80[8] = 24;
    v21 = (struct s_1402bf8d0_43 *)sub_1411db8b0(v5, ((struct s_140045f20_0 *)(local_80)), v20);
    local_68 = (uint64_t)v21;
    v22 = v21 == NULL;
    if (!v22) {
        v21->f0x8_32 = (v21->f0x8_32 + 1) & 0x8fffffff;
    }
    v23 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)(((char *)(v7)) + 16)));
    if (v23 == NULL) {
        v23 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)(((char *)(v7)) + 8)));
    }
    v24 = (struct s_1402bf8d0_44 *)(((uint8_t)(uint64_t)v23 & 1) == 0 ? (uint64_t)v23 : (uint64_t)v23 - 1);
    if (!v22) {
        *(uint64_u *)local_80 = 0;
        v25 = sub_140d04910(v5, local_80, v21, 0, 0);
        if (v24 != NULL && (uint8_t)v25 != 0) {
            v26 = ((struct s_1402bf8d0_45 *)(*(ptr_u *)local_80));
            sub_141723f80(v24, ((struct class_14663e700 *)(v26)));
            if (v26->f0x88_64 != (uint64_t)v24) {
                v27 = v24->f0x8_32;
                *(ptr_u *)&local_80[16] = ((char *)((void *)v26)) + 136;
                v24->f0x8_32 = (v27 + 1) & 0x8fffffff;
                sub_140ea94a0(((char *)((void *)v26)) + 136);
                *(ptr_u *)*(uint64_u *)&local_80[16] = v24;
            }
            v28 = (void *)v24->f0x28_64;
            v29 = (struct s_1402bf8d0_46 *)VCALL(v28, 8)(v28);
            if (v29 != NULL) {
                v29->f0x150_64 = (uint64_t)v6;
            }
            if (!v9) {
                v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140bd6970(((char *)((void *)v26)) + 152);
            v26->f0x98_64 = (uint64_t)v8;
        }
        sub_140ead380(local_80);
    }
    sub_140ebacd0(((struct s_140d047b0_0 *)(v7)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if ((*(uint8_t *)(((char *)((void *)v6)) + ((uint64_t)v6->f0x6d_8 << 2) + 104) & 4) == 0) {
        VCALL(v6, 114)(v6);
    }
    sub_1402bc230(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24))), 0);
    sub_1402bc230(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24))), 1);
    v30 = (uint64_t)v6 + ((uint64_t)v6->f0x6d_8 << 2) + 104;
    *(uint8_t *)v30 = *(uint8_t *)v30 | 4;
    for (;;) {
        v31 = v4->f0x3c8_32;
        if (v31 == 0) break;
        v4->f0x3c8_32 = 0;
        sub_141127fb0(((struct s_1402bc1e0_32 *)(v4->f0x88_64)), v31);
        v32 = (struct s_1402bf8d0_37 *)v4->f0x88_64;
        if (v32->f0xb8_8 == 1) {
            sub_14571e570(v32);
            v33 = this->f0x118_64 + 136;
            *(uint16_u *)v33 = *(uint16_u *)v33 | 0x20;
        }
    }
    if (v6->f0x38_64 != 0) {
        v34 = ((char *)((void *)v6)) + ((uint64_t)v6->f0x6d_8 << 2);
        VCALL(v34, 19)(v34, 1);
    }
    v35 = *(uint64_u *)(this->f0x20_64 + 16) + 0x52d0;
    *(uint32_u *)v35 = *(uint32_u *)v35 | 0x80000;
    v36 = (struct class_14663f010 *)this->f0x118_64;
    v36->vt->vf73(v36, 1, 0.0);
    sub_1402bc230(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24))), 3);
    sub_140d04a30(&local_68);
    if (!v19) {
        v37 = v18->f0x18_64;
        v18->f0x18_64 = v37 - 1;
        if (v37 == 1) {
            sub_1402bd1e0(v18);
        }
    }
    sub_140bd6970(&local_60);
    sub_145189ef0(v6);
    return;
}
