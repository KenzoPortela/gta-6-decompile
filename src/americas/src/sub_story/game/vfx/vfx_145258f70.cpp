#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145258f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_140417370.h"
#include "americas/src/sub_story/game/vfx/vfx_1404173b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404173f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417430.h"
#include "americas/src/sub_story/game/vfx/vfx_140417470.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417570.h"
#include "americas/src/sub_story/game/vfx/vfx_1404175f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417670.h"
#include "americas/src/sub_story/game/vfx/vfx_1404176f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9b80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

void sub_145258f70(struct class_1461d96f0 *a1)
{
    uint64_t v1, v7, v8, v14, v19, v25, v33, v40, v46, v54, v61;
    uint32_t v2, v3, v4, v9, v10, v11, v28, v29, v30, v49, v50, v51, v56, v57, v58;
    uint8_t v5, v6, v12, v13, v17, v18, v23, v24, v31, v32, v38, v39, v44, v45, v48, v52, v53, v55, v59,
        v60;
    void *v15, *v21, *v36, *v42;
    uint128_t v16, v22, v37, v43;
    bool v20, v26, v35, v41, v47;
    float v27, v34;
    uint8_t local_70[24];

    v1 = a1->f0x1d0_64;
    v2 = a1->f0x1d8_32;
    v3 = a1->f0x1dc_32;
    v4 = a1->f0x1e0_32;
    v5 = a1->f0x1e4_8;
    v6 = a1->f0x1e5_8;
    v7 = (uint64_t)a1->vt->vf46;
    if (__builtin_expect(!!(v7 != (uint64_t)class_1461d96f0__vf46), 0)) {
        if (__builtin_expect(!!(v7 != (uint64_t)class_1461d9dc0__vf46), 0)) {
            if (__builtin_expect(!!(v7 != (uint64_t)class_1461d8dd0__vf46), 0)) {
                ((fn_t)v7)(a1, local_70);
            } else {
                class_1461d8dd0__vf46((struct class_1461d8dd0 *)a1, ((struct s_140001830_35 *)(local_70)));
            }
        } else {
            class_1461d9dc0__vf46((struct class_1461d9dc0 *)a1, ((struct s_1404176f0_1 *)(local_70)));
        }
    } else {
        class_1461d96f0__vf46(a1, ((struct s_1404176f0_1 *)(local_70)));
    }
    a1->f0x1e0_64 = *(uint64_u *)&local_70[16];
    *(uint128_u *)&a1->f0x1d0_64 = *(uint128_u *)local_70;
    if (a1->f0x1d0_64 != v1 || a1->f0x1d8_32 != v2 || a1->f0x1dc_32 != v3 || a1->f0x1e0_32 != v4 || a1->f0x1e4_8 != v5 || a1->f0x1e5_8 != v6) {
        a1->vt->vf55(a1);
    }
    v8 = a1->f0x1e8_64;
    v9 = a1->f0x1f0_32;
    v10 = a1->f0x1f4_32;
    v11 = a1->f0x1f8_32;
    v12 = a1->f0x1fc_8;
    v13 = a1->f0x1fd_8;
    v14 = (uint64_t)a1->vt->vf47;
    if (__builtin_expect(!!(v14 != (uint64_t)class_1461d96f0__vf47), 0)) {
        if (__builtin_expect(!!(v14 != (uint64_t)class_1461d9dc0__vf47), 0)) {
            if (__builtin_expect(!!(v14 != (uint64_t)class_1461d94a0__vf47), 0)) {
                ((fn_t)v14)(a1, local_70);
            } else {
                class_1461d94a0__vf47((struct class_1461d94a0 *)a1, ((struct s_1404176f0_1 *)(local_70)));
            }
        } else {
            class_1461d9dc0__vf47((struct class_1461d9dc0 *)a1, ((struct s_1404176f0_1 *)(local_70)));
        }
    } else {
        class_1461d96f0__vf47(a1, ((struct s_1404176f0_1 *)(local_70)));
    }
    a1->f0x1f8_64 = *(uint64_u *)&local_70[16];
    *(uint128_u *)&a1->f0x1e8_64 = *(uint128_u *)local_70;
    if (a1->f0x1e8_64 != v8 || a1->f0x1f0_32 != v9 || a1->f0x1f4_32 != v10 || a1->f0x1f8_32 != v11 || a1->f0x1fc_8 != v12 || a1->f0x1fd_8 != v13) {
        a1->vt->vf56(a1);
    }
    v15 = ((char *)((void *)a1)) + 512;
    v16 = *(uint128_u *)v15;
    v17 = a1->f0x210_8;
    v18 = a1->f0x211_8;
    v19 = (uint64_t)a1->vt->vf48;
    if (__builtin_expect(!!(v19 != (uint64_t)class_1461d96f0__vf48), 0)) {
        if (v19 != (uint64_t)class_1461d9dc0__vf48) {
            if (__builtin_expect(!!(v19 != (uint64_t)class_1461d8dd0__vf48), 0)) {
                ((fn_t)v19)(a1, local_70);
            } else {
                class_1461d8dd0__vf48((struct class_1461d8dd0 *)a1, ((struct s_140003340_34 *)(local_70)));
            }
        } else {
            class_1461d9dc0__vf48((struct class_1461d9dc0 *)a1, ((struct s_14010ff10_33 *)(local_70)));
        }
    } else {
        class_1461d96f0__vf48(a1, ((struct s_1404174f0_1 *)(local_70)));
    }
    a1->f0x210_32 = *(uint32_u *)&local_70[16];
    *(uint128_u *)v15 = *(uint128_u *)local_70;
    v20 = a1->f0x210_8 != v17;
    if (v16 != *(uint128_u *)v15 || v20 || a1->f0x211_8 != v18) {
        a1->vt->vf57(a1);
    }
    v21 = ((char *)((void *)a1)) + 532;
    v22 = *(uint128_u *)v21;
    v23 = a1->f0x224_8;
    v24 = a1->f0x225_8;
    v25 = (uint64_t)a1->vt->vf49;
    if (v25 != (uint64_t)class_1461d8dd0__vf49) {
        ((fn_t)v25)(a1, local_70);
    } else {
        class_1461d8dd0__vf49((struct class_1461d8dd0 *)a1, ((struct s_140003340_34 *)(local_70)));
    }
    a1->f0x224_32 = *(uint32_u *)&local_70[16];
    *(uint128_u *)v21 = *(uint128_u *)local_70;
    v26 = a1->f0x224_8 != v23;
    if (v22 != *(uint128_u *)v21 || v26 || a1->f0x225_8 != v24) {
        a1->vt->vf58(a1);
    }
    v27 = a1->f0x228_f32;
    v28 = a1->f0x22c_32;
    v29 = a1->f0x230_32;
    v30 = a1->f0x234_32;
    v31 = a1->f0x238_8;
    v32 = a1->f0x239_8;
    v33 = (uint64_t)a1->vt->vf50;
    if (__builtin_expect(!!(v33 != (uint64_t)class_1461d96f0__vf50), 0)) {
        if (__builtin_expect(!!(v33 != (uint64_t)class_1461d9dc0__vf50), 0)) {
            if (v33 != (uint64_t)class_1461d94a0__vf50) {
                ((fn_t)v33)(a1, local_70);
            } else {
                class_1461d94a0__vf50((struct class_1461d94a0 *)a1, ((struct s_1404179a0_1 *)(local_70)));
            }
        } else {
            class_1461d9dc0__vf50((struct class_1461d9dc0 *)a1, ((struct s_1404179a0_1 *)(local_70)));
        }
    } else {
        class_1461d96f0__vf50(a1, ((struct s_1404179a0_1 *)(local_70)));
    }
    a1->f0x238_64 = *(uint64_u *)&local_70[16];
    v34 = a1->f0x228_f32;
    *(uint128_u *)&a1->f0x228_32 = *(uint128_u *)local_70;
    v35 = f32_unordered(v34, v27);
    if (f32_lessgreater(v34, v27) || v35 || a1->f0x22c_32 != v28 || a1->f0x230_32 != v29 || a1->f0x234_32 != v30 || a1->f0x238_8 != v31 || a1->f0x239_8 != v32) {
        a1->vt->vf59(a1);
    }
    v36 = ((char *)((void *)a1)) + 576;
    v37 = *(uint128_u *)v36;
    v38 = a1->f0x250_8;
    v39 = a1->f0x251_8;
    v40 = (uint64_t)a1->vt->vf51;
    if (__builtin_expect(!!(v40 != (uint64_t)class_1461d96f0__vf51), 0)) {
        if (__builtin_expect(!!(v40 != (uint64_t)class_1461d9dc0__vf51), 0)) {
            if (__builtin_expect(!!(v40 != (uint64_t)class_1461d8dd0__vf51), 0)) {
                ((fn_t)v40)(a1, local_70);
            } else {
                class_1461d8dd0__vf51((struct class_1461d8dd0 *)a1, ((struct s_140003340_34 *)(local_70)));
            }
        } else {
            class_1461d9dc0__vf51((struct class_1461d9dc0 *)a1, ((struct s_1404174f0_1 *)(local_70)));
        }
    } else {
        class_1461d96f0__vf51(a1, ((struct s_1404174f0_1 *)(local_70)));
    }
    a1->f0x250_32 = *(uint32_u *)&local_70[16];
    *(uint128_u *)v36 = *(uint128_u *)local_70;
    v41 = a1->f0x250_8 != v38;
    if (v37 != *(uint128_u *)v36 || v41 || a1->f0x251_8 != v39) {
        a1->vt->vf62(a1);
    }
    v42 = ((char *)((void *)a1)) + 596;
    v43 = *(uint128_u *)v42;
    v44 = a1->f0x264_8;
    v45 = a1->f0x265_8;
    v46 = (uint64_t)a1->vt->vf52;
    if (__builtin_expect(!!(v46 != (uint64_t)class_1461d96f0__vf52), 0)) {
        if (v46 != (uint64_t)class_1461d9dc0__vf52) {
            if (v46 != (uint64_t)class_1461d8dd0__vf52) {
                ((fn_t)v46)(a1, local_70);
            } else {
                class_1461d8dd0__vf52((struct class_1461d8dd0 *)a1, ((struct s_140003340_34 *)(local_70)));
            }
        } else {
            class_1461d9dc0__vf52((struct class_1461d9dc0 *)a1, ((struct s_1404174f0_1 *)(local_70)));
        }
    } else {
        class_1461d96f0__vf52(a1, ((struct s_1404174f0_1 *)(local_70)));
    }
    a1->f0x264_32 = *(uint32_u *)&local_70[16];
    *(uint128_u *)v42 = *(uint128_u *)local_70;
    v47 = a1->f0x264_8 != v44;
    if (v43 != *(uint128_u *)v42 || v47 || a1->f0x265_8 != v45) {
        a1->vt->vf63(a1);
    }
    v48 = a1->f0x268_8;
    v49 = a1->f0x26c_32;
    v50 = a1->f0x270_32;
    v51 = a1->f0x274_32;
    v52 = a1->f0x278_8;
    v53 = a1->f0x279_8;
    v54 = (uint64_t)a1->vt->vf53;
    if (__builtin_expect(!!(v54 != (uint64_t)class_1461d96f0__vf53), 0)) {
        if (v54 != (uint64_t)class_1461d9dc0__vf53) {
            if (v54 != (uint64_t)class_1461d8dd0__vf53) {
                ((fn_t)v54)(a1, local_70);
            } else {
                class_1461d8dd0__vf53((struct class_1461d8dd0 *)a1, ((struct s_140003340_34 *)(local_70)));
            }
        } else {
            class_1461d9dc0__vf53((struct class_1461d9dc0 *)a1, ((struct s_1404175f0_1 *)(local_70)));
        }
    } else {
        class_1461d96f0__vf53(a1, ((struct s_1404175f0_1 *)(local_70)));
    }
    a1->f0x278_32 = *(uint32_u *)&local_70[16];
    *(uint128_u *)&a1->f0x268_8 = *(uint128_u *)local_70;
    if (a1->f0x268_8 != v48 || a1->f0x26c_32 != v49 || a1->f0x270_32 != v50 || a1->f0x274_32 != v51 || a1->f0x278_8 != v52 || a1->f0x279_8 != v53) {
        a1->vt->vf64(a1);
    }
    v55 = a1->f0x27c_8;
    v56 = a1->f0x280_32;
    v57 = a1->f0x284_32;
    v58 = a1->f0x288_32;
    v59 = a1->f0x28c_8;
    v60 = a1->f0x28d_8;
    v61 = (uint64_t)a1->vt->vf54;
    if (__builtin_expect(!!(v61 != (uint64_t)class_1461d96f0__vf54), 0)) {
        if (__builtin_expect(!!(v61 != (uint64_t)class_1461d9dc0__vf54), 0)) {
            if (v61 != (uint64_t)class_1461d8dd0__vf54) {
                ((fn_t)v61)(a1, local_70);
            } else {
                class_1461d8dd0__vf54((struct class_1461d8dd0 *)a1, ((struct s_140003340_34 *)(local_70)));
            }
        } else {
            class_1461d9dc0__vf54((struct class_1461d9dc0 *)a1, ((struct s_1404175f0_1 *)(local_70)));
        }
    } else {
        class_1461d96f0__vf54(a1, ((struct s_1404175f0_1 *)(local_70)));
    }
    a1->f0x28c_32 = *(uint32_u *)&local_70[16];
    *(uint128_u *)&a1->f0x27c_8 = *(uint128_u *)local_70;
    if (a1->f0x27c_8 != v55 || a1->f0x280_32 != v56 || a1->f0x284_32 != v57 || a1->f0x288_32 != v58 || a1->f0x28c_8 != v59 || a1->f0x28d_8 != v60) {
        a1->vt->vf65(a1);
    }
    return;
}

struct s_145259860_1 *class_1461d8dd0__vf49(struct class_1461d8dd0 *self, struct s_145259860_1 *a2)
{
    struct s_145259860_32 *v1;

    if (__builtin_expect(!!(self->f0x2c4_32 != 0), 0)) {
        v1 = (struct s_145259860_32 *)self->f0x2c8_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502d540(((struct s_14005d3e0_42 *)(a2)));
    }
    return a2;
}

struct s_1452598a0_1 *class_1461d96f0__vf52(struct class_1461d96f0 *self, struct s_1452598a0_1 *a2)
{
    struct s_1452598a0_32 *v1;
    int32_t v2, v3;
    uint32_t v4;

    if (__builtin_expect(!!(self->f0x2f4_32 != 0), 0)) {
        v1 = (struct s_1452598a0_32 *)self->f0x2f8_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502dce0(((struct s_14005d3e0_42 *)(a2)));
    }
    v2 = a2->f0xc_32;
    v3 = self->f0x4bc_32;
    if (v3 <= v2) {
        if (v3 != v2) {
            return a2;
        }
        v4 = self->f0x4b4_32;
        if (v4 == -1 || v4 <= a2->f0x4_32) {
            return a2;
        }
    }
    a2->f0x10_32 = self->f0x4c0_32;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1200);
    return a2;
}

struct s_145259920_1 *class_1461d96f0__vf51(struct class_1461d96f0 *self, struct s_145259920_1 *a2)
{
    struct s_145259920_32 *v1;
    int32_t v2, v3;
    uint32_t v4;

    if (__builtin_expect(!!(self->f0x2e4_32 != 0), 0)) {
        v1 = (struct s_145259920_32 *)self->f0x2e8_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502dce0(((struct s_14005d3e0_42 *)(a2)));
    }
    v2 = a2->f0xc_32;
    v3 = self->f0x4a8_32;
    if (v3 <= v2) {
        if (v3 != v2) {
            return a2;
        }
        v4 = self->f0x4a0_32;
        if (v4 == -1 || v4 <= a2->f0x4_32) {
            return a2;
        }
    }
    a2->f0x10_32 = self->f0x4ac_32;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1180);
    return a2;
}

struct s_1452599a0_1 *class_1461d96f0__vf53(struct class_1461d96f0 *self, struct s_1452599a0_1 *a2)
{
    struct s_1452599a0_32 *v1;
    int32_t v2, v3;
    bool v4;
    uint32_t v5;

    if (__builtin_expect(!!(self->f0x304_32 == 0), 0)) {
        sub_14502e4a0(a2);
    } else {
        v1 = (struct s_1452599a0_32 *)self->f0x308_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    }
    v2 = a2->f0xc_32;
    v3 = self->f0x4d0_32;
    v4 = v3 == v2;
    if (v3 <= v2) {
        if (!v4) {
            return a2;
        }
        v5 = self->f0x4c8_32;
        if (v5 == -1 || v5 <= a2->f0x4_32) {
            return a2;
        }
    }
    a2->f0x10_32 = self->f0x4d4_32;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1220);
    return a2;
}

struct s_145259a20_1 *class_1461d96f0__vf54(struct class_1461d96f0 *self, struct s_145259a20_1 *a2)
{
    struct s_145259a20_32 *v1;
    int32_t v2, v3;
    bool v4;
    uint32_t v5;

    if (__builtin_expect(!!(self->f0x314_32 == 0), 0)) {
        sub_14502e0c0(a2);
    } else {
        v1 = (struct s_145259a20_32 *)self->f0x318_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    }
    v2 = a2->f0xc_32;
    v3 = self->f0x4e4_32;
    v4 = v3 == v2;
    if (v3 <= v2) {
        if (!v4) {
            return a2;
        }
        v5 = self->f0x4dc_32;
        if (v5 == -1 || v5 <= a2->f0x4_32) {
            return a2;
        }
    }
    a2->f0x10_32 = self->f0x4e8_32;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1240);
    return a2;
}

struct s_145259aa0_1 *class_1461d96f0__vf47(struct class_1461d96f0 *self, struct s_145259aa0_1 *a2)
{
    struct s_145259aa0_33 *v1;
    int32_t v2, v3, v5, v6;
    uint32_t v4, v7, v10;
    void *v8;
    struct s_145259aa0_32 *v9;
    struct s_144dd3550_0 *v11;
    struct s_145259c30_1 *v12;
    uint32_t local_2c;

    if (__builtin_expect(!!(self->f0x2a4_32 != 0), 0)) {
        v1 = (struct s_145259aa0_33 *)self->f0x2a8_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502d170(a2);
    }
    if ((uint8_t)class_1461d96f0__vf24(((uint64_t)((struct class_1461d96f0 *)__noarg)), ((struct s_140088f00_0 *)(self->f0x440_64))) != 0) {
        v2 = a2->f0x10_32;
        v3 = self->f0x450_32;
        if (__builtin_expect(!!(v3 <= v2), 0)) {
            if (v3 != v2) goto L_b5;
            v4 = self->f0x448_32;
            if (v4 == -1) goto L_b5;
            if (v4 <= a2->f0x8_32) goto L_b5;
        }
        a2->f0x10_64 = self->f0x450_64;
        *(uint128_u *)a2 = *(uint128_u *)&self->f0x440_64;
    }
L_b5:
    if (__builtin_expect(!!((uint8_t)class_1461d96f0__vf24(((uint64_t)((struct class_1461d96f0 *)__noarg)), ((struct s_140088f00_0 *)(self->f0x508_64))) != 0), 0)) {
        v5 = a2->f0x10_32;
        v6 = self->f0x518_32;
        if (v6 <= v5) {
            if (v6 != v5) goto L_b6;
            v7 = self->f0x510_32;
            if (v7 == -1) goto L_b6;
            if (v7 <= a2->f0x8_32) goto L_b6;
        }
        a2->f0x10_64 = self->f0x518_64;
        *(uint128_u *)a2 = *(uint128_u *)&self->f0x508_64;
    }
L_b6:
    if (a2->f0x0_64 != 0) {
        return a2;
    }
    v8 = (void *)((struct class_1461d96f0 *)(self))->vf28();
    if (v8 == NULL) {
        return a2;
    }
    v9 = (struct s_145259aa0_32 *)sub_144e7de70(v8);
    if (v9 != NULL) {
        v10 = v9->f0x24_32;
        v11 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v10)), &local_2c);
        v12 = (struct s_145259c30_1 *)sub_144dd3550(v11, local_2c, 289);
        if (v12 != NULL) {
            if ((uint8_t)class_1461d96f0__vf24(((uint64_t)((struct class_1461d96f0 *)__noarg)), v12) != 0) {
                a2->f0x0_64 = (uint64_t)v12;
                a2->f0xc_32 = self->f0x1b8_32;
                a2->f0x10_32 = 1;
            }
        }
    }
    return a2;
}

int8_t class_1461d96f0__vf24(uint64_t a1, struct s_145259c30_1 *a2)
{
    if (a2 != NULL) {
        if ((a2->f0x4_8 & 0x30) != 0) {
            return 1;
        }
    }
    return 0;
}

struct s_145259c50_1 *class_1461d96f0__vf50(struct class_1461d96f0 *self, struct s_145259c50_1 *a2)
{
    struct s_145259c50_33 *v1;
    struct s_145259c50_32 *v2;
    int32_t v3;
    uint8_t local_48[20];
    uint8_t local_30[24];

    if (__builtin_expect(!!(self->f0x2d4_32 != 0), 0)) {
        v1 = (struct s_145259c50_33 *)self->f0x2d8_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502ca00(a2);
    }
    sub_14502ca20(a2, ((struct s_140177390_1 *)(((char *)((void *)self)) + 1132)));
    class_1461d96f0__vf47(self, ((struct s_1404176f0_1 *)(local_48)));
    v2 = ((struct s_140040480_32 *)(*(ptr_u *)local_48));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x24_32;
        if (v3 > -1) {
            sub_140177340(((struct s_140177340_0 *)(local_30)), (float)v3 * 0.01f, *(uint32_u *)&local_48[12], *(uint32_u *)&local_48[16]);
            sub_14502ca20(a2, ((struct s_140177390_1 *)(local_30)));
        }
    }
    sub_14502ca20(a2, ((struct s_140177390_1 *)(((char *)((void *)self)) + 1332)));
    if (0.0f > a2->f0x0_f32) {
        a2->f0x0_32 = *(uint32_u *)(g_1475a0c68 + ((uint64_t)*(uint8_t *)&g_1475a0c74 << 2));
        a2->f0x8_32 = self->f0x1b8_32;
        a2->f0xc_32 = 0;
    }
    return a2;
}

struct s_145259d40_1 *class_1461d96f0__vf48(struct class_1461d96f0 *self, struct s_145259d40_1 *a2)
{
    struct s_145259d40_32 *v1;
    int32_t v2, v3, v5, v7, v9;
    bool v4, v10;
    uint32_t v6, v8, v11;

    if (__builtin_expect(!!(self->f0x2b4_32 == 0), 0)) {
        sub_14502d540(((struct s_14005d3e0_42 *)(a2)));
    } else {
        v1 = (struct s_145259d40_32 *)self->f0x2b8_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    }
    v2 = self->f0x5a4_32;
    v3 = a2->f0xc_32;
    v4 = v2 == v3;
    if (__builtin_expect(!!(v2 <= v3), 1)) {
        if (!v4) {
            v5 = v3;
            goto L_b4;
        }
        v6 = self->f0x59c_32;
        if (v6 == -1 || v6 <= a2->f0x4_32) {
            v5 = v2;
            goto L_b4;
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1432);
    a2->f0x10_32 = self->f0x5a8_32;
    v5 = a2->f0xc_32;
L_b4:
    v7 = self->f0x464_32;
    if (__builtin_expect(!!(v7 <= v5), 0)) {
        if (v7 != v5) goto L_b6;
        v8 = self->f0x45c_32;
        if (v8 == -1 || v8 <= a2->f0x4_32) goto L_b6;
    }
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1112);
    a2->f0x10_32 = self->f0x468_32;
    v5 = a2->f0xc_32;
L_b6:
    v9 = self->f0x52c_32;
    v10 = v9 == v5;
    if (v9 <= v5) {
        if (!v10) {
            return a2;
        }
        v11 = self->f0x524_32;
        if (v11 == -1 || v11 <= a2->f0x4_32) {
            return a2;
        }
    }
    a2->f0x10_32 = self->f0x530_32;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1312);
    return a2;
}

struct s_145259e40_1 *class_1461d96f0__vf46(struct class_1461d96f0 *self, struct s_145259e40_1 *a2)
{
    struct s_145259e40_32 *v1;
    int32_t v2, v3, v7, v9;
    bool v4, v10;
    uint64_t v5;
    uint32_t v6, v8, v11;

    if (__builtin_expect(!!(self->f0x294_32 == 0), 0)) {
        sub_14502d170(a2);
    } else {
        v1 = (struct s_145259e40_32 *)self->f0x298_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    }
    v2 = self->f0x590_32;
    v3 = a2->f0x10_32;
    v4 = v2 == v3;
    if (__builtin_expect(!!(v2 <= v3), 0)) {
        if (!v4) {
            v5 = (uint32_t)v3;
            goto L_b4;
        }
        v6 = self->f0x588_32;
        if (v6 == -1) {
            v5 = (uint32_t)v2;
            goto L_b4;
        }
        if (v6 <= a2->f0x8_32) {
            v5 = (uint32_t)v2;
            goto L_b4;
        }
    }
    v5 = self->f0x590_64;
    a2->f0x10_64 = v5;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1408);
L_b4:
    v7 = self->f0x438_32;
    if (v7 <= (int32_t)v5) {
        if ((uint32_t)v7 != (uint32_t)v5) goto L_b6;
        v8 = self->f0x430_32;
        if (v8 == -1 || v8 <= a2->f0x8_32) goto L_b6;
    }
    v5 = self->f0x438_64;
    a2->f0x10_64 = v5;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1064);
L_b6:
    v9 = self->f0x500_32;
    v10 = (uint32_t)v9 == (uint32_t)v5;
    if (v9 <= (int32_t)v5) {
        if (!v10) {
            return a2;
        }
        v11 = self->f0x4f8_32;
        if (v11 == -1 || v11 <= a2->f0x8_32) {
            return a2;
        }
    }
    a2->f0x10_64 = self->f0x500_64;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)self)) + 1264);
    return a2;
}

struct s_145259f50_1 *class_1461d9dc0__vf47(struct class_1461d9dc0 *self, struct s_145259f50_1 *a2)
{
    struct s_145259f50_32 *v1;
    int32_t v2, v3, v5, v6;
    uint32_t v4, v7;

    if (__builtin_expect(!!(self->f0x2a4_32 != 0), 0)) {
        v1 = (struct s_145259f50_32 *)self->f0x2a8_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502d170(a2);
    }
    if (__builtin_expect(!!((uint8_t)class_1461d9dc0__vf24(((uint64_t)((struct class_1461d9dc0 *)__noarg)), ((struct s_140088f00_0 *)(self->f0x418_64))) != 0), 0)) {
        v2 = a2->f0x10_32;
        v3 = self->f0x428_32;
        if (v3 <= v2) {
            if (v3 != v2) goto L_b3;
            v4 = self->f0x420_32;
            if (v4 == -1) goto L_b3;
            if (v4 <= a2->f0x8_32) goto L_b3;
        }
        a2->f0x10_64 = self->f0x428_64;
        *(uint128_u *)a2 = *(uint128_u *)&self->f0x418_64;
    }
L_b3:
    if (__builtin_expect(!!((uint8_t)class_1461d9dc0__vf24(((uint64_t)((struct class_1461d9dc0 *)__noarg)), ((struct s_140088f00_0 *)(self->f0x4e0_64))) == 0), 1)) {
        return a2;
    }
    v5 = a2->f0x10_32;
    v6 = self->f0x4f0_32;
    if (__builtin_expect(!!(v6 <= v5), 1)) {
        if (v6 != v5) {
            return a2;
        }
        v7 = self->f0x4e8_32;
        if (v7 == -1) {
            return a2;
        }
        if (v7 <= a2->f0x8_32) {
            return a2;
        }
    }
    a2->f0x10_64 = self->f0x4f0_64;
    *(uint128_u *)a2 = *(uint128_u *)&self->f0x4e0_64;
    return a2;
}

int8_t class_1461d9dc0__vf24(uint64_t a1, struct s_14525a030_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((a2->f0x4_8 & 0xc0) != 0) {
            return 1;
        }
    }
    return 0;
}
