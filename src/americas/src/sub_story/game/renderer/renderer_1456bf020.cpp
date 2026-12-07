#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bf020.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_14041fcb0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/task/ai_140699030.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff560.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/network/network_1409ffea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141b20cc0.h"
#include "americas/src/sub_story/game/peds/peds_141c89010.h"
#include "americas/src/sub_story/game/network/network_141d642f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_1456adf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be510.h"
#include "americas/src/sub_story/game/renderer/renderer_1457f6030.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c70.h"
#include "americas/src/sub_story/game/streaming/streaming_145848700.h"
#include "americas/src/sub_story/game/renderer/renderer_145857b90.h"

uint64_t class_14663e450::vf43()
{
    struct class_14663da30 *v1;
    void *v2, *v5, *v11, *v17, *v23, *v29, *v35, *v42, *v47, *v50, *v54;
    struct class_14663bde0 *v3;
    uint64_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v41, v43, v44, v45, v48, v49, v51,
        v56;
    struct s_145189ef0_0 *v6;
    struct class_14663bde0 *v8;
    struct s_145189ef0_0 *v9;
    struct s_145189ef0_0 *v12;
    struct class_14663bde0 *v14;
    struct s_145189ef0_0 *v15;
    struct s_145189ef0_0 *v18;
    struct class_14663bde0 *v20;
    struct s_145189ef0_0 *v21;
    struct s_145189ef0_0 *v24;
    struct class_14663bde0 *v26;
    struct s_145189ef0_0 *v27;
    struct s_145189ef0_0 *v30;
    struct class_14663bde0 *v32;
    struct s_145189ef0_0 *v33;
    struct s_145189ef0_0 *v36;
    struct class_14663bde0 *v38;
    struct s_145189ef0_0 *v39;
    struct s_1456bf020_32 *v40;
    struct s_1445cd000_0 *v46;
    struct class_14663bde0 *v52;
    struct class_146636ac0 *v53;
    struct s_1456bf020_33 *v55;
    struct s_1456bf020_34 *v57;

    sub_1456bf660(((struct class_146636ac0 *)(this->f0x10_64)));
    sub_145848c80(((char *)((void *)this)) + 200);
    v1 = (struct class_14663da30 *)this->f0x198_64;
    if (v1 != NULL) {
        sub_145189ef0(((struct class_14663d2d0 *)(v1)));
    }
    this->f0x198_64 = 0;
    this->vt->vf9(this, 2);
    v2 = (void *)this->f0xc0_64;
    if (v2 != NULL) {
        sub_1445f8d00(v2);
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v2);
    }
    this->f0xc0_64 = 0;
    sub_14041fc70(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 152)));
    sub_145857b90(((char *)((void *)this)) + 400);
    v4 = this->f0x3d8_64;
    if (v4 != 0) {
        v5 = (void *)this->f0x3d0_64;
        do {
            v6 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3) - 8)));
            if (v6 != NULL) {
                sub_145189ef0(v6);
            }
            v4 = v4 - 1;
        } while (v4 != 0);
        if (this->f0x3e0_64 >= 2) {
            v7 = this->f0x3d0_64;
            if (v7 != 0) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v7);
                this->f0x3d0_64 = 0;
            }
            this->f0x3e0_64 = 0;
        }
    }
    this->f0x3d8_64 = 0;
    v9 = (struct s_145189ef0_0 *)this->f0x3e8_64;
    if (v9 != NULL) {
        sub_145189ef0(v9);
    }
    this->f0x3e8_64 = 0;
    v10 = this->f0x4b8_64;
    if (v10 != 0) {
        v11 = (void *)this->f0x4b0_64;
        do {
            v12 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v11)) + (v10 << 3) - 8)));
            if (v12 != NULL) {
                sub_145189ef0(v12);
            }
            v10 = v10 - 1;
        } while (v10 != 0);
        if (this->f0x4c0_64 >= 2) {
            v13 = this->f0x4b0_64;
            if (v13 != 0) {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14->vt->vf12__purecall(v14, v13);
                this->f0x4b0_64 = 0;
            }
            this->f0x4c0_64 = 0;
        }
    }
    this->f0x4b8_64 = 0;
    v15 = (struct s_145189ef0_0 *)this->f0x4c8_64;
    if (v15 != NULL) {
        sub_145189ef0(v15);
    }
    this->f0x4c8_64 = 0;
    v16 = this->f0x598_64;
    if (v16 != 0) {
        v17 = (void *)this->f0x590_64;
        do {
            v18 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v17)) + (v16 << 3) - 8)));
            if (v18 != NULL) {
                sub_145189ef0(v18);
            }
            v16 = v16 - 1;
        } while (v16 != 0);
        if (this->f0x5a0_64 >= 2) {
            v19 = this->f0x590_64;
            if (v19 != 0) {
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v19);
                this->f0x590_64 = 0;
            }
            this->f0x5a0_64 = 0;
        }
    }
    this->f0x598_64 = 0;
    v21 = (struct s_145189ef0_0 *)this->f0x5a8_64;
    if (v21 != NULL) {
        sub_145189ef0(v21);
    }
    this->f0x5a8_64 = 0;
    v22 = this->f0x678_64;
    if (v22 != 0) {
        v23 = (void *)this->f0x670_64;
        do {
            v24 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v23)) + (v22 << 3) - 8)));
            if (v24 != NULL) {
                sub_145189ef0(v24);
            }
            v22 = v22 - 1;
        } while (v22 != 0);
        if (this->f0x680_64 >= 2) {
            v25 = this->f0x670_64;
            if (v25 != 0) {
                v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v26->vt->vf12__purecall(v26, v25);
                this->f0x670_64 = 0;
            }
            this->f0x680_64 = 0;
        }
    }
    this->f0x678_64 = 0;
    v27 = (struct s_145189ef0_0 *)this->f0x688_64;
    if (v27 != NULL) {
        sub_145189ef0(v27);
    }
    this->f0x688_64 = 0;
    v28 = this->f0x758_64;
    if (v28 != 0) {
        v29 = (void *)this->f0x750_64;
        do {
            v30 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v29)) + (v28 << 3) - 8)));
            if (v30 != NULL) {
                sub_145189ef0(v30);
            }
            v28 = v28 - 1;
        } while (v28 != 0);
        if (this->f0x760_64 >= 2) {
            v31 = this->f0x750_64;
            if (v31 != 0) {
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v32->vt->vf12__purecall(v32, v31);
                this->f0x750_64 = 0;
            }
            this->f0x760_64 = 0;
        }
    }
    this->f0x758_64 = 0;
    v33 = (struct s_145189ef0_0 *)this->f0x768_64;
    if (v33 != NULL) {
        sub_145189ef0(v33);
    }
    this->f0x768_64 = 0;
    v34 = this->f0x838_64;
    if (v34 != 0) {
        v35 = (void *)this->f0x830_64;
        do {
            v36 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v35)) + (v34 << 3) - 8)));
            if (v36 != NULL) {
                sub_145189ef0(v36);
            }
            v34 = v34 - 1;
        } while (v34 != 0);
        if (this->f0x840_64 >= 2) {
            v37 = this->f0x830_64;
            if (v37 != 0) {
                v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v38->vt->vf12__purecall(v38, v37);
                this->f0x830_64 = 0;
            }
            this->f0x840_64 = 0;
        }
    }
    this->f0x838_64 = 0;
    v39 = (struct s_145189ef0_0 *)this->f0x848_64;
    if (v39 != NULL) {
        sub_145189ef0(v39);
    }
    this->f0x848_64 = 0;
    v40 = (struct s_1456bf020_32 *)this->f0x918_64;
    if (v40 != NULL) {
        v41 = v40->f0x8_64;
        v42 = ((char *)((void *)v40)) + 16;
        v43 = 0;
        do {
            if (*(uint64_u *)v42 != -2) break;
            v43 = v43 + 1;
            v42 = ((char *)(v42)) + 24;
        } while (v43 <= v41);
        for (;;) {
            v44 = v40->f0x8_64;
            if ((int64_t)v43 > (int64_t)v44) break;
            v45 = v43 * 24;
            v46 = ((struct s_1445cd000_0 *)(*(ptr_u *)(((char *)((void *)v40)) + v45 + 24)));
            if (v46 != NULL) {
                sub_1445cd000(v46, ((uint64_t)(((char *)((void *)this)) + 72)));
                v40 = (struct s_1456bf020_32 *)this->f0x918_64;
                v44 = v40->f0x8_64;
            }
            if ((int64_t)v43 > (int64_t)v44) goto continue_b94;
            v43 = v43 + 1;
            v47 = ((char *)((void *)v40)) + v45 + 40;
            while (v43 <= v44) {
                if (*(uint64_u *)v47 != -2) break;
                v43 = v43 + 1;
                v47 = ((char *)(v47)) + 24;
            }
        continue_b94:
            if (v40 == NULL) goto L_b16;
        }
        v48 = v40->f0x8_64;
        v49 = v48 + 1;
        v50 = ((char *)((void *)v40)) + 16;
        v51 = v49 + (v48 == -1);
        do {
            if (*(uint64_u *)v50 != -2) {
                *(uint64_u *)v50 = 0xfffffffffffffffe;
            }
            v50 = ((char *)(v50)) + 24;
            v51 = v51 - 1;
        } while (v51 != 0);
        v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v52->vt->vf12__purecall(v52, v40, v49);
        this->f0x918_64 = 0;
    }
L_b16:
    v53 = (struct class_146636ac0 *)this->f0x10_64;
    v54 = ((char *)((void *)v53)) + 112;
    v55 = (struct s_1456bf020_33 *)v53->f0x80_64;
    while (v54 != v55) {
        sub_1445f4b60(((struct s_140bd38a0_37 *)(v55)));
        v55 = (struct s_1456bf020_33 *)v55->f0x10_64;
    }
    this->vt->vf9(this, 2);
    sub_1456bfb80(((struct class_14663eae8 *)(this->f0x88_64)));
    v56 = this->vt->vf9(this, 2);
    v57 = (struct s_1456bf020_34 *)this->f0x88_64;
    if (v57 != NULL) {
        if (this->f0x90_8 == 1) {
            this->f0x90_8 = 0;
            v56 = VCALL(v57, 0)(v57, 1);
        }
        this->f0x88_64 = 0;
    }
    this->f0x90_8 = 0;
    return v56;
}

void class_14663e450::vf9(uint32_t a2)
{
    uint32_t v1;
    struct s_1456bf5d0_32 *v2;
    uint8_t v3;

    if (a2 > 2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14663fd24 + ((uint64_t)a2 << 2));
    }
    v2 = (struct s_1456bf5d0_32 *)this->f0x10_64;
    v3 = (uint8_t)((v2->f0x52d4_32 & 4) >> 2) | (v2->f0x90_64 == 0);
    ((void (*)(FD_ANYARGS))sub_1408ff560)(*(uint64_u *)(this->f0x80_64 + 32), v2->f0x38_64, v3 | v1, v3); return;
}

struct class_14663e438 *class_14663e438::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_1456bf660(struct class_146636ac0 *a1)
{
    struct s_1456bf660_32 *v1, *v2;

    v1 = (struct s_1456bf660_32 *)a1->f0x52b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (struct s_1456bf660_32 *)v1->f0x98_64;
            *(v256_u *)(((char *)((void *)v1)) + 144) = v256(0, 0, 0, 0);
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    *(uint128_u *)&a1->f0x52b8_64 = 0;
    return;
}

void class_14663e438::ctor_2()
{
    this->vt = ((struct class_14663e438_vtbl *)((void *)&g_14663e438));
    sub_140d04a30(((char *)((void *)this)) + 1008);
    sub_141213e30(((char *)((void *)this)) + 1000);
    sub_141213e30(((char *)((void *)this)) + 992);
    sub_141213e30(((char *)((void *)this)) + 984);
    sub_141213e30(((char *)((void *)this)) + 976);
    sub_141213e30(((char *)((void *)this)) + 968);
    sub_1456bf830(((char *)((void *)this)) + 960);
    sub_141213e30(((char *)((void *)this)) + 952);
    sub_141213e30(((char *)((void *)this)) + 944);
    sub_141213e30(((char *)((void *)this)) + 936);
    sub_141213e30(((char *)((void *)this)) + 928);
    sub_141213e30(((char *)((void *)this)) + 920);
    sub_141213e30(((char *)((void *)this)) + 912);
    sub_141213e30(((char *)((void *)this)) + 904);
    sub_141213e30(((char *)((void *)this)) + 896);
    sub_141213e30(((char *)((void *)this)) + 888);
    sub_141213e30(((char *)((void *)this)) + 880);
    sub_141213e30(((char *)((void *)this)) + 872);
    sub_141213e30(((char *)((void *)this)) + 864);
    sub_141213e30(((char *)((void *)this)) + 856);
    sub_141213e30(((char *)((void *)this)) + 848);
    sub_141213e30(((char *)((void *)this)) + 840);
    sub_141213e30(((char *)((void *)this)) + 832);
    sub_141213e30(((char *)((void *)this)) + 824);
    sub_141213e30(((char *)((void *)this)) + 816);
    sub_141213e30(((char *)((void *)this)) + 808);
    sub_141213e30(((char *)((void *)this)) + 800);
    sub_141213e30(((char *)((void *)this)) + 792);
    sub_141213e30(((char *)((void *)this)) + 784);
    sub_141213e30(((char *)((void *)this)) + 776);
    ((struct class_14663eae8 *)((struct class_14663eae8 *)this))->ctor_2(); return;
}

void sub_1456bf830(void *a1)
{
    struct s_1456bf830_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (__builtin_expect(!!(((uint32_t)v3 & 0x81000000) == 0), 0)) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

void class_14663eae8::ctor_2()
{
    uint32_t v1, v4;
    void *v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_14663eae8_vtbl *)((void *)&g_14663eae8));
    sub_1456bfb80(this);
    sub_1456bff00(((char *)((void *)this)) + 760);
    sub_1456be510(((char *)((void *)this)) + 752);
    sub_145804c70(((char *)((void *)this)) + 744);
    v1 = this->f0x2c8_32;
    if ((v1 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 712)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 712)));
        }
    }
    sub_1456bfc80(((char *)((void *)this)) + 704);
    sub_1456bfc80(((char *)((void *)this)) + 696);
    sub_140d3d810(((char *)((void *)this)) + 688);
    sub_1456bfda0(((char *)((void *)this)) + 680);
    sub_140bd82d0(((char *)((void *)this)) + 672);
    sub_145804c70(((char *)((void *)this)) + 664);
    sub_145804c70(((char *)((void *)this)) + 656);
    sub_145804c70(((char *)((void *)this)) + 648);
    sub_145804c70(((char *)((void *)this)) + 640);
    sub_145804c70(((char *)((void *)this)) + 632);
    sub_145804c70(((char *)((void *)this)) + 624);
    sub_145804c70(((char *)((void *)this)) + 616);
    sub_145804c70(((char *)((void *)this)) + 608);
    sub_145804c70(((char *)((void *)this)) + 600);
    sub_1457f6030(((char *)((void *)this)) + 592);
    sub_1457f6030(((char *)((void *)this)) + 584);
    sub_1457f6030(((char *)((void *)this)) + 576);
    sub_1457f6030(((char *)((void *)this)) + 568);
    sub_1457f6030(((char *)((void *)this)) + 560);
    sub_1457f6030(((char *)((void *)this)) + 552);
    sub_1457f6030(((char *)((void *)this)) + 544);
    sub_1457f6030(((char *)((void *)this)) + 536);
    sub_1457f6030(((char *)((void *)this)) + 528);
    sub_1457f6030(((char *)((void *)this)) + 520);
    sub_1457f6030(((char *)((void *)this)) + 512);
    sub_140d3d810(((char *)((void *)this)) + 504);
    sub_140d3d810(((char *)((void *)this)) + 496);
    sub_140d3d810(((char *)((void *)this)) + 488);
    sub_140d3d810(((char *)((void *)this)) + 480);
    sub_140d3d810(((char *)((void *)this)) + 472);
    sub_140bd6970(((char *)((void *)this)) + 464);
    sub_140bd6970(((char *)((void *)this)) + 456);
    v2 = ((char *)((void *)this)) + 256;
    sub_1409ffea0(((struct s_1409ffea0_0 *)(((char *)((void *)this)) + 296)));
    sub_1456c0030(((struct s_1456c0030_0 *)(v2)));
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, this->f0xe8_64);
    v4 = this->f0xc0_32;
    if (__builtin_expect(!!((v4 & 0x1e) > 9), 0)) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 192)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 192)));
        }
    }
    sub_1456bfbd0(((struct s_1406990c0_0 *)(((char *)((void *)this)) + 152)));
    sub_1456bff80(((struct s_1456bff80_0 *)(((char *)((void *)this)) + 120)));
    sub_1456bfbd0(((struct s_1406990c0_0 *)(((char *)((void *)this)) + 88)));
    sub_1456bfda0(((char *)((void *)this)) + 80);
    sub_1408ff560(((struct s_14044e720_0 *)(this->f0x30_64)), 0, 1);
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, this->f0x18_64); return;
}

void sub_1456bfb80(struct s_1456bfb80_0 *a1)
{
    uint64_t v1, v2;
    struct s_1456bfb80_32 *v3;

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct class_14663ea80 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1456ae0e0(((struct s_1402bfcf0_34 *)(v3->f0x30_64)), v3);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1456bfbd0(struct s_1456bfbd0_0 *a1)
{
    struct s_1456bfbd0_32 *v1;
    struct class_14663bde0 *v2;
    struct s_1456bfbd0_33 *v3;
    struct s_1456bfbd0_34 *v4;
    void *v5;
    uint32_t v6;
    struct class_14663bde0 *v7;

    v1 = (struct s_1456bfbd0_32 *)a1->f0x18_64;
    for (;;) {
        if (v1 == NULL) break;
        a1->f0x18_64 = v1->f0x8_64;
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1->f0x18_64);
        v1 = (struct s_1456bfbd0_32 *)a1->f0x18_64;
    }
    v3 = (struct s_1456bfbd0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_1456bfbd0_34 *)a1->f0x0_64;
    for (;;) {
        v5 = ((char *)((void *)v3)) + 32;
        if ((uint64_t)v4 < (uint64_t)v5) break;
        v6 = v4->f0x0_32;
        if ((v6 & 0x1e) < 10) goto continue_b12;
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    continue_b12:
        v3 = (struct s_1456bfbd0_33 *)a1->f0x10_64;
        v4 = (struct s_1456bfbd0_34 *)(a1->f0x0_64 - 32);
        a1->f0x0_64 = (uint64_t)v4;
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, v3->f0x18_64, v5); return;
}

void sub_1456bfc80(void *a1)
{
    struct class_14663e180 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e180 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) != 0), 0)) {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), ((struct class_14663e700 *)(v1)), 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        } else {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, ((struct class_14663e700 *)(v1)));
                }
                v1->vt->vf2(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

struct class_146734ed0 *class_146734ed0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

struct class_146735790 *class_146735790::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    sub_140d09ef0(((struct class_14663e220 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_1456bfda0(void *a1)
{
    struct s_1456bfda0_32 *v1;
    int32_t v2;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) != 0) {
            if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
                if (((uint32_t)v3 & 0x81000000) == 0) {
                    sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
                }
                v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
            }
        } else {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 < 0) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        }
    }
    return;
}

struct class_14663faf0 *class_14663faf0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

struct class_146732910 *class_146732910::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146732910_vtbl *)((void *)&g_146732910));
    sub_1409d0a30(((char *)((void *)this)) + 256);
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_1456bff00(void *a1)
{
    uint64_t rdx;
    struct s_1456bff00_32 *v1;
    int64_t v2, v3, v4, v5;
    struct s_1456bff00_33 *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5 + 24)));
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (__builtin_expect(!!(v7 == 1), 0)) {
            sub_140d0a190(v6, rdx);
            rdx = __clobbered_rdx;
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1456bff80(struct s_1456bff80_0 *a1)
{
    struct s_1456bff80_32 *v1;
    struct class_14663bde0 *v2;
    uint64_t v3, v6, v7;
    uint32_t v4, v9;
    struct class_14663bde0 *v5;
    void *v8;

    v1 = (struct s_1456bff80_32 *)a1->f0x18_64;
    for (;;) {
        if (v1 == NULL) break;
        a1->f0x18_64 = v1->f0x8_64;
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
        v1 = (struct s_1456bff80_32 *)a1->f0x18_64;
    }
    v3 = a1->f0x10_64;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = ((a1->f0x8_32 - (uint32_t)v3 - 24) >> 5) & 0xffff;
    if (v4 == 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v3); return;
    }
    v6 = v4 << 5;
    v7 = 0;
    do {
        v8 = (void *)(a1->f0x0_64 + v7);
        v9 = *(uint32_u *)v8;
        if ((v9 & 0x1e) < 10) goto continue_b12;
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v8)));
        }
    continue_b12:
        v7 = v7 + 32;
    } while (v6 != v7);
    v3 = a1->f0x10_64;
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, v3); return;
}

void sub_1456c0030(struct s_1456c0030_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v10;
    void *v5, *v7;
    struct s_1409ffea0_0 *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        *(v256_u *)&a1->f0x8_64 = v256(0, 0, 0, 0);
        return;
    }
    v3 = a1->f0x8_64;
    v2 = v1 - 1;
    a1->f0x10_64 = v2;
    v4 = v3 >> 6;
    v5 = (void *)((v1 << 3) + a1->f0x20_64);
    do {
        v5 = ((char *)(v5)) - 8;
        if (v2 < v4) {
            v6 = 64;
            v7 = *(ptr_u *)v5;
        } else {
            if (v2 != v4) {
                v7 = *(ptr_u *)v5;
                goto continue_b5;
            }
            v6 = a1->f0x8_64 & 0x3f;
            v7 = *(ptr_u *)v5;
            if (v6 == 0) goto continue_b5;
        }
        v8 = ((struct s_1409ffea0_0 *)(((char *)(v7)) + ((uint32_t)(v6 * 5) << 5) - 160));
        do {
            sub_1409ffea0(v8);
            v8 = ((struct s_1409ffea0_0 *)(((char *)((void *)v8)) - 160));
            v6 = v6 - 1;
        } while (v6 != 0);
        v7 = *(ptr_u *)v5;
    continue_b5:
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v7);
        v10 = a1->f0x10_64;
        v2 = v10 - 1;
        a1->f0x10_64 = v2;
    } while (v10 != 0);
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, a1->f0x20_64);
    *(v256_u *)&a1->f0x8_64 = v256(0, 0, 0, 0);
    return;
}
