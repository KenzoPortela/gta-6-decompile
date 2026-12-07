#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14427c410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/weapons/weapons_140677de0.h"
#include "americas/src/sub_story/game/system/system_1406b9ec0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/physics/physics_141dc8dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144238de0.h"
#include "americas/src/sub_story/game/weapons/weapons_14423ffe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442519d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bb720 *class_1465bb720::deleting_dtor(uint32_t a2)
{
    struct s_14427c410_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465bb720_vtbl *)((void *)&g_1465bb720));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 512)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 480)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 448)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 416)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 384)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 352)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 320)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 288)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 224)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be810 *)((struct class_1465be810 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

uint64_t class_1465be810::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_14427d7c0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

void class_1465bb720::vf6(uint64_t a2)
{
    this->f0x220_64 = a2;
    return;
}

uint64_t class_1465be810::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_14427c8d0(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465be810::vf9()
{
    sub_14427c6c0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14427c6c0(struct class_1465be810 *a1)
{
    struct s_14427c6c0_32 *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x220_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 76, ((char *)((void *)a1)) + 96);
    v3 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 83, ((char *)((void *)a1)) + 144);
    v4 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 81, ((char *)((void *)a1)) + 192);
    v5 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 88, ((char *)((void *)a1)) + 224);
    v6 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 75, ((char *)((void *)a1)) + 256);
    v7 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 82, ((char *)((void *)a1)) + 288);
    v8 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 79, ((char *)((void *)a1)) + 320);
    v9 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 86, ((char *)((void *)a1)) + 352);
    v10 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 89, ((char *)((void *)a1)) + 384);
    v11 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 49, ((char *)((void *)a1)) + 416);
    v12 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 97, ((char *)((void *)a1)) + 480);
    v13 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 94, ((char *)((void *)a1)) + 448);
    v14 = (struct s_14427c6c0_32 *)a1->f0x58_64;
    sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 101, ((char *)((void *)a1)) + 512); return;
}

void sub_14427c8d0(struct class_1465be810 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x30_32;
    if (v1 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 76, ((char *)((void *)a1)) + 96) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 83, ((char *)((void *)a1)) + 144) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 192) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 224) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 75, ((char *)((void *)a1)) + 256) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 82, ((char *)((void *)a1)) + 288) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 79, ((char *)((void *)a1)) + 320) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 86, ((char *)((void *)a1)) + 352) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 89, ((char *)((void *)a1)) + 384) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 49, ((char *)((void *)a1)) + 416) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 97, ((char *)((void *)a1)) + 480) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 94, ((char *)((void *)a1)) + 448) == 0) {
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 101, ((char *)((void *)a1)) + 512) == 0) {
                    a1->f0x30_32 = 2;
                    v2 = a1->f0x58_64 + 0x4895;
                    *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
                }
            }
        }
    } else if (v1 == 0) {
        ((void (*)(FD_ANYARGS))sub_14427cb20)(a1,   &v3);
        sub_14427cb70(a1, v3, &local_2c, &local_30);
        if (a1->f0x228_f32 >= 0.999999f) {
            sub_14427d6e0(a1);
            a1->f0x118_32 = local_2c;
            a1->f0x138_32 = local_30;
        }
        a1->f0x228_32 = v3;
    }
    return;
}

void sub_14427cb20(struct class_1465be810 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v1 == 0) {
        v1 = a1->f0x220_64;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)sub_14422ebd0(((struct s_140e075a0_0 *)(a1)));
        if (v2 != NULL) {
            VCALL(v2, 7)(v2); return;
        }
    }
    return;
}

void sub_14427cb70(struct class_1465be810 *a1, float a2, void *a3, void *a4)
{
    struct s_14427cb70_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v120,
        v121, v122, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134;
    struct s_14427cb70_33 *v3;
    struct s_14427cb70_34 *v33, *v91;
    void *v34, *v117;
    struct s_14427cb70_35 *v35;
    uint64_t v118, v119;
    float v123, v135;

    v1 = (struct s_14427cb70_32 *)sub_1406b9ee0();
    if (v1->f0x59_8 != 1) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    v3 = (struct s_14427cb70_33 *)sub_14520d610();
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = *(uint128_t *)&v3->f0x40_32;
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        v7 = v3->f0x54_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = v3->f0x68_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v3->f0x40_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v11);
        v28 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v24) & v_fcmp_olt32x4(v8, v24), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v8), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        v29 = (uint32_t)v28;
        v30 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_shuffle32x4(v30, v2, 0, 5, 2, 7);
        v32 = v_shuffle32x4(v30, v2, 4, 1, 2, 7);
        v2 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle64x2(v2, v30, 1, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v2))));
    }
    if (0.999999f > a2) {
        v33 = (struct s_14427cb70_34 *)a1->f0x58_64;
        if (v33->f0x18_32 != 0 && (*(uint8_t *)(((v33->f0x29c_8 & 2) == 0 ? (uint64_t)v33 + 32 : (uint64_t)v33 + 208) + 164) & 0xc) == 0) {
            v34 = ((char *)((void *)v33)) + 408;
            v35 = (struct s_14427cb70_35 *)sub_145162240(((struct s_1405cb100_0 *)(v34)));
            v36 = v35->f0x10_32;
            v37 = v35->f0x14_32;
            v38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, (uint128_t)*(uint32_u *)(((char *)(sub_14423af70(((struct s_1405cb100_0 *)(v34))))) + 8), 0, 4, 2, 3), v36, 0, 1, 4, 3), v37, 0, 1, 2, 4);
            v39 = v_fmul32x4(v38, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v40 = v_fadd32x4(v39, (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
            v41 = v_ftosi_rtz32x4(v40);
            v42 = v_sitof32x4(v41);
            v43 = v_fmuladd32x4(v42, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v38, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = v_fmuladd32x4(v_fmul32x4(v43, v44), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
            v47 = v41 & u128(0x100000001, 0x100000001);
            v48 = v_select32x4(v_eq32x4(v47, 0), v46, v45);
            v49 = v_select32x4(v_sub32x4(0, v47), v46, v45);
            v50 = v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
            v51 = v_select32x4(v_eq32x4(v_sub32x4(v41, v_eq32x4(v40, v40)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
            v52 = (uint32_t)v50;
            v53 = (uint32_t)v51;
            v54 = v_shuffle32x4(v50, v51, 2, 2, 6, 6);
            v55 = v_shuffle32x4(v51, v50, 2, 2, 6, 6);
            v56 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v51, 1, 1, 5, 5), v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_shuffle32x4(v54, v54, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v51, v50, 1, 1, 5, 5)), v_shuffle32x4(v55, v55, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
            v57 = v_fmul32x4(v56, v2);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
            v60 = v_fmul32x4(v56, v59);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rcpps(v62);
            v64 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v62), v62, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v65 = rsqrtps(v64);
            v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
            v67 = v_fmul32x4(v66, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63));
            v68 = rcpps(v67);
            v69 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v70 = v_select32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v67);
            v71 = v_fmul32x4(v70, v70);
            v72 = v_fmul32x4(v71, v71);
            v73 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
            v74 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
            v75 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v69 & ((v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v70)));
            v76 = (uint128_t)as_u32(a2);
            v77 = (uint128_t)as_u32(1.0f - a2);
            v78 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v62, v73), v_select32x4(v_fcmp_olt32x4(v74, v66), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v62, v73), v_fadd32x4(v75, v_select32x4(v_fcmp_olt32x4(v66, v74), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v75)), v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 0, 0, 0, 0), 0, 4, 1, 5));
            v79 = v_fround_rne32x4(v_fmul32x4(v78, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v80 = v_fmuladd32x4(v79, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v78);
            v81 = v_fmul32x4(v80, v80);
            v82 = v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v83 = rcpps(v66);
            v84 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v79) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v82, v80), v_fmuladd32x4(v_fneg32x4(v80), v82, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83));
            v85 = (uint32_t)v84;
            v86 = v_fmuladd32x4(v59, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v56));
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v2 = v_select32x4(v_fcmp_oeq32x4(v66, v74), v56, v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90)));
        }
    }
    v91 = (struct s_14427cb70_34 *)a1->f0x58_64;
    v92 = v_fmul32x4(v2, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v93 = v_fmul32x4(v92, v92);
    v94 = v_shuffle32x4(v92, v92, 3, 3, 7, 7);
    v95 = v_fmuladd32x4(v94, v_shuffle32x4(v92, v92, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 1, 5, 5), v_shuffle32x4(v92, v92, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
    v96 = (uint32_t)v93;
    v97 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v95, v95)));
    v98 = rsqrtps(v97);
    v99 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v95, v95, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v100 = v_shuffle32x4(0, v99, 4, 1, 2, 3);
    v101 = v_select32x4(v100, v94, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v93, v93, 1, 1, 6, 7)), v_shuffle32x4(v96, v96, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97), 0, 5, 2, 3));
    v102 = v_select32x4(v100, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v95);
    v103 = rcpps(v101);
    v104 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
    v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v102);
    v106 = rcpps(v105);
    v107 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v108 = v_select32x4(v107, v_fmuladd32x4(v_fmuladd32x4(v105, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106)), v105);
    v109 = v_fmul32x4(v108, v108);
    v110 = v_fmul32x4(v109, v109);
    v111 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v110, v110), v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v107 & ((v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v108)));
    v112 = v_select32x4(v_fcmp_olt32x4(0, v102), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
    v113 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v101, v104), v112, v_select32x4(v_fcmp_olt32x4(v101, v104), v_fadd32x4(v111, v_select32x4(v_fcmp_olt32x4(v102, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v111)), v_select32x4(v99, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v114 = v_shuffle32x4(v113, v113, 1, 1, 3, 3);
    v115 = v_shuffle64x2(v113, v113, 1, 2);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v91, 1))(v91, 0xa2e92989, v112, v104)   == 0), 0)) {
        v116 = v114;
    } else {
        v117 = (void *)(a1->f0x58_64 + 408);
        v118 = ((uint64_t)(sub_1442421c0(((struct s_1405cb100_0 *)(v117)))));
        v119 = ((uint64_t)(sub_1442533e0(((struct s_1405cb100_0 *)(v117)))));
        if ((uint8_t)((struct class_1465bbb40 *)((struct class_1465bbb40 *)(v119 + 96)))->vf6() == 0) {
            if ((uint8_t)((struct class_1465bbb40 *)((struct class_1465bbb40 *)(v118 + 288)))->vf6() == 0) {
                v116 = v114;
                goto L_b15;
            }
        }
        v120 = sinf(v115);
        v121 = cosf(v115);
        v122 = sinf(v114);
        v123 = as_f32((uint32_t)as_u128(cosf(v114)));
        v124 = v_shuffle32x4(v_shuffle32x4(insert128(v120, as_u32(as_f32((uint32_t)v120) * as_f32(as_u32(v123) ^ 0x80000000)), 0, 32), insert128(v121, as_u32(as_f32((uint32_t)v121) * v123), 0, 32), 0, 4, 2, 3), v122, 0, 1, 4, 3);
        v125 = v_shuffle32x4(v_fmul32x4(v124, *(uint128_u *)(v119 + 48)), 0, 0, 1, 2, 7);
        v126 = v_shuffle32x4(v_fmul32x4(v124, *(uint128_u *)(v119 + 16)), 0, 0, 1, 2, 7);
        v127 = v_shuffle32x4(v_fmul32x4(v124, *(uint128_u *)(v119 + 32)), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v126, v127, 0, 2, 4, 6), v_shuffle32x4(v126, v127, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v130 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v128, v129, 0, 2, 4, 6), v_shuffle32x4(v128, v129, 1, 3, 5, 7)), *(uint128_u *)(v118 + 48)), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v132) > -1.0f)) {
            v116 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v132))) {
            v116 = 0x3fc90fdb;
        } else {
            v116 = asinf(v132);
        }
    }
L_b15:
    v133 = sub_1452a1570(insert128(v116, as_u32(as_f32((uint32_t)v116) + v1->f0x44_f32), 0, 32));
    v134 = sub_1452a1570(insert128(v116, as_u32(as_f32((uint32_t)v116) + v1->f0x40_f32), 0, 32));
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)v1)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_shuffle32x4(v_shuffle32x4(v134, v133, 0, 4, 2, 3), v134, 0, 1, 4, 4);
    a1->f0x158_32 = 0;
    a1->f0x178_32 = 0;
    a1->f0x198_32 = v113;
    a1->f0x1b8_32 = v115;
    a1->f0x1f8_32 = v1->f0x20_32;
    a1->f0x1d8_32 = v1->f0x24_32;
    a1->f0x218_32 = v1->f0x28_32;
    a1->f0x118_32 = 0;
    a1->f0x138_32 = 0;
    if (a1->f0x234_8 == 1) {
        a1->f0xd8_32 = v115;
        a1->f0xf8_32 = v114;
    }
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    if (a1->f0x228_f32 > 1e-6f) {
        v135 = as_f32((uint32_t)v115) - a1->f0x22c_f32;
        *(uint32_u *)a3 = v_select32x4(insert128(v115, (uint32_t)-(int32_t)(v135 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v135 + 3.1415927f), insert128(v115, as_u32(v135), 0, 32), insert128(v115, as_u32(v135 + 6.2831855f), 0, 32)), insert128(v115, as_u32(v135 + -6.2831855f), 0, 32));
        *(uint32_u *)a4 = (uint32_t)sub_1452a1570(insert128(v114, as_u32(as_f32((uint32_t)v114) - a1->f0x230_f32), 0, 32));
    }
    a1->f0x22c_32 = v115;
    a1->f0x230_32 = v114;
    return;
}

void sub_14427d6e0(struct class_1465be810 *a1)
{
    struct s_14427d6e0_32 *v1, *v4;
    void *v2, *v3, *v5, *v6;
    uint64_t v7, v8;
    uint64_t local_28;

    if (a1->f0x234_8 != 1) {
        return;
    }
    v1 = (struct s_14427d6e0_32 *)a1->f0x58_64;
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_28, 81);
    v2 = (void *)local_28;
    v3 = ((char *)((void *)a1)) + 192;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, v3);
    }
    v4 = (struct s_14427d6e0_32 *)a1->f0x58_64;
    sub_141484fb0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), &local_28, 88);
    v5 = (void *)local_28;
    v6 = ((char *)((void *)a1)) + 224;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, v6);
    }
    v7 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, v3);
    a1->f0x234_8 = v7;
    if ((uint8_t)v7 != 0) {
        v8 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        v8 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, v6);
    }
    a1->f0x234_8 = v8;
    return;
}

uint64_t sub_14427d7c0(struct class_1465be810 *a1)
{
    struct class_146646ee0 *v1;
    void *v2, *v3;
    struct s_14427d7c0_32 *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t v17;

    v1 = (struct class_146646ee0 *)a1->f0x48_64;
    if (v1->f0xc_32 != 2) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x220_64;
    }
    if (v2 != NULL) {
        v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
        v4 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 76, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
        v5 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 83, ((char *)((void *)a1)) + 144, ((uint64_t)(v3)));
        v6 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 79, ((char *)((void *)a1)) + 320, ((uint64_t)(v3)));
        v7 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 86, ((char *)((void *)a1)) + 352, ((uint64_t)(v3)));
        v8 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 89, ((char *)((void *)a1)) + 384, ((uint64_t)(v3)));
        v9 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 49, ((char *)((void *)a1)) + 416, ((uint64_t)(v3)));
        v10 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 97, ((char *)((void *)a1)) + 480, ((uint64_t)(v3)));
        v11 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 94, ((char *)((void *)a1)) + 448, ((uint64_t)(v3)));
        v12 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 101, ((char *)((void *)a1)) + 512, ((uint64_t)(v3)));
        v13 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 75, ((char *)((void *)a1)) + 256, ((uint64_t)(v3)));
        v14 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 82, ((char *)((void *)a1)) + 288, ((uint64_t)(v3)));
        v15 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 81, ((char *)((void *)a1)) + 192, ((uint64_t)(v3)));
        v16 = (struct s_14427d7c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v16->f0x1dc_32, ((void *)(v16->f0x1e0_64)), 88, ((char *)((void *)a1)) + 224, ((uint64_t)(v3)));
        a1->f0x234_8 = 1;
        if (a1->f0x30_32 != 1) {
            v17 = a1->f0x58_64 + 0x4895;
            *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
        }
        a1->f0x228_32 = 0;
        a1->f0x30_32 = 0;
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void class_1465be810::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465be810_vtbl *)((void *)&g_1465be810));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465be810 *class_1465be810::deleting_dtor_2(uint32_t a2)
{
    struct s_14427dbb0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
