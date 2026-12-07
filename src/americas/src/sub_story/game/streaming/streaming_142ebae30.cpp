#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bd10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/physics/physics_140c00c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c202e0.h"
#include "americas/src/sub_story/game/control/control_140c20410.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140cefe40.h"
#include "americas/src/sub_story/game/scene/scene_141fe5340.h"
#include "americas/src/sub_story/game/scene/scene_141fe5370.h"
#include "americas/src/sub_story/game/scene/scene_141fe5390.h"
#include "americas/src/sub_story/game/scene/scene_141fe54c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe55a0.h"
#include "americas/src/sub_story/game/physics/physics_141fe6050.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d390.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d450.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d560.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb0990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17c90.h"

void *sub_142ebae30(struct s_142ebae30_0 *a1)
{
    struct s_142ebae30_32 *v1, *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v13, v18, v19, v20, v21, v24, v28, v29, v30, v31, v34, v38, v39,
        v40, v41, v44, v48, v49, v50, v51, v54, v57, v58, v59, v60, v63, v67, v68, v69, v70, v73;
    uint32_t v4;
    struct s_142ebae30_36 *v5;
    bool v11, v16, v22, v26, v32, v36, v42, v46, v52, v61, v65, v71, v75;
    uint32_t v12, v23, v33, v43, v53, v62, v72;
    void *v14, *v25, *v35, *v45, *v55, *v64, *v74, *v76;
    struct class_1463968e0 *v15;
    struct s_142ebae30_39 *v17;
    struct s_142ebae30_34 *v27;
    struct s_142ebae30_35 *v37;
    struct s_142ebae30_38 *v47;
    struct s_142ebae30_33 *v56;
    struct s_142ebae30_37 *v66;
    uint32_t local_1c;

    v1 = (struct s_142ebae30_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1;
    } else {
        v2 = (struct s_142ebae30_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1->f0x38_32);
        if (v2 == NULL) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 11;
            sub_140cee280(a1, v3);
            return NULL;
        }
    }
    sub_142ebb360(&local_1c, v2->f0x8_32, v2->f0x10_32);
    v4 = local_1c;
    if (v4 > 648587266) {
        if (v4 == 648587267) {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55d0));
            v6 = v5->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v6 == 0x1fffe), 1)) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v6;
                v8 = v7 << 2;
                v9 = (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v9);
                v11 = v6 == v10;
                if (v6 != v10) {
                    v6 = v11 ? v6 : v10;
                } else {
                    break;
                }
            }
            v12 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v13 = v5->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v5->f0x30_32;
            v14 = (void *)v5->f0x0_64;
            v15 = ((struct class_1463968e0 *)(((char *)(v14)) + v5->f0x8_32 * (uint32_t)v6));
            v16 = v14 == NULL;
            if (v16 || v5->f0x18_64 == 0) {
                if (v16) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v5, v15);
            }
            ((struct class_1463966c0 *)((struct class_1463966c0 *)v15))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
        if (v4 == 1337524302) {
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55e0));
            v18 = v17->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v18;
                v19 = v7 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (__builtin_expect(!!(v18 != v21), 0)) {
                    v18 = v22 ? v18 : v21;
                } else {
                    break;
                }
            }
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            v15 = ((struct class_1463968e0 *)(((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18));
            v26 = v25 == NULL;
            if (__builtin_expect(!!(v26 || v17->f0x18_64 == 0), 1)) {
                if (v26) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v17, v15);
            }
            ((struct class_146396840 *)((struct class_146396840 *)v15))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
        if (v4 == 1305675731) {
            v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5618));
            v28 = v27->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v28 == 0x1fffe), 1)) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v28;
                v29 = v7 << 2;
                v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
                v32 = v28 == v31;
                if (v28 != v31) {
                    v28 = v32 ? v28 : v31;
                } else {
                    break;
                }
            }
            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
            v34 = v27->f0x28_64 + v29;
            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
            v35 = (void *)v27->f0x0_64;
            v15 = ((struct class_1463968e0 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
            v36 = v35 == NULL;
            if (v36 || v27->f0x18_64 == 0) {
                if (v36) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v27, v15);
            }
            ((struct class_146396a60 *)((struct class_146396a60 *)v15))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
    } else {
        if (v4 == -1541232945) {
            v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55d8));
            v38 = v37->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v38 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v38;
                v39 = v7 << 2;
                v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
                v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
                v42 = v38 == v41;
                if (v38 != v41) {
                    v38 = v42 ? v38 : v41;
                } else {
                    break;
                }
            }
            v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
            v44 = v37->f0x28_64 + v39;
            *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
            v45 = (void *)v37->f0x0_64;
            v15 = ((struct class_1463968e0 *)(((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38));
            v46 = v45 == NULL;
            if (v46 || v37->f0x18_64 == 0) {
                if (v46) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v37, v15);
            }
            ((struct class_146396760 *)((struct class_146396760 *)v15))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
        if (v4 == -976553172) {
            v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5610));
            v48 = v47->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v48 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v48;
                v49 = v7 << 2;
                v50 = (*(uint32_u *)(v47->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000);
                v51 = atomic_cas64((uint64_t)&v47->f0x20_64, v48, v50);
                v52 = v48 == v51;
                if (v48 != v51) {
                    v48 = v52 ? v48 : v51;
                } else {
                    break;
                }
            }
            v53 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
            v54 = v47->f0x28_64 + v49;
            *(uint32_u *)v54 = *(uint32_u *)v54 | v47->f0x30_32;
            v55 = (void *)v47->f0x0_64;
            v15 = ((struct class_1463968e0 *)(((char *)(v55)) + v47->f0x8_32 * (uint32_t)v48));
            if (v55 == NULL || v47->f0x18_64 == 0) {
                if (v55 == NULL) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v47, v15);
            }
            ((struct class_146396980 *)((struct class_146396980 *)v15))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
        if (v4 == 28092174) {
            v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5620));
            v57 = v56->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v57 == 0x1fffe), 1)) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v57;
                v58 = v7 << 2;
                v59 = (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
                v60 = atomic_cas64((uint64_t)&v56->f0x20_64, v57, v59);
                v61 = v57 == v60;
                if (v57 != v60) {
                    v57 = v61 ? v57 : v60;
                } else {
                    break;
                }
            }
            v62 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
            v63 = v56->f0x28_64 + v58;
            *(uint32_u *)v63 = *(uint32_u *)v63 | v56->f0x30_32;
            v64 = (void *)v56->f0x0_64;
            v15 = ((struct class_1463968e0 *)(((char *)(v64)) + v56->f0x8_32 * (uint32_t)v57));
            v65 = v64 == NULL;
            if (v65 || v56->f0x18_64 == 0) {
                if (v65) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v56, v15);
            }
            ((struct class_146396b00 *)((struct class_146396b00 *)v15))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
    }
    v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55e8));
    v67 = v66->f0x20_64;
    v7 = __clobbered_rdx;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v67 == 0x1fffe), 1)) {
            v3 = (v7 & 0xffffffffffffff00) | 9;
            sub_140cee280(a1, v3);
            return NULL;
        }
        v7 = (uint32_t)v67;
        v68 = v7 << 2;
        v69 = (*(uint32_u *)(v66->f0x28_64 + v68) & 0x1ffff) | (v67 & 0xffffffff00000000);
        v70 = atomic_cas64((uint64_t)&v66->f0x20_64, v67, v69);
        v71 = v67 == v70;
        if (v67 != v70) {
            v67 = v71 ? v67 : v70;
        } else {
            break;
        }
    }
    v72 = atomic_add32((uint64_t)&v66->f0x10_32, 1);
    v73 = v66->f0x28_64 + v68;
    *(uint32_u *)v73 = *(uint32_u *)v73 | v66->f0x30_32;
    v74 = (void *)v66->f0x0_64;
    v15 = ((struct class_1463968e0 *)(((char *)(v74)) + v66->f0x8_32 * (uint32_t)v67));
    v75 = v74 == NULL;
    if (v75 || v66->f0x18_64 == 0) {
        if (v75) {
            v3 = (v7 & 0xffffffffffffff00) | 9;
            sub_140cee280(a1, v3);
            return NULL;
        }
    } else {
        sub_14004c030(v66, v15);
    }
    ((struct class_1463968e0 *)(v15))->ctor_2(a1, a1->f0x38_32, v1);
L_b66:
    v76 = (void *)v15->f0x38_64;
    if (*(uint32_u *)(v76 != NULL ? (uint64_t)v76 + 8 : (uint64_t)&g_14671a1d0) != 0) {
        return (void *)v15;
    }
    v15->vt->vf3(v15, 1);
    return NULL;
}

int32_t sub_142ebb360(void *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    bool v3;

    if (__builtin_expect(!!(a3 > 307971638), 0)) {
        if (__builtin_expect(!!(a3 == 307971639), 0)) {
            v1 = (void *)&g_1466ceaa0;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (__builtin_expect(!!(a3 == 658570475), 1)) {
            v1 = (void *)&g_1463f5080;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (a3 == 1328661203) {
            v1 = (void *)&g_146396758;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
    } else {
        if (a3 == -1037537535) {
            v1 = (void *)&g_14655d040;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (a3 == -1013984273) {
            v1 = (void *)&g_1463f5080;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (a3 == -427144552) {
            v3 = sub_140081790(a2) == 0;
            v4 = (void *)&g_146719ca8;
            v5 = (void *)&g_1466ceb28;
            v1 = v3 ? v5 : v4;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
    }
    v3 = a3 == -584819812;
    v4 = (void *)&g_1466ceb28;
    v5 = (void *)&g_146396978;
    v1 = v3 ? v5 : v4;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)a1 = v2;
    return v2;
}

struct class_146396a60 *class_146396a60::ctor(void *a2, uint32_t a3, void *a4)
{
    struct s_142ebb410_32 *v1;
    uint64_t v2;
    uint8_t v3;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_146396a60_vtbl *)((void *)&g_146396a60));
    ((struct class_146396a20 *)((struct class_146396a20 *)((uint64_t)this + 72)))->ctor();
    this->f0x68_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0;
    sub_142ebcfc0(((struct s_142ebcfc0_0 *)(((char *)((void *)this)) + 136)), this);
    this->f0xa8_32 = 0;
    this->f0xac_16 = 255;
    v1 = (struct s_142ebb410_32 *)this->f0x38_64;
    v2 = ((uint64_t)(sub_140081790(*(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0))));
    this->f0x78_64 = v2;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = (v1->f0x18_8 >> 4) & 4;
    }
    this->f0x44_8 = (this->f0x44_8 & 0xfb) | v3;
    sub_142ebcfe0(this);
    return this;
}

void class_1463968e0::sub_142ebb4d0(uint32_t a2, uint64_t a3)
{
    struct s_142ebb4d0_32 *v1;

    sub_142ebb500(this, a2, a3);
    v1 = (struct s_142ebb4d0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        this->f0x44_8 = (this->f0x44_8 & 0xfb) | ((v1->f0x18_8 >> 4) & 4);
    }
    return;
}

void sub_142ebb500(struct s_142ebb500_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140b1ed80_0 *v1;

    if (a3 == 0) {
        if (a2 == 0) {
            return;
        }
        v1 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
        a3 = ((uint64_t)(sub_140b1ed80(v1, a2)));
    }
    a1->f0x38_64 = a3;
    return;
}

int8_t class_1463968e0__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xdf261e39;
}

void *sub_142ebb540(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdf261e39;
    return a2;
}

void *class_1463968e0::vf5(void *a2)
{
    struct s_142ebb550_32 *v1;
    uint64_t v2;

    v1 = (struct s_142ebb550_32 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_64;
    }
    *(uint64_u *)a2 = v2;
    return a2;
}

void *class_1463968e0::vf6(void *a2)
{
    struct s_142ebb570_32 *v1;
    uint32_t v2;

    v1 = (struct s_142ebb570_32 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x28_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t class_1463968e0::vf9(struct s_142ebb590_1 *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2 == NULL) {
        return a2 != NULL;
    }
    v1 = this->f0x10_16;
    v2 = (void *)this->f0x8_64;
    if (v1 != this->f0x12_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v4 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memcpy(v4, v2, (uint32_t)v1 << 3);
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x12_16 = v1 + 16;
        this->f0x8_64 = (uint64_t)v4;
        v3 = this->f0x10_16;
    }
    this->f0x10_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    a2->f0x40_32 = a3;
    a2->f0x30_64 = (uint64_t)this;
    return a2 != NULL;
}

int8_t class_1463968e0::vf11(uint64_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = (this->f0x44_8 & 0xfd) | (a3 << 1);
    this->f0x44_8 = v1;
    return v1;
}

int8_t class_1463968e0::vf12()
{
    uint8_t v1, v2, v3;

    v1 = this->f0x44_8;
    v2 = (v1 & 2) >> 1;
    v3 = (uint8_t)sub_144da4370(((uint64_t)this & 0xffffffffffffff00) | v1) ^ v2;
    return v3;
}

struct class_146397220 *class_1463968e0__vf13(void)
{
    struct class_146397220 *v1;

    v1 = (struct class_146397220 *)sub_144f97130(48);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397220_vtbl *)((void *)&g_146397220));
    }
    return v1;
}

struct class_146397240 *class_1463968e0__vf14(void)
{
    struct class_146397240 *v1;

    v1 = (struct class_146397240 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_146397240_vtbl *)((void *)&g_146397240));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->f0x28_8 = 0;
    }
    return v1;
}

uint64_t class_1463968e0::vf16(int64_t a2)
{
    if (a2 < 0) {
        return this->f0x18_64;
    }
    this->f0x18_64 = a2;
    return a2;
}

int8_t class_1463968e0::vf18(uint8_t a2)
{
    uint8_t v1;

    v1 = (this->f0x44_8 & 0xef) | ((a2 ^ 1) << 4);
    this->f0x44_8 = v1;
    return v1;
}

int8_t class_146396980__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0xc5cafb2c);
}

void *class_146396980__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc5cafb2c;
    return a2;
}

struct class_146396980 *class_146396980::vf3(uint32_t a2)
{
    struct s_142ebb770_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_146396980_vtbl *)((void *)&g_146396980));
    this->f0x48_64 = (uint64_t)&g_14655d0b0;
    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5610));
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

void class_146396980::vf11(void *a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf11(__noarg, a3);
    if (a2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0xdd245b9c) {
            v1 = sub_144f2a060(a2, 64, 0);
            sub_142ebba90(((struct s_140007b80_0 *)(((char *)((void *)this)) + 32)), (uint32_t)v1); return;
        }
    }
    return;
}

int8_t class_146396980::vf12()
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf12();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144f2a060(((char *)((void *)this)) + 72, 64, 0);
        v4 = sub_142ebb990(this->f0x20_64, this->f0x28_64);
        v2 = (uint32_t)v3 != (uint32_t)v4;
    }
    return v2;
}

struct class_146397260 *class_146396980__vf13(void)
{
    struct class_146397260 *v1;

    v1 = (struct class_146397260 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->f0x60_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397260_vtbl *)((void *)&g_146397260));
    }
    return v1;
}

struct class_146397280 *class_146396980__vf14(void)
{
    struct class_146397280 *v1;

    v1 = (struct class_146397280 *)sub_144f97130(104);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397280_vtbl *)((void *)&g_146397280));
    }
    return v1;
}

int32_t sub_142ebb990(int64_t a1, int64_t a2)
{
    uint16_t v1;
    struct s_142ebb990_32 *v2, *v7;
    uint64_t v3, v4, v6, v9, v12, v14;
    void *v5, *v10, *v15;
    int64_t v8, v11, v13, v16;

    v1 = *(uint16_u *)&g_147ed16e0;
    if (*(uint8_t *)&g_147ed16d0 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = ((struct s_142ebb990_32 *)(*(ptr_u *)&g_147ed16d8));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            v5 = ((char *)((void *)v2)) + v4;
            if (*(uint64_u *)(((char *)(v5)) + 8) == (uint64_t)a2 && *(uint64_u *)v5 == (uint64_t)a1) break;
            v4 = v4 + 24;
            if (v3 == v4) {
                return 0;
            }
        }
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = ((struct s_142ebb990_32 *)(*(ptr_u *)&g_147ed16d8));
        v6 = v1;
        v7 = v2;
        v8 = v1;
        do {
            v9 = v6 >> 1;
            v10 = ((char *)((void *)v7)) + ((v9 + (v6 & 0xfffffffffffffffe)) << 3);
            v11 = *(uint64_u *)v10;
            if ((uint8_t)(v11 == a1 ? (uint32_t)(*(int64_u *)(((char *)(v10)) + 8) < a2) : (uint32_t)(v11 < a1)) == 0) {
                v6 = v9;
            } else {
                v6 = ~v9 + v8;
                v7 = ((struct s_142ebb990_32 *)(((char *)(v10)) + 24));
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v2 + (uint64_t)v1 * 24 || v7->f0x8_64 != (uint64_t)a2 || v7->f0x0_64 != (uint64_t)a1) {
            return 0;
        }
    }
    v12 = v1;
    v13 = v1;
    do {
        v14 = v12 >> 1;
        v15 = ((char *)((void *)v2)) + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
        v16 = *(uint64_u *)v15;
        if ((uint8_t)(v16 == a1 ? (uint32_t)(*(int64_u *)(((char *)(v15)) + 8) < a2) : (uint32_t)(v16 < a1)) == 0) {
            v12 = v14;
        } else {
            v12 = ~v14 + v13;
            v2 = ((struct s_142ebb990_32 *)(((char *)(v15)) + 24));
        }
        v13 = v12;
    } while (v13 > 0);
    return v2->f0x14_32;
}

void sub_142ebba90(struct s_142ebba90_0 *a1, uint64_t a2)
{
    uint16_t v1, v25;
    struct s_142ebba90_32 *v2, *v9, *v20;
    int64_t v3, v4, v10, v13, v15, v18;
    uint64_t v5, v6, v8, v11, v14, v16, v19, v22, v23;
    void *v7, *v12, *v17, *v24, *v26;
    uint8_t v21;

    v1 = *(uint16_u *)&g_147ed16e0;
    v2 = ((struct s_142ebb990_32 *)(*(ptr_u *)&g_147ed16d8));
    if (*(uint8_t *)&g_147ed16d0 == 0) {
        if (v1 == 0) goto L_b19;
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v6 = 0;
        for (;;) {
            v7 = ((char *)((void *)v2)) + v6;
            if (*(uint64_u *)(((char *)(v7)) + 8) == (uint64_t)v4 && *(uint64_u *)v7 == (uint64_t)v3) break;
            v6 = v6 + 24;
            if (v5 == v6) goto L_b19;
        }
    } else {
        if (v1 == 0) goto L_b19;
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        v8 = v1;
        v9 = v2;
        v10 = v1;
        do {
            v11 = v8 >> 1;
            v12 = ((char *)((void *)v9)) + ((v11 + (v8 & 0xfffffffffffffffe)) << 3);
            v13 = *(uint64_u *)v12;
            if ((uint8_t)(v13 == v3 ? (uint32_t)(*(int64_u *)(((char *)(v12)) + 8) < v4) : (uint32_t)(v13 < v3)) == 0) {
                v8 = v11;
            } else {
                v8 = ~v11 + v10;
                v9 = ((struct s_142ebb990_32 *)(((char *)(v12)) + 24));
            }
            v10 = v8;
        } while (v10 > 0);
        if ((uint64_t)v9 == (uint64_t)v2 + (uint64_t)v1 * 24 || v9->f0x8_64 != (uint64_t)v4 || v9->f0x0_64 != (uint64_t)v3) goto L_b19;
    }
    v14 = v1;
    v15 = v1;
    do {
        v16 = v14 >> 1;
        v17 = ((char *)((void *)v2)) + ((v16 + (v14 & 0xfffffffffffffffe)) << 3);
        v18 = *(uint64_u *)v17;
        if (__builtin_expect(!!((uint8_t)(v18 == v3 ? (uint32_t)(*(int64_u *)(((char *)(v17)) + 8) < v4) : (uint32_t)(v18 < v3)) == 0), 1)) {
            v14 = v16;
        } else {
            v14 = ~v16 + v15;
            v2 = ((struct s_142ebb990_32 *)(((char *)(v17)) + 24));
        }
        v15 = v14;
    } while (v15 > 0);
    v2->f0x14_32 = a2;
    return;
L_b19:
    *(uint8_t *)&g_147ed16d0 = 0;
    if (v1 != *(uint16_u *)&g_147ed16e8) {
        v19 = v1;
        v20 = v2;
        v21 = 0;
    } else {
        v22 = (uint64_t)v1 << 3;
        v20 = (struct s_142ebba90_32 *)sub_144d9c140(8, (v22 + 128) * 3);
        v23 = v22 + ((uint64_t)v1 << 4);
        memcpy(v20, v2, v23);
        v24 = ((char *)((void *)v20)) + v23;
        if (v20 != NULL) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(v24)), 0);
            *(uint64_u *)(((char *)(v24)) + 16) = 0;
        }
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 24)), 0);
        *(uint64_u *)(((char *)(v24)) + 40) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 48)), 0);
        *(uint64_u *)(((char *)(v24)) + 64) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 72)), 0);
        *(uint64_u *)(((char *)(v24)) + 88) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 96)), 0);
        *(uint64_u *)(((char *)(v24)) + 112) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 120)), 0);
        *(uint64_u *)(((char *)(v24)) + 136) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 144)), 0);
        *(uint64_u *)(((char *)(v24)) + 160) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 168)), 0);
        *(uint64_u *)(((char *)(v24)) + 184) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 192)), 0);
        *(uint64_u *)(((char *)(v24)) + 208) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 216)), 0);
        *(uint64_u *)(((char *)(v24)) + 232) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 240)), 0);
        *(uint64_u *)(((char *)(v24)) + 256) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 264)), 0);
        *(uint64_u *)(((char *)(v24)) + 280) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 288)), 0);
        *(uint64_u *)(((char *)(v24)) + 304) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 312)), 0);
        *(uint64_u *)(((char *)(v24)) + 328) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 336)), 0);
        *(uint64_u *)(((char *)(v24)) + 352) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v24)) + 360)), 0);
        *(uint64_u *)(((char *)(v24)) + 376) = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v19 = *(uint16_u *)&g_147ed16e0;
        v21 = *(uint8_t *)&g_147ed16d0;
        *(uint16_u *)&g_147ed16e8 = v1 + 16;
        *(ptr_u *)&g_147ed16d8 = v20;
        a2 = (uint32_t)a2;
    }
    v25 = v19 + 1;
    *(uint16_u *)&g_147ed16e0 = v25;
    v26 = ((char *)((void *)v20)) + (uint64_t)(uint16_t)v19 * 24;
    *(uint128_u *)v26 = *(uint128_u *)a1;
    *(uint32_u *)(((char *)(v26)) + 20) = a2;
    if ((v21 & 1) != 0) {
        return;
    }
    if (v25 != 0) {
        sub_142ebbdc0(v20, ((char *)((void *)v20)) + (uint64_t)v25 * 24, v25);
    }
    *(uint8_t *)&g_147ed16d0 = 1;
    return;
}

void sub_142ebbdc0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v14, v19, v23, v25, v26, v34, v36, v39, v43, v48, v53, v58, v62, v64, v73,
        v77, v81, v87, v91, v95, v117, v127, v130, v133, v137, v140, v143, v145, v146, v151, v157, v158,
        v175, v180, v190;
    void *v2, *v3, *v7, *v8, *v10, *v13, *v15, *v17, *v18, *v20, *v24, *v27, *v28, *v30, *v33, *v35, *v38,
        *v40, *v44, *v45, *v49, *v50, *v52, *v54, *v55, *v57, *v59, *v63, *v65, *v66, *v69, *v70, *v72,
        *v74, *v76, *v78, *v82, *v86, *v88, *v90, *v92, *v96, *v99, *v103, *v109, *v110, *v116, *v118,
        *v119, *v125, *v126, *v128, *v129, *v131, *v132, *v134, *v135, *v136, *v138, *v139, *v141, *v142,
        *v144, *v148, *v149, *v152, *v159, *v161, *v163, *v164, *v166, *v168, *v169, *v170, *v171, *v182,
        *v184, *v186, *v187, *v188, *v189, *v192, *v194, *v195, *v196, *v197, *v202, *v203, *v205;
    int64_t v9, v11, v12, v16, v21, v22, v29, v31, v32, v37, v41, v42, v46, v47, v51, v56, v60, v61, v67,
        v68, v71, v75, v79, v80, v83, v84, v85, v89, v93, v94, v97, v98, v100, v101, v104, v105, v106,
        v107, v111, v112, v113, v114, v120, v121, v122, v123, v147, v150, v153, v154, v155, v156, v160,
        v162, v165, v167, v172, v173, v174, v176, v177, v178, v179, v181, v183, v185, v191, v193, v198,
        v199, v200, v201, v204;
    bool v102, v108, v115, v124;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v6 = v5 * 3;
                v7 = ((char *)(a1)) + v5 * 24;
                if ((int64_t)v4 < 961) {
                    v8 = ((char *)(v7)) + 8;
                    v9 = *(uint64_u *)v8;
                    v10 = ((char *)(a1)) + 8;
                    v11 = *(uint64_u *)v7;
                    v12 = *(uint64_u *)a1;
                    if ((uint8_t)(v11 == v12 ? (uint32_t)(v9 < *(int64_u *)v10) : (uint32_t)(v11 < v12)) == 1) {
                        v13 = ((char *)(v7)) + 16;
                        v14 = *(uint64_u *)v13;
                        local_68 = v14;
                        *(uint128_t *)local_78 = *(uint128_u *)v7;
                        v15 = ((char *)(a1)) + 16;
                        *(uint64_u *)v13 = *(uint64_u *)v15;
                        *(uint128_u *)v7 = *(uint128_u *)a1;
                        *(uint64_u *)v15 = v14;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        v9 = *(uint64_u *)v8;
                        v11 = *(uint64_u *)v7;
                    }
                    v16 = *(uint64_u *)v3;
                    if ((uint8_t)(v16 == v11 ? (uint32_t)(*(int64_u *)(((char *)(a2)) - 16) < v9) : (uint32_t)(v16 < v11)) != 1) {
                        v17 = v7;
                    } else {
                        v18 = ((char *)(a2)) - 8;
                        v19 = *(uint64_u *)v18;
                        local_68 = v19;
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        v20 = ((char *)(v7)) + 16;
                        *(uint64_u *)v18 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = v19;
                        *(uint128_u *)v3 = *(uint128_u *)v7;
                        *(uint128_u *)v7 = *(uint128_t *)local_78;
                        v21 = *(uint64_u *)v7;
                        v22 = *(uint64_u *)a1;
                        if ((uint8_t)(v21 == v22 ? (uint32_t)(*(int64_u *)v8 < *(int64_u *)v10) : (uint32_t)(v21 < v22)) != 1) {
                            v17 = v7;
                        } else {
                            v23 = *(uint64_u *)v20;
                            local_68 = v23;
                            *(uint128_t *)local_78 = *(uint128_u *)v7;
                            v24 = ((char *)(a1)) + 16;
                            *(uint64_u *)v20 = *(uint64_u *)v24;
                            *(uint128_u *)v7 = *(uint128_u *)a1;
                            *(uint64_u *)v24 = v23;
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                            v17 = v7;
                        }
                    }
                } else {
                    local_58 = v6;
                    v25 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v26 = v25 * 24;
                    v27 = ((char *)(a1)) + v26;
                    v28 = ((char *)(v27)) + 8;
                    v29 = *(uint64_u *)v28;
                    v30 = ((char *)(a1)) + 8;
                    v31 = *(uint64_u *)v27;
                    v32 = *(uint64_u *)a1;
                    if ((uint8_t)(v31 == v32 ? (uint32_t)(v29 < *(int64_u *)v30) : (uint32_t)(v31 < v32)) == 1) {
                        v33 = ((char *)(v27)) + 16;
                        v34 = *(uint64_u *)v33;
                        local_68 = v34;
                        *(uint128_t *)local_78 = *(uint128_u *)v27;
                        v35 = ((char *)(a1)) + 16;
                        *(uint64_u *)v33 = *(uint64_u *)v35;
                        *(uint128_u *)v27 = *(uint128_u *)a1;
                        *(uint64_u *)v35 = v34;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        v29 = *(uint64_u *)v28;
                        v31 = *(uint64_u *)v27;
                    }
                    v36 = v25 * 48 + (uint64_t)a1;
                    v37 = *(uint64_u *)v36;
                    if ((uint8_t)(v37 == v31 ? (uint32_t)(*(int64_u *)(v36 + 8) < v29) : (uint32_t)(v37 < v31)) == 1) {
                        v38 = (void *)(v36 + 16);
                        v39 = *(uint64_u *)v38;
                        local_68 = v39;
                        *(uint128_t *)local_78 = *(uint128_u *)v36;
                        v40 = ((char *)(v27)) + 16;
                        *(uint64_u *)v38 = *(uint64_u *)v40;
                        *(uint128_u *)v36 = *(uint128_u *)v27;
                        *(uint64_u *)v40 = v39;
                        *(uint128_u *)v27 = *(uint128_t *)local_78;
                        v41 = *(uint64_u *)v27;
                        v42 = *(uint64_u *)a1;
                        if ((uint8_t)(v41 == v42 ? (uint32_t)(*(int64_u *)v28 < *(int64_u *)v30) : (uint32_t)(v41 < v42)) == 1) {
                            v43 = *(uint64_u *)v40;
                            local_68 = v43;
                            *(uint128_t *)local_78 = *(uint128_u *)v27;
                            v44 = ((char *)(a1)) + 16;
                            *(uint64_u *)v40 = *(uint64_u *)v44;
                            *(uint128_u *)v27 = *(uint128_u *)a1;
                            *(uint64_u *)v44 = v43;
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                        }
                    }
                    v45 = ((char *)(v7)) + 8;
                    v46 = *(uint64_u *)v45;
                    v47 = *(uint64_u *)v7;
                    v48 = ((-v25 << 1) - v25) << 3;
                    v49 = ((char *)(v7)) + v48;
                    v50 = ((char *)(v49)) + 8;
                    v51 = *(uint64_u *)v49;
                    if ((uint8_t)(v47 == v51 ? (uint32_t)(v46 < *(int64_u *)v50) : (uint32_t)(v47 < v51)) == 1) {
                        v52 = ((char *)(v7)) + 16;
                        v53 = *(uint64_u *)v52;
                        local_68 = v53;
                        *(uint128_t *)local_78 = *(uint128_u *)v7;
                        v54 = ((char *)(v49)) + 16;
                        *(uint64_u *)v52 = *(uint64_u *)v54;
                        *(uint128_u *)v7 = *(uint128_u *)v49;
                        *(uint64_u *)v54 = v53;
                        *(uint128_u *)v49 = *(uint128_t *)local_78;
                        v46 = *(uint64_u *)v45;
                        v47 = *(uint64_u *)v7;
                    }
                    v55 = ((char *)(v7)) + v26;
                    v56 = *(uint64_u *)v55;
                    if ((uint8_t)(v56 == v47 ? (uint32_t)(*(int64_u *)(((char *)(v55)) + 8) < v46) : (uint32_t)(v56 < v47)) == 1) {
                        v57 = ((char *)(v55)) + 16;
                        v58 = *(uint64_u *)v57;
                        local_68 = v58;
                        *(uint128_t *)local_78 = *(uint128_u *)v55;
                        v59 = ((char *)(v7)) + 16;
                        *(uint64_u *)v57 = *(uint64_u *)v59;
                        *(uint64_u *)v59 = v58;
                        *(uint128_u *)v55 = *(uint128_u *)v7;
                        *(uint128_u *)v7 = *(uint128_t *)local_78;
                        v60 = *(uint64_u *)v7;
                        v61 = *(uint64_u *)v49;
                        if ((uint8_t)(v60 == v61 ? (uint32_t)(*(int64_u *)v45 < *(int64_u *)v50) : (uint32_t)(v60 < v61)) == 1) {
                            v62 = *(uint64_u *)v59;
                            local_68 = v62;
                            *(uint128_t *)local_78 = *(uint128_u *)v7;
                            v63 = ((char *)(v49)) + 16;
                            *(uint64_u *)v59 = *(uint64_u *)v63;
                            *(uint128_u *)v7 = *(uint128_u *)v49;
                            *(uint64_u *)v63 = v62;
                            *(uint128_u *)v49 = *(uint128_t *)local_78;
                        }
                    }
                    v64 = v25 << 1;
                    v65 = ((char *)(v3)) + v48;
                    v66 = ((char *)(v65)) + 8;
                    v67 = *(uint64_u *)v66;
                    v68 = *(uint64_u *)v65;
                    v69 = ((char *)(v3)) + (((-v64 << 1) - v64) << 3);
                    v70 = ((char *)(v69)) + 8;
                    v71 = *(uint64_u *)v69;
                    if ((uint8_t)(v68 == v71 ? (uint32_t)(v67 < *(int64_u *)v70) : (uint32_t)(v68 < v71)) == 1) {
                        v72 = ((char *)(v65)) + 16;
                        v73 = *(uint64_u *)v72;
                        local_68 = v73;
                        *(uint128_t *)local_78 = *(uint128_u *)v65;
                        v74 = ((char *)(v69)) + 16;
                        *(uint64_u *)v72 = *(uint64_u *)v74;
                        *(uint128_u *)v65 = *(uint128_u *)v69;
                        *(uint64_u *)v74 = v73;
                        *(uint128_u *)v69 = *(uint128_t *)local_78;
                        v67 = *(uint64_u *)v66;
                        v68 = *(uint64_u *)v65;
                    }
                    v75 = *(uint64_u *)v3;
                    if ((uint8_t)(v75 == v68 ? (uint32_t)(*(int64_u *)(((char *)(a2)) - 16) < v67) : (uint32_t)(v75 < v68)) == 1) {
                        v76 = ((char *)(a2)) - 8;
                        v77 = *(uint64_u *)v76;
                        local_68 = v77;
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        v78 = ((char *)(v65)) + 16;
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        *(uint128_u *)v3 = *(uint128_u *)v65;
                        *(uint64_u *)v78 = v77;
                        *(uint128_u *)v65 = *(uint128_t *)local_78;
                        v79 = *(uint64_u *)v65;
                        v80 = *(uint64_u *)v69;
                        if ((uint8_t)(v79 == v80 ? (uint32_t)(*(int64_u *)v66 < *(int64_u *)v70) : (uint32_t)(v79 < v80)) == 1) {
                            v81 = *(uint64_u *)v78;
                            local_68 = v81;
                            *(uint128_t *)local_78 = *(uint128_u *)v65;
                            v82 = ((char *)(v69)) + 16;
                            *(uint64_u *)v78 = *(uint64_u *)v82;
                            *(uint128_u *)v65 = *(uint128_u *)v69;
                            *(uint64_u *)v82 = v81;
                            *(uint128_u *)v69 = *(uint128_t *)local_78;
                        }
                    }
                    v83 = *(uint64_u *)v45;
                    v84 = *(uint64_u *)v7;
                    v85 = *(uint64_u *)v27;
                    if ((uint8_t)(v84 == v85 ? (uint32_t)(v83 < *(int64_u *)v28) : (uint32_t)(v84 < v85)) == 1) {
                        v86 = ((char *)(v7)) + 16;
                        v87 = *(uint64_u *)v86;
                        local_68 = v87;
                        *(uint128_t *)local_78 = *(uint128_u *)v7;
                        v88 = ((char *)(v27)) + 16;
                        *(uint64_u *)v86 = *(uint64_u *)v88;
                        *(uint128_u *)v7 = *(uint128_u *)v27;
                        *(uint64_u *)v88 = v87;
                        *(uint128_u *)v27 = *(uint128_t *)local_78;
                        v83 = *(uint64_u *)v45;
                        v84 = *(uint64_u *)v7;
                    }
                    v89 = *(uint64_u *)v65;
                    if ((uint8_t)(v89 == v84 ? (uint32_t)(*(int64_u *)v66 < v83) : (uint32_t)(v89 < v84)) != 1) {
                        v17 = v7;
                    } else {
                        v90 = ((char *)(v65)) + 16;
                        v91 = *(uint64_u *)v90;
                        local_68 = v91;
                        *(uint128_t *)local_78 = *(uint128_u *)v65;
                        v92 = ((char *)(v7)) + 16;
                        *(uint64_u *)v90 = *(uint64_u *)v92;
                        *(uint64_u *)v92 = v91;
                        *(uint128_u *)v65 = *(uint128_u *)v7;
                        *(uint128_u *)v7 = *(uint128_t *)local_78;
                        v93 = *(uint64_u *)v7;
                        v94 = *(uint64_u *)v27;
                        if ((uint8_t)(v93 == v94 ? (uint32_t)(*(int64_u *)v45 < *(int64_u *)v28) : (uint32_t)(v93 < v94)) != 1) {
                            v17 = v7;
                        } else {
                            v95 = *(uint64_u *)v92;
                            local_68 = v95;
                            *(uint128_t *)local_78 = *(uint128_u *)v7;
                            v96 = ((char *)(v27)) + 16;
                            *(uint64_u *)v92 = *(uint64_u *)v96;
                            *(uint128_u *)v7 = *(uint128_u *)v27;
                            *(uint64_u *)v96 = v95;
                            *(uint128_u *)v27 = *(uint128_t *)local_78;
                            v17 = v7;
                        }
                    }
                }
                while ((uint64_t)v17 > (uint64_t)a1) {
                    v97 = *(uint64_u *)(((char *)(v17)) - 16);
                    v98 = *(uint64_u *)(((char *)(v17)) + 8);
                    v99 = ((char *)(v17)) - 24;
                    v100 = *(uint64_u *)v99;
                    v101 = *(uint64_u *)v17;
                    v102 = v100 == v101;
                    if ((uint8_t)(v102 ? (uint32_t)(v97 < v98) : (uint32_t)(v100 < v101)) != 0 || (uint8_t)(v102 ? (uint32_t)(v98 < v97) : (uint32_t)(v101 < v100)) == 1) break;
                    v17 = v99;
                }
                v103 = ((char *)(v7)) + 24;
                while ((uint64_t)v103 < (uint64_t)a2) {
                    v104 = *(uint64_u *)(((char *)(v103)) + 8);
                    v105 = *(uint64_u *)(((char *)(v17)) + 8);
                    v106 = *(uint64_u *)v103;
                    v107 = *(uint64_u *)v17;
                    v108 = v106 == v107;
                    if ((uint8_t)(v108 ? (uint32_t)(v104 < v105) : (uint32_t)(v106 < v107)) != 0) break;
                    if ((uint8_t)(v108 ? (uint32_t)(v105 < v104) : (uint32_t)(v107 < v106)) == 1) break;
                    v103 = ((char *)(v103)) + 24;
                }
                v109 = v103;
                v110 = v17;
                for (;;) {
                    if ((uint64_t)v103 < (uint64_t)a2) {
                        v111 = *(uint64_u *)(((char *)(v17)) + 8);
                        v112 = *(uint64_u *)(((char *)(v103)) + 8);
                        v113 = *(uint64_u *)v17;
                        v114 = *(uint64_u *)v103;
                        v115 = v113 == v114;
                        if ((uint8_t)(v115 ? (uint32_t)(v111 < v112) : (uint32_t)(v113 < v114)) == 0) {
                            if ((uint8_t)(v115 ? (uint32_t)(v112 < v111) : (uint32_t)(v114 < v113)) != 0) goto L_142ebc62c;
                            if (v103 != v109) {
                                v116 = ((char *)(v109)) + 16;
                                v117 = *(uint64_u *)v116;
                                local_68 = v117;
                                *(uint128_t *)local_78 = *(uint128_u *)v109;
                                v118 = ((char *)(v103)) + 16;
                                *(uint64_u *)v116 = *(uint64_u *)v118;
                                *(uint128_u *)v109 = *(uint128_u *)v103;
                                *(uint64_u *)v118 = v117;
                                *(uint128_u *)v103 = *(uint128_t *)local_78;
                            }
                            v109 = ((char *)(v109)) + 24;
                        }
                        v103 = ((char *)(v103)) + 24;
                        continue;
                    }
                L_142ebc62c:
                    if ((uint64_t)v110 <= (uint64_t)a1) {
                        v119 = v110;
                    } else {
                        do {
                            v120 = *(uint64_u *)(((char *)(v17)) + 8);
                            v121 = *(uint64_u *)v17;
                            v119 = ((char *)(v110)) - 24;
                            v122 = *(uint64_u *)(((char *)(v110)) - 16);
                            v123 = *(uint64_u *)v119;
                            v124 = v123 == v121;
                            if ((uint8_t)(v124 ? (uint32_t)(v122 < v120) : (uint32_t)(v123 < v121)) == 0) {
                                if ((uint8_t)(v124 ? (uint32_t)(v120 < v122) : (uint32_t)(v121 < v123)) != 0) {
                                    v119 = v110;
                                    goto L_b63;
                                }
                                v125 = ((char *)(v17)) - 24;
                                if (v110 == v17) {
                                    v17 = v125;
                                } else {
                                    v126 = ((char *)(v17)) - 8;
                                    v127 = *(uint64_u *)v126;
                                    local_68 = v127;
                                    *(uint128_t *)local_78 = *(uint128_u *)v125;
                                    v128 = ((char *)(v110)) - 8;
                                    *(uint64_u *)v126 = *(uint64_u *)v128;
                                    *(uint128_u *)v125 = *(uint128_u *)v119;
                                    *(uint64_u *)v128 = v127;
                                    *(uint128_u *)v119 = *(uint128_t *)local_78;
                                    v17 = v125;
                                }
                            }
                            v110 = v119;
                        } while ((uint64_t)v110 > (uint64_t)a1);
                    }
                L_b63:
                    if (v103 == a2 && v119 == a1) break;
                    if (v119 == a1) {
                        if (v109 != v103) {
                            v129 = ((char *)(v17)) + 16;
                            v130 = *(uint64_u *)v129;
                            *(uint128_t *)local_78 = *(uint128_u *)v17;
                            v131 = ((char *)(v109)) + 16;
                            *(uint64_u *)v129 = *(uint64_u *)v131;
                            *(uint128_u *)v17 = *(uint128_u *)v109;
                            *(uint64_u *)v131 = v130;
                            *(uint128_u *)v109 = *(uint128_t *)local_78;
                        }
                        v132 = ((char *)(v17)) + 16;
                        v133 = *(uint64_u *)v132;
                        local_68 = v133;
                        *(uint128_t *)local_78 = *(uint128_u *)v17;
                        v134 = ((char *)(v103)) + 16;
                        *(uint128_u *)v17 = *(uint128_u *)v103;
                        *(uint64_u *)v132 = *(uint64_u *)v134;
                        *(uint64_u *)v134 = v133;
                        *(uint128_u *)v103 = *(uint128_t *)local_78;
                        v103 = ((char *)(v103)) + 24;
                        v17 = ((char *)(v17)) + 24;
                        v109 = ((char *)(v109)) + 24;
                        v110 = a1;
                    } else {
                        v110 = ((char *)(v119)) - 24;
                        if (__builtin_expect(!!(v103 == a2), 1)) {
                            v135 = ((char *)(v17)) - 24;
                            if (v119 != v17) {
                                v136 = ((char *)(v119)) - 8;
                                v137 = *(uint64_u *)v136;
                                *(uint128_t *)local_78 = *(uint128_u *)v110;
                                v138 = ((char *)(v17)) - 8;
                                *(uint64_u *)v136 = *(uint64_u *)v138;
                                *(uint128_u *)v110 = *(uint128_u *)v135;
                                *(uint64_u *)v138 = v137;
                                *(uint128_u *)v135 = *(uint128_t *)local_78;
                            }
                            v139 = ((char *)(v17)) - 8;
                            v140 = *(uint64_u *)v139;
                            local_68 = v140;
                            *(uint128_t *)local_78 = *(uint128_u *)v135;
                            v141 = ((char *)(v109)) - 8;
                            *(uint64_u *)v139 = *(uint64_u *)v141;
                            v109 = ((char *)(v109)) - 24;
                            *(uint128_u *)v135 = *(uint128_u *)v109;
                            *(uint128_u *)v109 = *(uint128_t *)local_78;
                            *(uint64_u *)v141 = v140;
                            v17 = v135;
                        } else {
                            v142 = ((char *)(v103)) + 16;
                            v143 = *(uint64_u *)v142;
                            local_68 = v143;
                            *(uint128_t *)local_78 = *(uint128_u *)v103;
                            v144 = ((char *)(v119)) - 8;
                            *(uint64_u *)v142 = *(uint64_u *)v144;
                            *(uint128_u *)v103 = *(uint128_u *)v110;
                            *(uint64_u *)v144 = v143;
                            *(uint128_u *)v110 = *(uint128_t *)local_78;
                            v103 = ((char *)(v103)) + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v17 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v109)) {
                    sub_142ebbdc0(v109, a2, a3);
                    v2 = v17;
                    a2 = v17;
                } else {
                    sub_142ebbdc0(a1, v17, a3);
                    v2 = a2;
                    a1 = v109;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v145 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v146 = v145 - 1;
        v147 = v146 >> 1;
        v148 = ((char *)(a1)) + v146 * 24;
        v149 = ((char *)(a1)) + ((v147 + (v146 & 0xfffffffffffffffe)) << 3);
        v150 = v145 >> 1;
        for (;;) {
            v151 = v150 - 1;
            v152 = ((char *)(a1)) + v151 * 24;
            v153 = *(uint64_u *)v152;
            v154 = *(uint64_u *)(((char *)(v152)) + 8);
            *(uint64_u *)local_78 = *(uint64_u *)(((char *)(v152)) + 16);
            if (v150 > v147) {
                v155 = v151;
            } else {
                v156 = v151;
                do {
                    v157 = v156 << 1;
                    v158 = v157 + 2;
                    v155 = v157 + 1;
                    v159 = ((char *)(a1)) + v158 * 24;
                    v160 = *(uint64_u *)v159;
                    v161 = ((char *)(a1)) + v155 * 24;
                    v162 = *(uint64_u *)v161;
                    if ((uint8_t)(v160 == v162 ? (uint32_t)(*(int64_u *)(((char *)(v159)) + 8) < *(int64_u *)(((char *)(v161)) + 8)) : (uint32_t)(v160 < v162)) == 0) {
                        v155 = v158;
                    }
                    v163 = ((char *)(a1)) + v155 * 24;
                    v164 = ((char *)(a1)) + v156 * 24;
                    *(uint64_u *)(((char *)(v164)) + 16) = *(uint64_u *)(((char *)(v163)) + 16);
                    *(uint128_u *)v164 = *(uint128_u *)v163;
                    v156 = v155;
                } while (v156 < v147);
            }
            if (((uint8_t)v145 & 1) == 0 && v155 == v147) {
                *(uint64_u *)(((char *)(v149)) + 16) = *(uint64_u *)(((char *)(v148)) + 16);
                *(uint128_u *)v149 = *(uint128_u *)v148;
                v155 = v146;
            }
            if (v155 >= v150) {
                for (;;) {
                    v165 = (v155 - 1) >> 1;
                    v166 = ((char *)(a1)) + v165 * 24;
                    v167 = *(uint64_u *)v166;
                    if ((uint8_t)(v167 == v153 ? (uint32_t)(*(int64_u *)(((char *)(v166)) + 8) < v154) : (uint32_t)(v167 < v153)) != 1) break;
                    v168 = ((char *)(a1)) + v155 * 24;
                    *(uint64_u *)(((char *)(v168)) + 16) = *(uint64_u *)(((char *)(v166)) + 16);
                    *(uint128_u *)v168 = *(uint128_u *)v166;
                    if (v165 < v150) {
                        v155 = v165;
                        break;
                    }
                    v155 = v165;
                }
            }
            v169 = ((char *)(a1)) + v155 * 24;
            *(uint64_u *)v169 = v153;
            *(uint64_u *)(((char *)(v169)) + 8) = v154;
            *(uint64_u *)(((char *)(v169)) + 16) = *(uint64_u *)local_78;
            if (v150 > 1) {
                v150 = v151;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        for (;;) {
            v170 = ((char *)(a2)) - 8;
            v171 = ((char *)(a2)) - 24;
            v172 = *(uint64_u *)v171;
            v173 = *(uint64_u *)(((char *)(a2)) - 16);
            *(uint64_u *)local_78 = *(uint64_u *)v170;
            *(uint64_u *)v170 = *(uint64_u *)(((char *)(a1)) + 16);
            *(uint128_u *)v171 = *(uint128_u *)a1;
            v174 = (uint64_t)v171 - (uint64_t)a1;
            v175 = (v174 >> 3) * -6148914691236517205;
            v176 = v175 - 1;
            v177 = v176 >> 1;
            if (v177 < 1) {
                v178 = 0;
            } else {
                v179 = 0;
                do {
                    v180 = v179 << 1;
                    v181 = v180 + 2;
                    v178 = v180 + 1;
                    v182 = ((char *)(a1)) + v181 * 24;
                    v183 = *(uint64_u *)v182;
                    v184 = ((char *)(a1)) + v178 * 24;
                    v185 = *(uint64_u *)v184;
                    if ((uint8_t)(v183 == v185 ? (uint32_t)(*(int64_u *)(((char *)(v182)) + 8) < *(int64_u *)(((char *)(v184)) + 8)) : (uint32_t)(v183 < v185)) == 0) {
                        v178 = v181;
                    }
                    v186 = ((char *)(a1)) + v178 * 24;
                    v187 = ((char *)(a1)) + v179 * 24;
                    *(uint64_u *)(((char *)(v187)) + 16) = *(uint64_u *)(((char *)(v186)) + 16);
                    *(uint128_u *)v187 = *(uint128_u *)v186;
                    v179 = v178;
                } while (v179 < v177);
            }
            if (((uint8_t)v175 & 1) == 0 && v178 == v177) {
                v188 = ((char *)(a1)) + v176 * 24;
                v189 = ((char *)(a1)) + v177 * 24;
                *(uint64_u *)(((char *)(v189)) + 16) = *(uint64_u *)(((char *)(v188)) + 16);
                *(uint128_u *)v189 = *(uint128_u *)v188;
                v178 = v176;
            }
            if (v178 < 1) goto continue_b108;
            for (;;) {
                v190 = v178 - 1;
                v191 = v190 >> 1;
                v192 = ((char *)(a1)) + ((v191 + (v190 & 0xfffffffffffffffe)) << 3);
                v193 = *(uint64_u *)v192;
                if ((uint8_t)(v193 == v172 ? (uint32_t)(*(int64_u *)(((char *)(v192)) + 8) < v173) : (uint32_t)(v193 < v172)) != 1) break;
                v194 = ((char *)(a1)) + v178 * 24;
                *(uint64_u *)(((char *)(v194)) + 16) = *(uint64_u *)(((char *)(v192)) + 16);
                *(uint128_u *)v194 = *(uint128_u *)v192;
                if (v190 <= 1) {
                    v178 = 0;
                    break;
                }
                v178 = v191;
            }
        continue_b108:
            v195 = ((char *)(a1)) + v178 * 24;
            *(uint64_u *)v195 = v172;
            *(uint64_u *)(((char *)(v195)) + 8) = v173;
            *(uint64_u *)(((char *)(v195)) + 16) = *(uint64_u *)local_78;
            if (v174 <= 24) {
                return;
            }
            a2 = v171;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v196 = ((char *)(a1)) + 24;
    if (v196 == a2) {
        return;
    }
    v197 = a1;
    do {
        v198 = *(uint64_u *)(((char *)(v196)) + 8);
        v199 = *(uint64_u *)(((char *)(v197)) + 24);
        *(uint64_u *)local_78 = *(uint64_u *)(((char *)(v196)) + 16);
        v200 = *(uint64_u *)a1;
        if (__builtin_expect(!!((uint8_t)(v199 == v200 ? (uint32_t)(v198 < *(int64_u *)(((char *)(a1)) + 8)) : (uint32_t)(v199 < v200)) == 0), 0)) {
            v201 = *(uint64_u *)(((char *)(v196)) - 24);
            if ((uint8_t)(v199 == v201 ? (uint32_t)(v198 < *(int64_u *)(((char *)(v196)) - 16)) : (uint32_t)(v199 < v201)) != 1) {
                v202 = v196;
            } else {
                v203 = v196;
                for (;;) {
                    v202 = ((char *)(v203)) - 24;
                    *(uint64_u *)(((char *)(v203)) + 16) = *(uint64_u *)(((char *)(v203)) - 8);
                    *(uint128_u *)v203 = *(uint128_u *)v202;
                    v204 = *(uint64_u *)(((char *)(v203)) - 48);
                    if ((uint8_t)(v199 == v204 ? (uint32_t)(v198 < *(int64_u *)(((char *)(v203)) - 40)) : (uint32_t)(v199 < v204)) != 0) {
                        v203 = v202;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v196, ((char *)(v197)) + 48);
            v202 = a1;
        }
        *(uint64_u *)v202 = v199;
        *(uint64_u *)(((char *)(v202)) + 8) = v198;
        *(uint64_u *)(((char *)(v202)) + 16) = *(uint64_u *)local_78;
        v205 = ((char *)(v196)) + 24;
        v197 = v196;
        v196 = v205;
    } while (v196 != a2);
    return;
}

int8_t class_146396760__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0xa422a6cf);
}

void *class_146396760__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa422a6cf;
    return a2;
}

void class_146396760::vf11(void *a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf11(__noarg, a3);
    if (a2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0x4f31c2d3) {
            v1 = sub_144f2a060(a2, 72, 0);
            sub_142ebba90(((struct s_140007b80_0 *)(((char *)((void *)this)) + 32)), (uint32_t)v1); return;
        }
    }
    return;
}

int8_t class_146396760::vf12()
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf12();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144f2a060(((char *)((void *)this)) + 72, 72, 0);
        v4 = sub_142ebb990(this->f0x20_64, this->f0x28_64);
        v2 = (uint32_t)v3 != (uint32_t)v4;
    }
    return v2;
}

struct class_1463971a0 *class_146396760__vf13(void)
{
    struct class_1463971a0 *v1;

    v1 = (struct class_1463971a0 *)sub_144f97130(112);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1463971a0_vtbl *)((void *)&g_1463971a0));
    }
    return v1;
}

struct class_1463971c0 *class_146396760__vf14(void)
{
    struct class_1463971c0 *v1;

    v1 = (struct class_1463971c0 *)sub_144f97130(112);
    if (v1 != NULL) {
        v1->f0x68_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1463971c0_vtbl *)((void *)&g_1463971c0));
    }
    return v1;
}

int8_t class_1463966c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0x26a8a803);
}

void *class_1463966c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x26a8a803;
    return a2;
}

int8_t class_146396840__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0x4fb9004e);
}

void *class_146396840__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4fb9004e;
    return a2;
}

struct class_146396840 *class_146396840::vf3(uint32_t a2)
{
    struct s_142ebcd70_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_146396840_vtbl *)((void *)&g_146396840));
    this->f0x48_64 = (uint64_t)&g_146396800;
    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55e0));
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

void class_146396840::vf11(void *a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf11(__noarg, a3);
    if (a2 == NULL) {
        return;
    }
    v1 = sub_144f2a060(a2, 16, 0);
    sub_142ebba90(((struct s_140007b80_0 *)(((char *)((void *)this)) + 32)), (uint32_t)v1); return;
}

int8_t class_146396840::vf12()
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf12();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144f2a060(((char *)((void *)this)) + 72, 16, 0);
        v4 = sub_142ebb990(this->f0x20_64, this->f0x28_64);
        v2 = (uint32_t)v3 != (uint32_t)v4;
    }
    return v2;
}

struct class_1463971e0 *class_146396840__vf13(void)
{
    struct class_1463971e0 *v1;

    v1 = (struct class_1463971e0 *)sub_144f97130(56);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1463971e0_vtbl *)((void *)&g_1463971e0));
    }
    return v1;
}

struct class_146397200 *class_146396840__vf14(void)
{
    struct class_146397200 *v1;

    v1 = (struct class_146397200 *)sub_144f97130(56);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397200_vtbl *)((void *)&g_146397200));
    }
    return v1;
}

int8_t class_146396840::vf18(uint8_t a2, uint32_t a3)
{
    this->f0x50_32 = a2 == 0 ? a3 : 0;
    return ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf18(a2);
}

int8_t class_146396b00__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0x1aca70e);
}

void *class_146396b00__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1aca70e;
    return a2;
}

struct s_142ebcfc0_0 *sub_142ebcfc0(struct s_142ebcfc0_0 *a1, struct class_146396a60 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    a1->f0x1c_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0xbf800000bf800000;
    return a1;
}

void sub_142ebcfe0(struct class_146396a60 *a1)
{
    struct s_142ebcfe0_32 *v1;
    struct s_142ebcfe0_33 *v2;

    if (__builtin_expect(!!(a1->f0x54_32 != 0), 0)) {
        return;
    }
    v1 = (struct s_142ebcfe0_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = (struct s_142ebcfe0_33 *)v1->f0x28_64;
        if (v2 != NULL && v2->f0x118_16 != 0) {
            a1->f0x54_32 = *(uint32_u *)(*(uint64_u *)v2->f0x110_64 + 32);
        }
    }
    return;
}

int8_t class_146396a60__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0x4dd307d3);
}

void *class_146396a60__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4dd307d3;
    return a2;
}

void class_146396a60::vf11(void *a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf11(__noarg, a3);
    if (a2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0xe68a4a98) {
            v1 = sub_144f2a060(a2, 32, 0);
            sub_142ebba90(((struct s_140007b80_0 *)(((char *)((void *)this)) + 32)), (uint32_t)v1); return;
        }
    }
    return;
}

int8_t class_146396a60::vf12()
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf12();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144f2a060(((char *)((void *)this)) + 72, 32, 0);
        v4 = sub_142ebb990(this->f0x20_64, this->f0x28_64);
        v2 = (uint32_t)v3 != (uint32_t)v4;
    }
    return v2;
}

struct class_146397310 *class_146396a60__vf13(void)
{
    struct class_146397310 *v1;

    v1 = (struct class_146397310 *)sub_144f97130(80);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397310_vtbl *)((void *)&g_146397310));
    }
    return v1;
}

struct class_146397330 *class_146396a60__vf14(void)
{
    struct class_146397330 *v1;

    v1 = (struct class_146397330 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->f0x48_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397330_vtbl *)((void *)&g_146397330));
    }
    return v1;
}

int8_t class_146396a60::vf18(uint8_t a2, uint32_t a3)
{
    this->f0xa8_32 = a2 == 0 ? a3 : 0;
    return ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf18(a2);
}
