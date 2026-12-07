#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ff50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412640e0.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/network/network_1419bd460.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14455b220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/GlyphTextureImage.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

uint64_t sub_14457ff50(uint64_t a1, uint64_t a2)
{
    return a1 != 0 ? a1 : a2;
}

int32_t sub_14457ff60(struct s_14457ff60_0 *a1)
{
    return (uint32_t)(a1->f0x10_64 - 1) & 0xf;
}

int32_t sub_14457ff80(struct s_14457ff80_0 *a1)
{
    return (uint32_t)(a1->f0x10_64 - 1) & 0xf;
}

struct class_1466384b0 *class_1466384b0::deleting_dtor(uint64_t a2)
{
    struct class_1466384b0 *self = this;
    uint64_t v1, v3, v5, v7;
    void *v2, *v4;
    struct class_14663bde0 *v6, *v8;

    self->vt = ((struct class_1466384b0_vtbl *)((void *)&g_1466384b0));
    v1 = self->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)self->f0x18_64;
        v3 = v1 - 1;
        self->f0x28_64 = v3;
        v4 = ((char *)(v2)) + v1 * 24 - 24;
        do {
            v5 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (struct class_14663bde0 *)self->f0x8_64;
                v6->vt->vf12__purecall(v6, v5);
                v7 = self->f0x28_64;
            } else {
                v7 = v3;
            }
            v3 = v7 - 1;
            self->f0x28_64 = v3;
            v4 = ((char *)(v4)) - 24;
        } while (v7 != 0);
        v8 = (struct class_14663bde0 *)self->f0x8_64;
        v8->vt->vf12__purecall(v8, self->f0x18_64);
        a2 = (uint32_t)a2;
    }
    self->f0x28_64 = 0;
    *(uint128_u *)&self->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 208);
    }
    return self;
}

float class_1466384b0::vf2()
{
    return as_f32(this->f0x2c8_32);
}

float class_1466384b0::vf3()
{
    return as_f32(this->f0x2cc_32);
}

struct class_1466313e0 *class_1466313e0::deleting_dtor(uint64_t a2)
{
    struct class_1466313e0 *self = this;
    uint64_t v1, v3, v5, v7;
    void *v2, *v4;
    struct class_14663bde0 *v6, *v8;

    self->vt = ((struct class_1466313e0_vtbl *)((void *)&g_1466313e0));
    v1 = self->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)self->f0x20_64;
        v3 = v1 - 1;
        self->f0x30_64 = v3;
        v4 = ((char *)(v2)) + v1 * 24 - 24;
        do {
            v5 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (struct class_14663bde0 *)self->f0x10_64;
                v6->vt->vf12__purecall(v6, v5);
                v7 = self->f0x30_64;
            } else {
                v7 = v3;
            }
            v3 = v7 - 1;
            self->f0x30_64 = v3;
            v4 = ((char *)(v4)) - 24;
        } while (v7 != 0);
        v8 = (struct class_14663bde0 *)self->f0x10_64;
        v8->vt->vf12__purecall(v8, self->f0x20_64);
        a2 = (uint32_t)a2;
    }
    self->f0x30_64 = 0;
    *(uint128_u *)&self->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 32);
    }
    return self;
}

float class_1466313e0::vf2()
{
    return as_f32(this->f0x118_32);
}

uint64_t class_1466313e0::vf4(uint128_t a2, uint128_t a3)
{
    return sub_14455ca00(this, a2, a3);
}

uint64_t sub_144580120(uint64_t a1, struct s_1412640e0_0 *a2)
{
    return sub_144580150(a2);
}

void sub_144580130(struct s_144580130_0 *a1)
{
    sub_144559d60(((struct s_144559d60_0 *)(a1->f0x8_64))); return;
}

int32_t sub_144580140(struct s_144580140_0 *a1)
{
    return sub_144559de0(((struct s_144559de0_0 *)(a1->f0x8_64)));
}

uint64_t sub_144580150(struct s_1412640e0_0 *a1)
{
    return sub_144580160(a1);
}

uint64_t sub_144580160(struct s_1412640e0_0 *a1)
{
    return sub_1412640e0(a1);
}

uint64_t sub_144580170(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146631320 *)((struct class_146631320 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_144580180(struct s_144580180_0 *a1)
{
    void *v1;

    sub_1456c0740(((struct s_1456c0740_0 *)(((char *)((void *)a1)) - 24)));
    sub_1456c07f0(((struct s_1456c0540_0 *)(((char *)((void *)a1)) + 3712)));
    v1 = ((char *)((void *)a1)) + 4168;
    a1->f0xfd4_64 = 0;
    a1->f0xfdc_32 = 0;
    a1->f0xff0_64 = 0;
    a1->f0x1018_64 = 0;
    a1->f0x1070_64 = (uint64_t)v1;
    a1->f0x1078_64 = (uint64_t)v1;
    return sub_1456d34e0(((char *)((void *)a1)) + 4224);
}

struct class_146631320 *class_146631320::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146631320::dtor()
{
    struct class_146631320 *self = this;
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v22, v24, v26, v28, v30, v32, v34, v36, v42, v46, v53,
        v54, v56, v67;
    void *v2, *v4, *v10, *v12, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v43, *v44, *v48, *v55,
        *v62, *v69, *v70, *v71;
    struct class_14663bde0 *v6, *v8;
    struct class_14663bde0 *v14, *v16;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v21;
    struct s_14503e5c0_0 *v38;
    struct s_14503e5c0_0 *v39;
    struct class_146633b10 *v40;
    struct class_14663bde0 *v41;
    struct class_14663bde0 *v45;
    struct class_14663bde0 *v47;
    struct s_144580220_32 *v49, *v51;
    struct class_14663bde0 *v50;
    struct s_144580220_33 *v52;
    struct class_14663bde0 *v57;
    struct class_14663bde0 *v58;
    struct s_144580220_34 *v59, *v61;
    struct class_14663bde0 *v60;
    struct s_144580220_35 *v63, *v65;
    struct class_14663bde0 *v64;
    struct s_144580220_36 *v66;
    struct s_14503e5c0_0 *v68;
    uint32_t v72;
    struct class_14663bde0 *v73;

    self->vt = ((struct class_146631320_vtbl *)((void *)&g_146631320));
    self->f0x10_64 = (uint64_t)&g_146631328;
    self->f0x18_64 = (uint64_t)&g_146631340;
    sub_1456c0630(self);
    v1 = self->f0x1970_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)self->f0x1960_64;
        v3 = v1 - 1;
        self->f0x1970_64 = v3;
        v4 = ((char *)(v2)) + v1 * 24 - 24;
        do {
            v5 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (struct class_14663bde0 *)self->f0x1950_64;
                v6->vt->vf12__purecall(v6, v5);
                v7 = self->f0x1970_64;
            } else {
                v7 = v3;
            }
            v3 = v7 - 1;
            self->f0x1970_64 = v3;
            v4 = ((char *)(v4)) - 24;
        } while (v7 != 0);
        v8 = (struct class_14663bde0 *)self->f0x1950_64;
        v8->vt->vf12__purecall(v8, self->f0x1960_64);
    }
    self->f0x1970_64 = 0;
    *(uint128_u *)&self->f0x1960_64 = 0;
    v9 = self->f0x1948_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)self->f0x1938_64;
        v11 = v9 - 1;
        self->f0x1948_64 = v11;
        v12 = ((char *)(v10)) + v9 * 24 - 24;
        do {
            v13 = *(uint64_u *)v12;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = (struct class_14663bde0 *)self->f0x1928_64;
                v14->vt->vf12__purecall(v14, v13);
                v15 = self->f0x1948_64;
            } else {
                v15 = v11;
            }
            v11 = v15 - 1;
            self->f0x1948_64 = v11;
            v12 = ((char *)(v12)) - 24;
        } while (v15 != 0);
        v16 = (struct class_14663bde0 *)self->f0x1928_64;
        v16->vt->vf12__purecall(v16, self->f0x1938_64);
    }
    *(uint128_u *)&self->f0x1938_64 = 0;
    self->f0x1948_64 = 0;
    v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v17->vt->vf12__purecall(v17, self->f0x1910_64);
    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v18->vt->vf12__purecall(v18, self->f0x18f8_64);
    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v19->vt->vf12__purecall(v19, self->f0x18d8_64);
    v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v20->vt->vf12__purecall(v20, self->f0x18c0_64);
    v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v21->vt->vf12__purecall(v21, self->f0x18a8_64);
    self->f0x12d8_64 = (uint64_t)&g_1466384b0;
    v22 = self->f0x1300_64;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = (void *)self->f0x12f0_64;
        v24 = v22 - 1;
        self->f0x1300_64 = v24;
        v25 = ((char *)(v23)) + v22 * 24 - 24;
        do {
            v26 = *(uint64_u *)v25;
            if (__builtin_expect(!!(v26 != 0), 0)) {
                v27 = (void *)self->f0x12e0_64;
                VCALL(v27, 12)(v27, v26);
                v28 = self->f0x1300_64;
            } else {
                v28 = v24;
            }
            v24 = v28 - 1;
            self->f0x1300_64 = v24;
            v25 = ((char *)(v25)) - 24;
        } while (v28 != 0);
        v29 = (void *)self->f0x12e0_64;
        VCALL(v29, 12)(v29, self->f0x12f0_64);
    }
    self->f0x1300_64 = 0;
    *(uint128_u *)&self->f0x12f0_64 = 0;
    self->f0x11b8_64 = (uint64_t)&g_1466313e0;
    v30 = self->f0x11e8_64;
    if (__builtin_expect(!!(v30 != 0), 0)) {
        v31 = (void *)self->f0x11d8_64;
        v32 = v30 - 1;
        self->f0x11e8_64 = v32;
        v33 = ((char *)(v31)) + v30 * 24 - 24;
        do {
            v34 = *(uint64_u *)v33;
            if (__builtin_expect(!!(v34 != 0), 0)) {
                v35 = (void *)self->f0x11c8_64;
                VCALL(v35, 12)(v35, v34);
                v36 = self->f0x11e8_64;
            } else {
                v36 = v32;
            }
            v32 = v36 - 1;
            self->f0x11e8_64 = v32;
            v33 = ((char *)(v33)) - 24;
        } while (v36 != 0);
        v37 = (void *)self->f0x11c8_64;
        VCALL(v37, 12)(v37, self->f0x11d8_64);
    }
    *(uint128_u *)&self->f0x11d8_64 = 0;
    self->f0x11e8_64 = 0;
    v38 = (struct s_14503e5c0_0 *)self->f0x10a8_64;
    if (v38 != NULL) {
        sub_14503e5c0(v38);
    }
    v39 = (struct s_14503e5c0_0 *)self->f0x10a0_64;
    if (v39 != NULL) {
        sub_14503e5c0(v39);
    }
    sub_1456d34e0(((char *)((void *)self)) + 4248);
    v40 = (struct class_146633b10 *)self->f0x1070_64;
    if (v40 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v40)));
    }
    v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v41->vt->vf12__purecall(v41, self->f0x1028_64);
    v42 = self->f0x1010_64;
    if (v42 != 0) {
        v43 = (void *)self->f0x1020_64;
        self->f0x1010_64 = v42 - 1;
        v44 = ((char *)(v43)) + (v42 << 3) - 8;
        do {
            v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v45->vt->vf12__purecall(v45, *(uint64_u *)v44);
            v46 = self->f0x1010_64;
            self->f0x1010_64 = v46 - 1;
            v44 = ((char *)(v44)) - 8;
        } while (v46 != 0);
        v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v47->vt->vf12__purecall(v47, self->f0x1020_64);
    }
    *(v256_u *)(((char *)((void *)self)) + 4104) = v256(0, 0, 0, 0);
    v48 = (void *)self->f0xff8_64;
    if (v48 != NULL) {
        VCALL(v48, 2)(v48);
    }
    v49 = (struct s_144580220_32 *)self->f0xfb0_64;
    while (v49 != NULL) {
        v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v51 = (struct s_144580220_32 *)v49->f0xfe0_64;
        v50->vt->vf12__purecall(v50, v49);
        v49 = v51;
    }
    v52 = (struct s_144580220_33 *)self->f0xfa0_64;
    if (v52 != NULL) {
        v53 = v52->f0x8_64;
        v54 = v53 + 1;
        v55 = ((char *)((void *)v52)) + 16;
        v56 = v54 + (v53 == -1);
        do {
            if (*(uint64_u *)v55 != -2) {
                *(uint64_u *)v55 = 0xfffffffffffffffe;
            }
            v55 = ((char *)(v55)) + 32;
            v56 = v56 - 1;
        } while (v56 != 0);
        v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v57->vt->vf12__purecall(v57, v52, v54);
        self->f0xfa0_64 = 0;
    }
    v58 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v58->vt->vf12__purecall(v58, self->f0xf88_64);
    v59 = (struct s_144580220_34 *)self->f0xf60_64;
    if (v59 != NULL) {
        for (;;) {
            v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v61 = (struct s_144580220_34 *)v59->f0x23b8_64;
            v60->vt->vf12__purecall(v60, v59);
            if (v61 != NULL) {
                v59 = v61;
            } else {
                v59 = v61;
                break;
            }
        }
    }
    v62 = (void *)self->f0xf58_64;
    if (v62 != NULL) {
        VCALL(v62, 2)(v62, v59);
    }
    v63 = (struct s_144580220_35 *)self->f0xeb8_64;
    while (v63 != NULL) {
        v64 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v65 = (struct s_144580220_35 *)v63->f0x3398_64;
        v64->vt->vf12__purecall(v64, v63);
        v63 = v65;
    }
    v66 = ((struct s_140724e30_0 *)(((char *)((void *)self)) + 3640));
    v67 = 0xfffffffffffff200;
    do {
        v68 = (struct s_14503e5c0_0 *)v66->f0x50_64;
        if (v68 != NULL) {
            sub_14503e5c0(v68);
        }
        v69 = (void *)v66->f0x48_64;
        if (v69 != NULL) {
            VCALL(v69, 2)(v69);
        }
        v70 = (void *)v66->f0x40_64;
        if (v70 != NULL) {
            VCALL(v70, 2)(v70);
        }
        sub_1413361f0(v66);
        v71 = (void *)v66->f0x18_64;
        if (v71 == NULL) goto continue_b40;
        v72 = atomic_add32((uint64_t)v71, 0xffffffff);
        if (v72 == 1) {
            v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v73->vt->vf12__purecall(v73, v71);
        }
    continue_b40:
        v66 = ((struct s_140724e30_0 *)(((char *)((void *)v66)) - 112));
        v67 = v67 + 112;
    } while (v67 != 0);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}

uint64_t sub_144580740(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146631320 *)((struct class_146631320 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_144580750(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 112;
    return sub_14457ff50(*(uint64_u *)(((char *)(v1)) + 232), *(uint64_u *)(((char *)(v1)) + 240));
}
