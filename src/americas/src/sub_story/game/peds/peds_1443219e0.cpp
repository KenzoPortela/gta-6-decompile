#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/control/control_140071d00.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/renderer/renderer_142c27ea0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/physics/physics_142c85f50.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/task/ai_143c7fc00.h"
#include "americas/src/sub_story/game/task/ai_143c7fc60.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_1443219b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465d3440::vf1(void *a2)
{
    struct s_1443219e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c5560 *)((struct class_1465c5560 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465d3440__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x99c18b37);
}

void *class_1465d3440__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x99c18b37;
    return a2;
}

struct class_14659e650 *class_1465d3440__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbe520));
}

struct class_1465c5560 *class_1465c5560::ctor(struct class_1465d3440 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c5560_vtbl *)((void *)&g_1465c5560));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0x4170000000000000;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 84)), 15.0f);
    this->f0x6c_64 = 0;
    this->f0x74_8 = 0;
    return this;
}

int8_t class_1465c5560__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x43318416) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5560__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x43318416;
    return a2;
}

struct class_1465c5560 *class_1465c5560::vf3(uint32_t a2)
{
    struct s_144321b80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

uint64_t class_1465c5560::vf4()
{
    sub_140bdc940(this);
    return sub_140071d00(this);
}

void *class_1465c5560::vf8()
{
    void *v1;

    v1 = (void *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x43318416)   != 0) {
            sub_140071d00(v1);
            sub_143c7fc00(((struct s_143c7fc00_0 *)(((char *)(v1)) + 64)), ((struct s_143c7fc00_1 *)(((char *)((void *)this)) + 64)));
        }
    }
    return v1;
}

uint64_t class_1465c5560::vf13()
{
    struct class_1465c5560 *self = this;
    return VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9dfb0, 0);
}

uint64_t class_1465c5560::vf14()
{
    struct class_1465c5560 *self = this;
    return VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9dfb0, 0);
}

void class_1465c5560::vf16(uint64_t a2)
{
    struct s_144321d00_32 *v1;
    struct s_144313760_0 *v2;
    uint64_t v3, v8, v9, v11, v13, v32, v34, v38, v40, v41, v42, v43, v44, v46, v47;
    struct s_144321d00_35 *v4;
    struct s_144321d00_33 *v5;
    uint32_t v6, v12, v14, v20, v25, v28, v31, v36, v37, v45;
    void *v7, *v15, *v16, *v18, *v29, *v30, *v33, *v35;
    struct s_144321d00_34 *v10;
    float v17, v19, v23, v26, v27;
    uint128_t v21, v24;
    uint8_t v22;
    struct s_144321d00_36 *v39;
    uint8_t local_e8[32];

    v1 = (struct s_144321d00_32 *)this->f0x10_64;
    v2 = (struct s_144313760_0 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_144313760(v2)));
    if (v3 != 0 && (*(uint8_t *)v3 & 0x10) != 0) {
        return;
    }
    *(uint64_u *)&local_e8[24] = a2;
    if (v1 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_144321d00_33 *)v1->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b10;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_144321d00_34 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b9;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9515e90a)   != 0) {
                    v4 = (struct s_144321d00_35 *)v10->f0x30_64;
                    goto L_b14;
                }
            continue_b9:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b10:
            v5 = (struct s_144321d00_33 *)v5->f0x28_64;
        } while (v5 != NULL);
        v4 = NULL;
    }
L_b14:
    *(uint128_t *)local_e8 = 0;
    v11 = sub_1443220e0(v2, v4, ((struct s_140003fc0_0 *)(local_e8)));
    v12 = *(uint32_u *)&local_e8[4];
    if (((v12 != 0) & (uint8_t)v11) == 1) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = *(ptr_u *)&local_e8[8];
            if (v4 != NULL) {
                v16 = ((char *)(v15)) + (v13 << 3);
                if (*(uint32_u *)v16 == 0x2eb652bd) {
                    v17 = v4->f0x28_f32;
                    if (v17 > 0.0f) {
                        v18 = ((char *)(v16)) + 4;
                        v19 = *(float_u *)v18;
                        v20 = v4->f0x2c_32;
                        if ((v20 >> 18) & 1) {
                            v21 = (uint128_t)as_u32(f32_fma(3.1415927f, v19, -1.5707964f));
                        } else {
                            v21 = insert128(0x3c8efa35, as_u32(0.017453292f * v19), 0, 32);
                            if ((v20 >> 17) & 1) {
                                v21 = (uint128_t)as_u32(v19);
                            }
                        }
                        v22 = this->f0x40_8;
                        if (v22 == 0) {
                            v23 = 0.017453292f * v17;
                            sub_140dee500(((struct s_140deda10_0 *)(((char *)((void *)this)) + 64)), 0.0f, v23, v23);
                            if (*(uint8_t *)&g_149aa2905 == 1) {
                                sub_143c7fc60(((struct s_140deda10_0 *)(((char *)((void *)this)) + 64)), *(uint32_u *)&g_149aa2908);
                            }
                        }
                        this->f0x50_32 = *(uint32_u *)&g_149aa2908;
                        ((void (*)(FD_ANYARGS))sub_140deda10)(((char *)((void *)this)) + 64, v21, *(uint32_u *)&g_14abbef4c, v22 ^ 1,   &v24);
                        v25 = v4->f0x2c_32;
                        if ((v25 >> 18) & 1) {
                            v26 = f32_fma(0.31830987f, as_f32((uint32_t)v24), 0.5f);
                            *(float_u *)v18 = v26;
                        } else {
                            v27 = 57.295776f * as_f32((uint32_t)v24);
                            if ((v25 >> 17) & 1) {
                                *(uint32_u *)v18 = v24;
                            } else {
                                *(float_u *)v18 = v27;
                            }
                        }
                    }
                }
            }
            v28 = this->f0x34_32;
            if (v28 != 0) {
                v29 = (void *)this->f0x38_64;
                v30 = ((char *)(v15)) + (v13 << 3);
                v31 = *(uint32_u *)v30;
                v32 = 0;
                do {
                    v33 = ((char *)(v29)) + (v32 << 3);
                    if (*(uint32_u *)v33 == v31) {
                        *(uint32_u *)(((char *)(v33)) + 4) = *(uint32_u *)(((char *)(v30)) + 4);
                        goto continue_b46;
                    }
                    v32 = v32 + 1;
                } while (v28 != v32);
            }
            if (v28 != this->f0x30_32) {
                v34 = v28;
                v35 = (void *)this->f0x38_64;
            } else {
                v36 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                v35 = (void *)sub_144d9c140(4, (uint64_t)v36 << 3);
                v37 = this->f0x34_32;
                if (v37 != 0) {
                    memcpy(v35, ((void *)(this->f0x38_64)), (uint64_t)v37 << 3);
                }
                v38 = this->f0x38_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                this->f0x38_64 = (uint64_t)v35;
                this->f0x30_32 = v36;
                v34 = this->f0x34_32;
            }
            this->f0x34_32 = v34 + 1;
            *(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 3)) = *(uint64_u *)(((char *)(v15)) + (v13 << 3));
            v14 = *(uint32_u *)&local_e8[4];
        continue_b46:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v39 = ((struct s_1402018a0_1 *)(*(ptr_u *)&local_e8[24]));
    if (this->f0x34_32 != 0) {
        if (v4 == NULL) {
            v40 = 0;
            do {
                v41 = this->f0x38_64 + (v40 << 3);
                sub_14042fa70(((struct class_14633aab0 *)(v39->f0x50_64)), *(uint32_u *)v41, *(uint32_u *)(v41 + 4));
                v40 = v40 + 1;
            } while (v40 < this->f0x34_32);
        } else {
            v42 = 0;
            do {
                v43 = v42 << 3;
                v44 = this->f0x38_64 + v43;
                sub_14042fa70(((struct class_14633aab0 *)(v39->f0x50_64)), *(uint32_u *)v44, *(uint32_u *)(v44 + 4));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4, 0xa4b4d7d7)   == 0) goto continue_b54;
                v45 = v4->f0x9c_32;
                if (v45 == 0) goto continue_b54;
                v46 = this->f0x38_64 + v43;
                if (*(uint32_u *)v46 == v45) {
                    sub_14042fa70(((struct class_14633aab0 *)(v39->f0x50_64)), 0x793b782, *(uint32_u *)(v46 + 4));
                }
            continue_b54:
                v42 = v42 + 1;
            } while (v42 < this->f0x34_32);
        }
    }
    *(uint32_u *)&local_e8[4] = 0;
    v47 = *(uint64_u *)&local_e8[8];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    return;
}

int32_t sub_1443220e0(struct s_1443220e0_0 *a1, struct s_1443220e0_1 *a2, struct s_1443220e0_2 *a3)
{
    bool v1, v51, v70;
    uint128_t v2, v6, v11, v12, v13, v41, v75, v78, v80, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v125, v126, v127, v129,
        v132, v135, v138;
    float v3, v42, v76, v77, v79, v128, v133, v134, v136;
    uint8_t v4, v72, v88, v89;
    uint32_t v5, v7, v10, v15, v19, v22, v23, v26, v29, v30, v33, v34, v37, v38, v43, v46, v47, v53, v54,
        v57, v58, v61, v62, v65, v66, v74, v81, v84, v85, v90, v91, v92, v93, v96, v97, v131, v137, v141,
        v142;
    struct s_142c42190_0 *v8;
    struct s_142c85f50_0 *v9;
    void *v14, *v18, *v21, *v25, *v28, *v32, *v36, *v40, *v45, *v49, *v56, *v60, *v64, *v68, *v83, *v87,
        *v95, *v99, *v100, *v102, *v140, *v144;
    uint64_t v16, v17, v20, v24, v27, v31, v35, v39, v44, v48, v52, v55, v59, v63, v67, v69, v71, v82,
        v86, v94, v98, v124, v139, v143;
    struct s_1443220e0_32 *v50;
    struct s_1443220e0_33 *v73;
    struct s_142c4f920_1 *v101;
    struct class_14655f2f0 *v103;
    struct s_1443220e0_34 *v130;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[12];
    uint8_t local_13c[4];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint8_t local_d8[64];

    v1 = a2 == NULL;
    if (v1) {
        ((void (*)(FD_ANYARGS))sub_144322b50)(a1, 1.0f, 0, 0,   &v2);
        v3 = as_f32((uint32_t)v2) * 57.295776f;
        v4 = 0;
    } else {
        v5 = (a2->f0x2c_32 >> 17) & 1;
        ((void (*)(FD_ANYARGS))sub_144322b50)(a1, 1.0f, 0, 0,   &v6);
        if (v5 != 0) {
            v3 = as_f32((uint32_t)v6);
            v4 = v5;
        } else {
            v3 = as_f32((uint32_t)v6) * 57.295776f;
            v4 = v5;
        }
    }
    v7 = *(uint32_u *)&g_149aa2f3c;
    local_150 = *(uint32_u *)&g_149aa2f38;
    local_154 = v7;
    v8 = (struct s_142c42190_0 *)sub_1405fe460(a1);
    if (v8 == NULL) {
        v9 = (struct s_142c85f50_0 *)sub_14031fd00(a1);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            return 0;
        }
        sub_142c85f50(v9, &local_150, &local_154);
        v10 = 0x3f800000;
        v11 = 0;
    } else {
        v12 = sub_142c42190(v8);
        v13 = sub_142c49e90(v8);
        v11 = sub_142c49ef0(v8, v13);
        v10 = v12;
    }
    a3->f0x4_32 = 0;
    if (a3->f0x0_32 == 0) {
        v14 = (void *)sub_144d9c140(4, 8);
        v15 = a3->f0x4_32;
        if (v15 != 0) {
            memcpy(v14, ((void *)(a3->f0x8_64)), (uint64_t)v15 << 3);
        }
        v16 = a3->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a3->f0x8_64 = (uint64_t)v14;
        a3->f0x0_32 = 1;
        v17 = a3->f0x4_32;
    } else {
        v17 = 0;
        v14 = (void *)a3->f0x8_64;
    }
    a3->f0x4_32 = v17 + 1;
    v18 = ((char *)(v14)) + ((uint64_t)(uint32_t)v17 << 3);
    *(uint32_u *)v18 = 0x2a8d2c4e;
    *(uint32_u *)(((char *)(v18)) + 4) = v10;
    v19 = a3->f0x4_32;
    if (v19 != a3->f0x0_32) {
        v20 = v19;
        v21 = (void *)a3->f0x8_64;
    } else {
        v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 3);
        v23 = a3->f0x4_32;
        if (v23 != 0) {
            memcpy(v21, ((void *)(a3->f0x8_64)), (uint64_t)v23 << 3);
        }
        v24 = a3->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a3->f0x8_64 = (uint64_t)v21;
        a3->f0x0_32 = v22;
        v20 = a3->f0x4_32;
    }
    a3->f0x4_32 = v20 + 1;
    v25 = ((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3);
    *(uint32_u *)v25 = 0x9e4500f4;
    *(uint32_u *)(((char *)(v25)) + 4) = v11;
    v26 = a3->f0x4_32;
    if (v26 != a3->f0x0_32) {
        v27 = v26;
        v28 = (void *)a3->f0x8_64;
    } else {
        v29 = (v26 > 1 ? v26 >> 1 : 1) + v26;
        v28 = (void *)sub_144d9c140(4, (uint64_t)v29 << 3);
        v30 = a3->f0x4_32;
        if (v30 != 0) {
            memcpy(v28, ((void *)(a3->f0x8_64)), (uint64_t)v30 << 3);
        }
        v31 = a3->f0x8_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        a3->f0x8_64 = (uint64_t)v28;
        a3->f0x0_32 = v29;
        v27 = a3->f0x4_32;
    }
    a3->f0x4_32 = v27 + 1;
    v32 = ((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 3);
    *(uint32_u *)v32 = 0x5da46be0;
    *(float_u *)(((char *)(v32)) + 4) = v3;
    v33 = local_150;
    v34 = a3->f0x4_32;
    if (v34 != a3->f0x0_32) {
        v35 = v34;
        v36 = (void *)a3->f0x8_64;
    } else {
        v37 = (v34 > 1 ? v34 >> 1 : 1) + v34;
        v36 = (void *)sub_144d9c140(4, (uint64_t)v37 << 3);
        v38 = a3->f0x4_32;
        if (v38 != 0) {
            memcpy(v36, ((void *)(a3->f0x8_64)), (uint64_t)v38 << 3);
        }
        v39 = a3->f0x8_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        a3->f0x8_64 = (uint64_t)v36;
        a3->f0x0_32 = v37;
        v35 = a3->f0x4_32;
    }
    a3->f0x4_32 = v35 + 1;
    v40 = ((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 3);
    *(uint32_u *)v40 = 0xe0de19a9;
    *(uint32_u *)(((char *)(v40)) + 4) = v33;
    if (*(uint8_t *)&g_149aa2f34 == 0) {
        v41 = local_154;
    } else {
        v42 = as_f32(local_154);
        v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < 0.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x40490fdb, as_u32(f32_fma(f32_min_x86(1.0f, v42), 3.1415927f, -1.5707964f)), 0, 32));
        local_154 = v41;
    }
    v43 = a3->f0x4_32;
    if (v43 != a3->f0x0_32) {
        v44 = v43;
        v45 = (void *)a3->f0x8_64;
    } else {
        v46 = (v43 > 1 ? v43 >> 1 : 1) + v43;
        v45 = (void *)sub_144d9c140(4, (uint64_t)v46 << 3);
        v47 = a3->f0x4_32;
        if (v47 != 0) {
            memcpy(v45, ((void *)(a3->f0x8_64)), (uint64_t)v47 << 3);
        }
        v48 = a3->f0x8_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
        a3->f0x8_64 = (uint64_t)v45;
        a3->f0x0_32 = v46;
        v44 = a3->f0x4_32;
    }
    a3->f0x4_32 = v44 + 1;
    v49 = ((char *)(v45)) + ((uint64_t)(uint32_t)v44 << 3);
    *(uint32_u *)v49 = 0x69ad8ab7;
    *(uint32_u *)(((char *)(v49)) + 4) = v41;
    v50 = (struct s_1443220e0_32 *)sub_14520f7a0(a1->f0x9c_32);
    v51 = v50 == NULL;
    if (v51) {
        v52 = v33;
    } else if ((uint8_t)sub_144fde3f0(((char *)((void *)v50)) + 3008) == 0) {
        v52 = v33;
    } else {
        v53 = v50->f0xcbc_32;
        v54 = a3->f0x4_32;
        if (v54 != a3->f0x0_32) {
            v55 = v54;
            v56 = (void *)a3->f0x8_64;
        } else {
            v57 = (v54 > 1 ? v54 >> 1 : 1) + v54;
            v56 = (void *)sub_144d9c140(4, (uint64_t)v57 << 3);
            v58 = a3->f0x4_32;
            if (v58 != 0) {
                memcpy(v56, ((void *)(a3->f0x8_64)), (uint64_t)v58 << 3);
            }
            v59 = a3->f0x8_64;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            a3->f0x8_64 = (uint64_t)v56;
            a3->f0x0_32 = v57;
            v55 = a3->f0x4_32;
        }
        a3->f0x4_32 = v55 + 1;
        v60 = ((char *)(v56)) + ((uint64_t)(uint32_t)v55 << 3);
        *(uint32_u *)v60 = 0x4f0b3d4f;
        *(uint32_u *)(((char *)(v60)) + 4) = v53;
        v61 = v50->f0xcc0_32;
        v62 = a3->f0x4_32;
        if (v62 != a3->f0x0_32) {
            v63 = v62;
            v64 = (void *)a3->f0x8_64;
        } else {
            v65 = (v62 > 1 ? v62 >> 1 : 1) + v62;
            v64 = (void *)sub_144d9c140(4, (uint64_t)v65 << 3);
            v66 = a3->f0x4_32;
            if (v66 != 0) {
                memcpy(v64, ((void *)(a3->f0x8_64)), (uint64_t)v66 << 3);
            }
            v67 = a3->f0x8_64;
            if (v67 != 0) {
                sub_144d9c130(v67);
            }
            a3->f0x8_64 = (uint64_t)v64;
            a3->f0x0_32 = v65;
            v63 = a3->f0x4_32;
        }
        a3->f0x4_32 = v63 + 1;
        v68 = ((char *)(v64)) + ((uint64_t)(uint32_t)v63 << 3);
        *(uint32_u *)v68 = 0xc31907bb;
        *(uint32_u *)(((char *)(v68)) + 4) = v61;
        v52 = v61;
    }
    v69 = ((uint64_t)(sub_144313760(a1)));
    v70 = v69 == 0;
    if (!v70) {
        v52 = (v52 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)v69 & 0x20) != 0) {
            return v52;
        }
    }
    v71 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    *(uint64_u *)&local_14c[4] = v71;
    if (v71 != 0) {
        if (v1) {
            v52 = 0;
            v72 = 0;
        } else {
            v52 = (uint32_t)a2->f0x24_8 << 12;
            v72 = (a2->f0x2e_8 & 4) >> 2;
        }
        v73 = (struct s_1443220e0_33 *)sub_144ecfea0(((void *)(*(uint64_u *)&local_14c[4])));
        local_128 = *(uint128_t *)v73;
        v74 = v73->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v74, 1,   &v75);
        v76 = as_f32((uint32_t)v75) - as_f32((uint32_t)sub_14430fa60(a1, (uint32_t)v52));
        v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v78 = fmodf(v77 + v76, 6.2831855f);
        v79 = as_f32((uint32_t)v78) - v77;
        v80 = v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v79 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v78, as_u32(v79), 0, 32));
        if (v72 == 0) {
            if (v4 == 0) {
                v80 = insert128(v80, as_u32(as_f32((uint32_t)v80) * 57.295776f), 0, 32);
            }
        } else {
            v80 = insert128(v80, as_u32(f32_fma(0.31830987f, as_f32((uint32_t)v80), 0.5f)), 0, 32);
        }
        v81 = a3->f0x4_32;
        if (v81 != a3->f0x0_32) {
            v82 = v81;
            v83 = (void *)a3->f0x8_64;
        } else {
            v84 = (v81 > 1 ? v81 >> 1 : 1) + v81;
            v83 = (void *)sub_144d9c140(4, (uint64_t)v84 << 3);
            v85 = a3->f0x4_32;
            if (v85 != 0) {
                memcpy(v83, ((void *)(a3->f0x8_64)), (uint64_t)v85 << 3);
            }
            v86 = a3->f0x8_64;
            if (v86 != 0) {
                sub_144d9c130(v86);
            }
            a3->f0x8_64 = (uint64_t)v83;
            a3->f0x0_32 = v84;
            v82 = a3->f0x4_32;
            v52 = v84;
        }
        a3->f0x4_32 = v82 + 1;
        v87 = ((char *)(v83)) + ((uint64_t)(uint32_t)v82 << 3);
        *(uint32_u *)v87 = 0x2eb652bd;
        *(uint32_u *)(((char *)(v87)) + 4) = v80;
    }
    v52 = (v52 & 0xffffffffffffff00) | 1;
    if (v51) {
        return v52;
    }
    if (v70 || v1) {
        if (v1) {
            v88 = 0;
            v89 = 0;
        } else {
            v90 = a2->f0x2c_32;
            v88 = (v90 >> 13) & 1;
            v89 = (v90 >> 19) & 1;
        }
    } else if ((*(uint32_u *)v69 & 0x2000) == 0) {
        v91 = a2->f0x2c_32;
        v88 = (v91 >> 13) & 1;
        v89 = (v91 >> 19) & 1;
    } else {
        v88 = 0;
        v89 = 0;
    }
    *(uint32_u *)local_14c = 0;
    if ((uint8_t)sub_142dabc10(v50, ((struct s_140008a30_3 *)(local_118)), local_13c, local_14c, v88, v89) != 0) {
        v92 = *(uint32_u *)local_14c;
        v93 = a3->f0x4_32;
        if (v93 != a3->f0x0_32) {
            v94 = v93;
            v95 = (void *)a3->f0x8_64;
        } else {
            v96 = (v93 > 1 ? v93 >> 1 : 1) + v93;
            v95 = (void *)sub_144d9c140(4, (uint64_t)v96 << 3);
            v97 = a3->f0x4_32;
            if (v97 != 0) {
                memcpy(v95, ((void *)(a3->f0x8_64)), (uint64_t)v97 << 3);
            }
            v98 = a3->f0x8_64;
            if (v98 != 0) {
                sub_144d9c130(v98);
            }
            a3->f0x8_64 = (uint64_t)v95;
            a3->f0x0_32 = v96;
            v94 = a3->f0x4_32;
        }
        a3->f0x4_32 = v94 + 1;
        v99 = ((char *)(v95)) + ((uint64_t)(uint32_t)v94 << 3);
        *(uint32_u *)v99 = 0x27ce16a6;
        *(uint32_u *)(((char *)(v99)) + 4) = v92;
    }
    v100 = ((char *)((void *)v50)) + 3008;
    if ((uint8_t)sub_144fde3f0(v100) == 0) {
        return v52;
    }
    v101 = (struct s_142c4f920_1 *)sub_144322be0(a1, ((void *)(*(uint64_u *)sub_142da4c20(v50, 1))));
    v102 = (void *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v101, 0x16d1b841, a1);
    if (v102 == NULL) {
        return v52;
    }
    v103 = (struct class_14655f2f0 *)VCALL(v102, 8)(v102, a1);
    if (v103 == NULL) {
        return v52;
    }
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    *(uint32_u *)&local_d8[40] = 0x3f800000;
    sub_141b93fe0(v103, local_d8);
    sub_144fde390(((struct s_140380920_0 *)(v100)), local_108, 0);
    v104 = *(uint128_t *)local_108;
    v105 = *(uint32_u *)&local_108[12];
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    v107 = *(uint128_t *)&local_108[32];
    v108 = v_fadd32x4(v104, v104);
    v109 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
    v110 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
    v111 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
    v112 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
    v113 = *(uint32_u *)&local_d8[24];
    v114 = v_fmuladd32x4(v110, v108, v_fmul32x4(v111, v106));
    v115 = v_fmuladd32x4(v_fneg32x4(v106), v112, v_fmul32x4(v109, v108));
    v116 = v_fmuladd32x4(v_fneg32x4(v112), v110, v_fneg32x4(v_fmuladd32x4(v109, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v117 = v_fmul32x4(v_shuffle32x4(v116, v_shuffle32x4(v114, v115, 0, 5, 2, 3), 4, 5, 2, 3), v107);
    v118 = v_fmul32x4(v_shuffle32x4(v115, v_shuffle32x4(v116, v114, 0, 5, 2, 3), 4, 5, 2, 3), v107);
    v119 = *(uint32_u *)&local_d8[16];
    v120 = v_fmul32x4(v_shuffle32x4(v114, v_shuffle32x4(v115, v116, 0, 5, 2, 3), 4, 5, 2, 3), v107);
    v121 = *(uint32_u *)&local_d8[20];
    v122 = insert128(v118, as_u32(f32_fma(as_f32((uint32_t)v117), *(float_u *)&local_d8[8], f32_fma(as_f32((uint32_t)v120), *(float_u *)&local_d8[4], as_f32((uint32_t)v118) * *(float_u *)local_d8))), 0, 32);
    v123 = insert128(v118, as_u32(f32_fma(as_f32((uint32_t)v117), *(float_u *)&local_d8[40], f32_fma(as_f32((uint32_t)v120), *(float_u *)&local_d8[36], as_f32((uint32_t)v118) * *(float_u *)&local_d8[32]))), 0, 32);
    v124 = *(uint64_u *)atan2f;
    v125 = v_fmuladd32x4(v117, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmul32x4(v118, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
    v126 = ((fn_t)v124)(v125 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v125, v125, 1, 1, 3, 3), v120, v117);
    v127 = ((fn_t)v124)(v123, v122);
    v128 = as_f32((uint32_t)v_shuffle64x2(v125, v125, 1, 2));
    v129 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v128) ^ 0x80000000), v128) + -1.0f), v127, v126);
    v130 = (struct s_1443220e0_34 *)sub_144ecfea0(((void *)(*(uint64_u *)&local_14c[4])));
    local_138 = *(uint128_t *)v130;
    v131 = v130->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v131, 1,   &v132);
    v133 = as_f32((uint32_t)v129) - as_f32((uint32_t)v132);
    v134 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v133), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v135 = fmodf(v134 + v133, 6.2831855f);
    v136 = as_f32((uint32_t)v135) - v134;
    v137 = a3->f0x4_32;
    v138 = v_select32x4(insert128(v135, (uint32_t)-(int32_t)(v136 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v135, as_u32(v136), 0, 32));
    if (v137 != a3->f0x0_32) {
        v139 = v137;
        v140 = (void *)a3->f0x8_64;
    } else {
        v141 = (v137 > 1 ? v137 >> 1 : 1) + v137;
        v140 = (void *)sub_144d9c140(4, (uint64_t)v141 << 3);
        v142 = a3->f0x4_32;
        if (v142 != 0) {
            memcpy(v140, ((void *)(a3->f0x8_64)), (uint64_t)v142 << 3);
        }
        v143 = a3->f0x8_64;
        if (v143 != 0) {
            sub_144d9c130(v143);
        }
        a3->f0x8_64 = (uint64_t)v140;
        a3->f0x0_32 = v141;
        v139 = a3->f0x4_32;
    }
    a3->f0x4_32 = v139 + 1;
    v144 = ((char *)(v140)) + ((uint64_t)(uint32_t)v139 << 3);
    *(uint32_u *)v144 = 0x97e505bb;
    *(uint32_u *)(((char *)(v144)) + 4) = v138;
    return v52;
}

void sub_144322b50(struct s_14031fd00_0 *a1, float a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[48];

    if ((uint8_t)sub_14430fe80(a1, ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), ((uint32_t)a3 << 4) + ((uint64_t)a4 << 1) + 4, a2) != 0) {
        v1 = local_68;
        *(uint64_u *)local_38 = 0x3f800000;
        *(uint64_u *)&local_38[8] = 0;
        *(uint64_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[16] = 0x3f80000000000000;
        *(uint64_u *)&local_38[32] = 0;
        *(uint64_u *)&local_38[40] = 0x3f800000;
        local_48 = v1;
        local_58 = local_78;
        sub_1404f74a0(&local_48, &local_58, local_38);
    }
    return;
}

void *sub_144322be0(struct s_144315d60_0 *a1, void *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)sub_142c8af50(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), a2, a1, 1);
        if (v1 != NULL) {
            if ((uint8_t)sub_144315d60(a1) != 0) {
                return v1;
            }
        }
        return ((void *)(sub_142c8af50(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), a2, a1, 0)));
    }
    return NULL;
}

void class_1465c5560::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_1465c5560_vtbl *)((void *)&g_1465c5560));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->vf14();
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
