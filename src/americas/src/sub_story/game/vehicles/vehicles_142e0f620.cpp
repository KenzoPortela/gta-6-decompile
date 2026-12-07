#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f6e0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/vfx/vfx_141984970.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b35550.h"
#include "americas/src/sub_story/game/animation/animation_142282c30.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_142e0a090.h"
#include "americas/src/sub_story/game/scene/scene_142e0abc0.h"
#include "americas/src/sub_story/game/scene/scene_142e0ad90.h"
#include "americas/src/sub_story/game/scene/scene_142e0af80.h"
#include "americas/src/sub_story/game/scene/scene_142e0afe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14060.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void class_1463851f0__ctor(struct class_1463851f0 *self)
{
    if (self != NULL) {
        self->f0x18_64 = 0;
        self->vt = ((struct class_1463851f0_vtbl *)((void *)&g_1463851f0));
        *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
        self->f0x15_64 = 0;
    }
    return;
}

void sub_142e0f650(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_147c80520))); return;
}

struct class_1463851f0 *class_1463851f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1463851f0::vf4(struct class_1463851f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463851f0_vtbl *)((void *)&g_1463851f0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        a2->f0x15_64 = this->f0x15_64;
    }
    return;
}

void class_1463851f0::dtor()
{
    this->vt = ((struct class_1463851f0_vtbl *)((void *)&g_1463851f0));
    sub_142e0f6d0(((struct s_142e0f6d0_0 *)(this))); return;
}

void sub_142e0f6d0(struct s_142e0f6d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_141984b60_0 *v3;
    uint8_t local_18[16];

    if (a1->f0x1c_8 == 1) {
        v1 = a1->f0x8_64;
        v2 = a1->f0x10_64;
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_141984b60_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
            if (v3 != NULL) {
                sub_141984b60(v3);
                a1->f0x1c_8 = 0;
            }
        }
    }
    return;
}

void class_146385130__ctor(struct class_146385130 *self)
{
    if (self != NULL) {
        self->f0x8_64 = 0;
        self->vt = ((struct class_146385130_vtbl *)((void *)&g_146385130));
    }
    return;
}

void sub_142e0f740(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_147c74850))); return;
}

struct class_146385130 *class_146385130::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146385130::vf4(struct class_146385130 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146385130_vtbl *)((void *)&g_146385130));
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_8 = this->f0xc_8;
    }
    return;
}

void class_146385130::dtor()
{
    this->vt = ((struct class_146385130_vtbl *)((void *)&g_146385130));
    sub_142e0f7b0(this); return;
}

void sub_142e0f7b0(struct s_142e0f7b0_0 *a1)
{
    if (a1->f0xc_8 == 1) {
        sub_142e0f7e0(a1->f0x8_32);
        a1->f0xc_8 = 0;
    }
    return;
}

void sub_142e0f7e0(uint32_t a1)
{
    uint32_t v1, v6, v8, v10, v12, v13, v16, v18, v19, v20, v23, v24, v26, v29, v31, v32, v33, v35, v37,
        v38, v41, v43, v44, v45, v46, v47, v48, v54, v55, v56, v59, v65, v66, v70, v71, v72, v78, v79,
        v81, v82, v84;
    void *v2, *v4, *v5, *v9, *v14, *v17, *v22, *v28, *v30, *v34, *v39, *v42, *v52, *v62, *v63, *v68, *v69,
        *v74, *v75, *v87;
    uint64_t v3, v7, v21, v25, v27, v49, v50, v51, v58, v60, v61, v67, v73, v80, v83, v85;
    uint128_t v11, v15, v36, v40, v53, v64;
    struct s_142e0f7e0_32 *v57;
    struct s_142e0f7e0_33 *v76;
    struct s_142e0f7e0_34 *v77;
    bool v86;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_14a4bbfb4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a4bbfb8;
        v3 = (uint64_t)v1 << 2;
        v4 = ((char *)(v2)) + v3;
        do {
            if (*(uint32_u *)v2 == a1) {
                v5 = (void *)&g_14a4bbfb4;
                goto L_b16;
            }
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
    }
    v6 = *(uint32_u *)&g_14a4bbfc4;
    if (v6 != 0) {
        v2 = *(ptr_u *)&g_14a4bbfc8;
        v7 = (uint64_t)v6 << 2;
        v4 = ((char *)(v2)) + v7;
        do {
            if (*(uint32_u *)v2 == a1) {
                v5 = (void *)&g_14a4bbfc4;
                goto L_b16;
            }
            v2 = ((char *)(v2)) + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
    }
    v8 = *(uint32_u *)&g_14a4b9c58;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14a4b9c60;
        v10 = v8 - 1;
        v11 = (uint8_t)a1 & 0x7f;
        v12 = a1 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != a1) goto continue_142e0f8bb;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) goto break_b20;
                    v21 = (uint64_t)v9 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                    if (*(uint64_u *)(v21 + 24) == 0) goto break_b20;
                    v22 = (void *)(v21 + 32);
                    v23 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v23 - 1;
                    if (v23 == 1) goto break_b20;
                    return;
                continue_142e0f8bb:
                    v24 = (v18 - 1) & v18;
                    v18 = v24;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b20:
    v25 = ((uint64_t)(sub_142e0fcf0(a1)));
    if (v25 == 0) {
        return;
    }
    v26 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v26 == -1) {
        v27 = 0x3fffff;
    } else {
        v28 = *(ptr_u *)&g_14abcc538;
        v29 = v26;
        for (;;) {
            v30 = ((char *)(v28)) + (uint64_t)v29 * 12;
            if (*(uint32_u *)v30 == a1) break;
            v31 = *(uint32_u *)(((char *)(v30)) + 8);
            if (v31 == -1) {
                v27 = 0x3fffff;
                goto L_b28;
            }
            v29 = v31;
        }
        v32 = *(uint32_u *)(((char *)(v30)) + 4);
        if (v32 == -1) {
            v27 = 0x3fffff;
        } else {
            v27 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v32 & 0x3fffff);
        }
    }
L_b28:
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, v27);
    sub_144f66640(local_44, 1);
    v33 = *(uint32_u *)&g_14a4b9c58;
    if (v33 != 0) {
        v34 = *(ptr_u *)&g_14a4b9c60;
        v35 = v33 - 1;
        v36 = (uint8_t)a1 & 0x7f;
        v37 = a1 >> 7;
        for (;;) {
            v38 = v37 & v35;
            v39 = ((char *)(v34)) + (uint64_t)v38 * 400;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = ((char *)(v39)) + 16;
                v43 = (uint16_t)v41;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(((char *)(v42)) + (uint64_t)v44 * 24) != a1) goto continue_142e0fa0f;
                    v45 = (v38 << 4) | v44;
                    if (v45 == -1) goto break_b52;
                    v46 = v45 >> 4;
                    local_50 = v25;
                    v47 = v46;
                    v48 = v44 & 0xf;
                    v49 = v33;
                    for (;;) {
                        v50 = v46;
                        v51 = v50 * 400;
                        v52 = ((char *)(v34)) + v51;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        v55 = v54 == 0 ? 16 : ctz32(v54);
                        if (v46 != v47) {
                            if (v55 == 0) break;
                            v56 = v49 + 0x1ffffff;
                            v57 = ((struct s_140ddc690_0 *)(((char *)(v52)) + 16));
                            v58 = 0;
                            while ((v59 = (v57->f0x0_32 >> 7) & v56, v47 - v59 + (v47 < v59 ? (uint32_t)v49 : 0) > v46 - v59 + (v46 < v59 ? (uint32_t)v49 : 0))) {
                                v58 = v58 + 1;
                                if (v55 == v58) {
                                    v60 = v55;
                                    v25 = local_50;
                                    goto L_b49;
                                }
                                v57 = ((struct s_140ddc690_0 *)(((char *)((void *)v57)) + 24));
                            }
                            v61 = v48;
                            v25 = local_50;
                            v62 = ((char *)(v34)) + (uint64_t)v47 * 400;
                            *(uint8_t *)(((char *)(v62)) + v61) = *(uint8_t *)(((char *)(v52)) + v58);
                            v63 = ((char *)(v62)) + v61 * 24;
                            *(uint32_u *)(((char *)(v63)) + 16) = v57->f0x0_32;
                            *(uint64_u *)(((char *)(v63)) + 24) = v57->f0x8_64;
                            *(uint32_u *)(((char *)(v63)) + 32) = v57->f0x10_32;
                            v34 = *(ptr_u *)&g_14a4b9c60;
                            v52 = ((char *)(v34)) + v51;
                            v64 = *(uint128_t *)v52;
                            v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                            v60 = v65 == 0 ? 16 : ctz32(v65);
                        } else {
                            v60 = v55;
                            v58 = v48;
                        }
                        v66 = v60 - 1;
                        if (v66 != (uint32_t)v58) {
                            v67 = (uint32_t)v58;
                            *(uint8_t *)(((char *)(v52)) + v67) = *(uint8_t *)(((char *)(v52)) + v66);
                            v68 = ((char *)(v52)) + (uint64_t)v66 * 24;
                            v69 = ((char *)(v52)) + v67 * 24;
                            *(uint32_u *)(((char *)(v69)) + 16) = *(uint32_u *)(((char *)(v68)) + 16);
                            *(uint64_u *)(((char *)(v69)) + 24) = *(uint64_u *)(((char *)(v68)) + 24);
                            *(uint32_u *)(((char *)(v69)) + 32) = *(uint32_u *)(((char *)(v68)) + 32);
                            v34 = *(ptr_u *)&g_14a4b9c60;
                            v47 = v50;
                            v48 = v66;
                        } else {
                            v47 = v50;
                            v48 = v58;
                        }
                    L_b49:
                        if ((uint32_t)v60 != 16) break;
                        v70 = *(uint32_u *)&g_14a4b9c58;
                        v46 = (v46 + 1) & (v70 - 1);
                        v49 = v70;
                    }
                    *(uint8_t *)(((char *)(v34)) + (uint64_t)v47 * 400 + v48) = 128;
                    *(uint32_u *)&g_14a4b9c5c = *(uint32_u *)&g_14a4b9c5c - 1;
                    goto break_b52;
                continue_142e0fa0f:
                    v71 = (v43 - 1) & v43;
                    v43 = v71;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
            v37 = v38 + 1;
        }
    }
break_b52:
    v72 = *(uint32_u *)&g_14a4b9c6c;
    if (v72 == 0) {
        return;
    }
    v73 = ((uint64_t)v72 << 7) + ((uint64_t)v72 << 3) + (uint64_t)&g_14a4b9c70;
    v74 = (void *)&g_14a4b9c70;
    do {
        v75 = ((char *)(v74)) + 8;
        v76 = ((struct s_140094bc0_1 *)(*(ptr_u *)v75));
        if (v76 == NULL || v76->f0x0_64 != v25) goto continue_b61;
        sub_142e0af80(((struct s_141b35550_40 *)(v76)));
        v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c748f0));
        v78 = ((uint64_t)v76 - v77->f0x0_64) / v77->f0x8_32;
        v79 = (*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) & 0xfffe0000) | v78;
        v80 = v77->f0x20_64;
        v81 = v79 < 0xfffe0000 ? v79 + 0x20000 : (v78 & 0x1ffff) | 0x20000;
        v82 = atomic_add32((uint64_t)&v77->f0x10_32, 0xffffffff);
        v83 = v81 & 0x1ffff;
        v84 = v81 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v77->f0x28_64 + (v83 << 2)) = ((uint32_t)v80 & 0x1ffff) | v84;
            v85 = atomic_cas64((uint64_t)&v77->f0x20_64, v80, ((v80 & 0xffffffff00000000) | v83) + 0x100000000);
            v86 = v80 == v85;
            if (v80 != v85) {
                v80 = v86 ? v80 : v85;
            } else {
                break;
            }
        }
        if (v77->f0x18_64 != 0) {
            sub_140189080(v77, v76);
        }
        *(uint64_u *)v75 = 0;
    continue_b61:
        v74 = ((char *)(v74)) + 136;
    } while ((uint64_t)v74 != v73);
    return;
L_b16:
    v87 = ((char *)(v2)) + 4;
    memmove(v2, v87, ((uint64_t)(((char *)(v4)) - (uint64_t)v87)));
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    return;
}

void *sub_142e0fcf0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14a4b9c58;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a4b9c60;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_142e0fd59;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 24);
            continue_142e0fd59:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

uint64_t sub_142e0fdb0(struct s_142e0fdb0_0 *a1)
{
    struct s_142e0fdb0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcb8c91aa3cbcb939;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_142e0fdb0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v6 = ((uint64_t)(sub_142e12160(&local_28, v5, v4, v3, v2)));
    *(uint64_u *)a1->f0x8_64 = v6;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_142e0fe20(struct s_142e0fe20_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xadd7ae02c8476acd;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = ((uint64_t)(sub_142e0fe70(*(uint32_u *)a1->f0x0_64)));
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void *sub_142e0fe70(uint32_t a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_142e0fed0();
    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_147c74850)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_146385130 *)((struct class_146385130 *)8))->ctor_2(a1);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146385130 *)((struct class_146385130 *)((uint64_t)v1 + 8)))->ctor_2(a1);
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

void sub_142e0fed0(void)
{
    struct s_142e0fed0_32 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53,
        v57, v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v44,
        v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78, v79, v80, v84,
        v85, v86, v90, v91, v92, v96, v97, v98, v102, v103, v104, v108, v109, v110, v114, v115;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_142e0fed0_33 *v16;
    struct s_142e0fed0_34 *v22;
    struct s_142e0fed0_35 *v28;
    struct s_142e0fed0_36 *v34;
    struct s_142e0fed0_37 *v40;
    struct s_142e0fed0_38 *v46;
    struct s_142e0fed0_39 *v52;
    struct s_142e0fed0_40 *v58;
    struct s_142e0fed0_41 *v64;
    struct s_142e0fed0_42 *v70;
    struct s_142e0fed0_43 *v76;
    struct s_142e0fed0_44 *v82;
    struct s_142e0fed0_45 *v88;
    struct s_142e0fed0_46 *v94;
    struct s_142e0fed0_47 *v100;
    struct s_142e0fed0_48 *v106;
    struct s_142e0fed0_49 *v112;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_147c74858 != 0) {
        return;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_142e0fed0_32 *)sub_144f61f30(*(uint32_u *)local_38);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x16683627;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xed43bdc816683627 && v7 != 0) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0 && v7 != 0xed43bdc816683627);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_142e0ff99;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                goto L_b16;
            continue_142e0ff99:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xed43bdc816683627);
L_b16:
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)&g_147c80a00;
    *(ptr_u *)local_38 = v11;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_147c74850)), 0x638920eaf1af017d, 0xaea86c3d, local_38, 1, 16, 8, 0x8000000000000081, v12);
    v13 = *(uint32_u *)&g_147c7486c;
    *(uint8_t *)&g_147c748bc = *(uint8_t *)&g_147c748bc | 0x80;
    *(uint32_u *)&g_147c80a00 = v13;
    v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v15 = (uint32_t)sub_1412879e0(v11, 0xfaf96c37, &local_30, local_38);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 49;
        v19 = sub_14165d4b0(((uint64_t)(sub_142e10d50)), v16->f0x0_32, &local_30, v18, 1, 1, 20, ((uint64_t)(&g_147c74850)), v17);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v21 = (uint32_t)sub_1412879e0(v11, 0xc5177966, &local_30, local_38);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 49;
        v25 = sub_14165d4b0(((uint64_t)(sub_142e10df0)), v22->f0x0_32, &local_30, v24, 1, 1, 20, ((uint64_t)(&g_147c74850)), v23);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 48;
    v27 = (uint32_t)sub_1412879e0(v11, 0x23a7322b, &local_30, local_38);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 48;
        v31 = sub_14165d4b0(((uint64_t)(sub_142e10e70)), v28->f0x0_32, &local_30, v30, 1, 0, 20, ((uint64_t)(&g_147c74850)), v29);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v33 = (uint32_t)sub_1412879e0(v11, 0x7a6f190f, &local_30, local_38);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 49;
        v37 = sub_14165d4b0(((uint64_t)(sub_142e10f10)), v34->f0x0_32, &local_30, v36, 1, 1, 20, ((uint64_t)(&g_147c74850)), v35);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 369;
    v39 = (uint32_t)sub_1412879e0(v11, 0x1ee891a5, &local_30, local_38);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 369;
        v43 = sub_14165d4b0(((uint64_t)(sub_142e10fc0)), v40->f0x0_32, &local_30, v42, 2, 1, 20, ((uint64_t)(&g_147c74850)), v41);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 2673;
    v45 = (uint32_t)sub_1412879e0(v11, 0x81bd2877, &local_30, local_38);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 2673;
        v49 = sub_14165d4b0(((uint64_t)(sub_142e11090)), v46->f0x0_32, &local_30, v48, 3, 1, 20, ((uint64_t)(&g_147c74850)), v47);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 2673;
    v51 = (uint32_t)sub_1412879e0(v11, 0xba4462d1, &local_30, local_38);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 2673;
        v55 = sub_14165d4b0(((uint64_t)(sub_142e11160)), v52->f0x0_32, &local_30, v54, 3, 1, 20, ((uint64_t)(&g_147c74850)), v53);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 3057;
    v57 = (uint32_t)sub_1412879e0(v11, 0xe0ae0c10, &local_30, local_38);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 3057;
        v61 = sub_14165d4b0(((uint64_t)(sub_142e11230)), v58->f0x0_32, &local_30, v60, 3, 1, 20, ((uint64_t)(&g_147c74850)), v59);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x5ff1;
    v63 = (uint32_t)sub_1412879e0(v11, 0x72185413, &local_30, local_38);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 0x5ff1;
        v67 = sub_14165d4b0(((uint64_t)(sub_142e11310)), v64->f0x0_32, &local_30, v66, 4, 1, 20, ((uint64_t)(&g_147c74850)), v65);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0xdff1;
    v69 = (uint32_t)sub_1412879e0(v11, 0x996abe77, &local_30, local_38);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 0xdff1;
        v73 = sub_14165d4b0(((uint64_t)(sub_142e11440)), v70->f0x0_32, &local_30, v72, 5, 1, 20, ((uint64_t)(&g_147c74850)), v71);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x6dff1;
    v75 = (uint32_t)sub_1412879e0(v11, 0x59a3e683, &local_30, local_38);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 0x6dff1;
        v79 = sub_14165d4b0(((uint64_t)(sub_142e115d0)), v76->f0x0_32, &local_30, v78, 6, 1, 20, ((uint64_t)(&g_147c74850)), v77);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x64dff1;
    v81 = (uint32_t)sub_1412879e0(v11, 0x89b4bbb8, &local_30, local_38);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 0x64dff1;
        v85 = sub_14165d4b0(((uint64_t)(sub_142e11710)), v82->f0x0_32, &local_30, v84, 8, 1, 20, ((uint64_t)(&g_147c74850)), v83);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x53f1;
    v87 = (uint32_t)sub_1412879e0(v11, 0x49ba1c2, &local_30, local_38);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 0x53f1;
        v91 = sub_14165d4b0(((uint64_t)(sub_142e11850)), v88->f0x0_32, &local_30, v90, 4, 1, 20, ((uint64_t)(&g_147c74850)), v89);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x53f1;
    v93 = (uint32_t)sub_1412879e0(v11, 0x843fabf4, &local_30, local_38);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 0x53f1;
        v97 = sub_14165d4b0(((uint64_t)(sub_142e11960)), v94->f0x0_32, &local_30, v96, 4, 1, 20, ((uint64_t)(&g_147c74850)), v95);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x2d3f1;
    v99 = (uint32_t)sub_1412879e0(v11, 0x2f872e52, &local_30, local_38);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 0x2d3f1;
        v103 = sub_14165d4b0(((uint64_t)(sub_142e11b10)), v100->f0x0_32, &local_30, v102, 5, 1, 20, ((uint64_t)(&g_147c74850)), v101);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x5ff1;
    v105 = (uint32_t)sub_1412879e0(v11, 0x9b72a25b, &local_30, local_38);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_30 = 0x5ff1;
        v109 = sub_14165d4b0(((uint64_t)(sub_142e11c10)), v106->f0x0_32, &local_30, v108, 5, 1, 20, ((uint64_t)(&g_147c74850)), v107);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c74850)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 1011;
    v111 = (uint32_t)sub_1412879e0(v11, 0x509f187a, &local_30, local_38);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_30 = 1011;
        v115 = sub_14165d4b0(((uint64_t)(sub_142e11d10)), v112->f0x0_32, &local_30, v114, 3, 1, 20, ((uint64_t)(&g_147c74850)), v113);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c748a8)), v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    return;
}

struct class_146385130 *class_146385130::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_146385130_vtbl *)((void *)&g_146385130));
    this->f0xc_8 = 0;
    this->f0x8_32 = a2;
    sub_142e10ba0(a2);
    this->f0xc_8 = 1;
    return this;
}

void sub_142e10ba0(uint32_t a1)
{
    uint32_t v1, v6, v7, v9, v12, v13, v14;
    void *v2;
    uint64_t v3, v4, v5, v8, v10, v11, v15;

    v1 = *(uint32_u *)&g_14a4bbfb4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a4bbfb8;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v4) != a1) goto continue_142e10bcc;
            if (v1 != *(uint32_u *)&g_14a4bbfb0) {
                v5 = v1;
            } else {
                v6 = (v1 == 1 ? v1 : v1 >> 1) + v1;
                v2 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
                v7 = *(uint32_u *)&g_14a4bbfb4;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    memcpy(v2, ((void *)(*(uint64_u *)&g_14a4bbfb8)), (uint64_t)v7 << 2);
                }
                v8 = *(uint64_u *)&g_14a4bbfb8;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    sub_144d9c130(v8);
                }
                *(ptr_u *)&g_14a4bbfb8 = v2;
                *(uint32_u *)&g_14a4bbfb0 = v6;
                v5 = *(uint32_u *)&g_14a4bbfb4;
            }
            *(uint32_u *)&g_14a4bbfb4 = (uint32_t)v5 + 1;
            *(uint32_u *)(((char *)(v2)) + (v5 << 2)) = a1;
            return;
        continue_142e10bcc:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v2 = *(ptr_u *)&g_14a4bbfc8;
    v9 = *(uint32_u *)&g_14a4bbfc4;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 2;
        v11 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v11) != a1) goto continue_142e10bfc;
            if (v9 != *(uint32_u *)&g_14a4bbfc0) {
                v5 = v9;
                *(uint32_u *)&g_14a4bbfc4 = (uint32_t)v5 + 1;
                *(uint32_u *)(((char *)(v2)) + (v5 << 2)) = a1;
                return;
            }
            v12 = v9 == 1 ? v9 : v9 >> 1;
            goto L_b17;
        continue_142e10bfc:
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    if (v9 != *(uint32_u *)&g_14a4bbfc0) {
        v5 = v9;
        *(uint32_u *)&g_14a4bbfc4 = (uint32_t)v5 + 1;
        *(uint32_u *)(((char *)(v2)) + (v5 << 2)) = a1;
        return;
    }
    v12 = v9 > 1 ? v9 >> 1 : 1;
L_b17:
    v13 = v12 + v9;
    v2 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
    v14 = *(uint32_u *)&g_14a4bbfc4;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        memcpy(v2, ((void *)(*(uint64_u *)&g_14a4bbfc8)), (uint64_t)v14 << 2);
    }
    v15 = *(uint64_u *)&g_14a4bbfc8;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    *(ptr_u *)&g_14a4bbfc8 = v2;
    *(uint32_u *)&g_14a4bbfc0 = v13;
    v5 = *(uint32_u *)&g_14a4bbfc4;
    *(uint32_u *)&g_14a4bbfc4 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v2)) + (v5 << 2)) = a1;
    return;
}

int8_t sub_142e10d50(struct s_142e10d50_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_142e10d50_32 *v2;
    uint8_t v3;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_14000e2a0_37 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    v3 = v1 <= (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & v3) != 1) {
        v4 = (v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v5;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            v4 = v4 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v4) = 1;
            v2 = (struct s_142e10d50_32 *)local_10;
        }
    }
    v6 = sub_140005970((v4 & 0xffffffffffffff00) | v2->f0x14_8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e10dd0(uint32_t a1)
{
    bool v1;

    v1 = sub_142e0fcf0(a1) != 0;
    return v1;
}

int8_t sub_142e10df0(struct s_142e10df0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_142e10df0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_142e10df0_32 *)local_10;
        }
    }
    v5 = sub_142e10dd0(v2->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

void sub_142e10e70(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_142e0f7b0(((struct class_146385130 *)(v1 + 8)));
    return;
}

int8_t sub_142e10ef0(uint32_t a1)
{
    struct s_142e10ef0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142e10ef0_32 *)sub_142e0fcf0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x50_8;
    }
    return v2;
}

int8_t sub_142e10f10(struct s_142e10f10_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_142e10f10_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_142e10f10_32 *)local_10;
        }
    }
    v5 = sub_142e10ef0(v2->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_142e10f90(uint32_t a1, void *a2)
{
    struct s_142e10f90_32 *v1;

    v1 = (struct s_142e10f90_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x34_32;
    }
    return v1 != NULL;
}

int8_t sub_142e10fc0(struct s_142e10fc0_0 *a1)
{
    struct s_142e10fc0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e10fc0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e10fc0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e10fc0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e10fc0_32 *)a1->f0x0_64;
            v3 = (struct s_142e10fc0_33 *)local_10;
        }
    }
    v6 = sub_142e10f90(v3->f0x10_32, ((void *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e11050(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142e11050_32 *v1;
    struct s_142e11050_33 *v2;
    uint32_t v3;

    v1 = (struct s_142e11050_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e11050_33 *)sub_142e12140(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
        if (v2 != NULL) {
            v3 = v2->f0x2c_32;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e11090(struct s_142e11090_0 *a1)
{
    struct s_142e11090_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e11090_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e11090_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11090_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e11090_32 *)a1->f0x0_64;
            v3 = (struct s_142e11090_33 *)local_10;
        }
    }
    v6 = sub_142e11050(v3->f0x10_32, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e11120(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142e11120_32 *v1;
    struct s_142e11120_33 *v2;
    uint32_t v3;

    v1 = (struct s_142e11120_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e11120_33 *)sub_142e12140(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
        if (v2 != NULL) {
            v3 = v2->f0x34_32;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e11160(struct s_142e11160_0 *a1)
{
    struct s_142e11160_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e11160_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e11160_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11160_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e11160_32 *)a1->f0x0_64;
            v3 = (struct s_142e11160_33 *)local_10;
        }
    }
    v6 = sub_142e11120(v3->f0x10_32, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e111f0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142e111f0_32 *v1;
    struct s_142e111f0_33 *v2;
    uint32_t v3;

    v1 = (struct s_142e111f0_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e111f0_33 *)sub_142e0c270(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
        if (v2 != NULL) {
            v3 = v2->f0x34_32;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e11230(struct s_142e11230_0 *a1)
{
    struct s_142e11230_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e11230_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e11230_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11230_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e11230_32 *)a1->f0x0_64;
            v3 = (struct s_142e11230_33 *)local_10;
        }
    }
    v6 = sub_142e111f0(v3->f0x10_32, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e112c0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_142e112c0_32 *v1;
    struct s_142e120e0_0 *v2;
    uint64_t v3;

    v1 = (struct s_142e112c0_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e120e0_0 *)sub_142e0c270(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
        if (v2 != NULL) {
            v3 = sub_142e120e0(v2, a3);
            *(uint32_u *)a4 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e11310(struct s_142e11310_0 *a1)
{
    struct s_142e11310_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e11310_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e11310_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11310_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e11310_32 *)a1->f0x0_64;
            v3 = (struct s_142e11310_33 *)local_10;
        }
    }
    v6 = sub_142e112c0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, ((void *)(v1->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e113b0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142e113b0_32 *v2;
    struct s_142e12060_0 *v3;
    void *v4, *v7;
    uint64_t v5;
    uint8_t v6;

    v1 = a5;
    v2 = (struct s_142e113b0_32 *)sub_142e0fcf0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142e12060_0 *)sub_142e0c270(v2->f0x34_32, ((void *)(v2->f0x38_64)), a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_142e12060(v3, a3, v1);
    if (v4 != NULL) {
        *(uint128_t *)a4 = *(uint128_t *)(((char *)(v4)) + 16);
        v5 = VCALL(v4, 1)(v4, 0xa8c04bec);
        v6 = 1;
        if ((uint8_t)v5 == 0) {
            return v6;
        }
        v7 = ((char *)(v4)) + 64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) == 0) {
            return v6;
        }
        *(uint128_t *)a4 = *(uint128_t *)v7;
        return v6;
    }
    return 0;
}

int8_t sub_142e11440(struct s_142e11440_0 *a1)
{
    struct s_142e11440_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e11440_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e11440_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11440_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e11440_32 *)a1->f0x0_64;
            v3 = (struct s_142e11440_33 *)local_10;
        }
    }
    v6 = sub_142e113b0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, ((void *)(v1->f0x18_64)), v1->f0x20_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e114e0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_142e114e0_34 *v1;
    uint32_t v2, v8;
    struct s_142e114e0_32 *v3;
    struct s_142e12060_0 *v4;
    struct s_142e114e0_33 *v5;
    void *v6, *v7;

    v1 = (struct s_142e114e0_34 *)a5;
    v2 = a6;
    v3 = (struct s_142e114e0_32 *)sub_142e0fcf0(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142e12060_0 *)sub_142e0c270(v3->f0x34_32, ((void *)(v3->f0x38_64)), a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142e114e0_33 *)sub_142e12060(v4, a3, v2);
    if (v5 == NULL) {
        return 0;
    }
    *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v5)) + 16);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x755a7320)   == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xa8c04bec)   != 0) {
        v6 = ((char *)((void *)v5)) + 64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
            *(uint128_t *)a4 = *(uint128_t *)v6;
        }
    }
    v7 = (void *)v5->f0x38_64;
    if (v7 != NULL) {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)(v7)) + 64);
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)(v7)) + 32);
        *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)(v7)) + 48);
        *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)(((char *)(v7)) + 80);
        v8 = v5->f0x30_32;
        v1->f0x40_32 = v8;
        return 1;
    }
    return 0;
}

int8_t sub_142e115d0(struct s_142e115d0_0 *a1)
{
    struct s_142e115d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e115d0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e115d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e115d0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e115d0_32 *)a1->f0x0_64;
            v3 = (struct s_142e115d0_33 *)local_10;
        }
    }
    v6 = sub_142e114e0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, ((void *)(v1->f0x18_64)), v1->f0x20_64, v1->f0x28_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e11680(uint32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142e11680_32 *v1;
    struct s_142e11680_33 *v2;
    uint32_t v3, v4, v5, v6;
    void *v7;
    uint128_t local_28;

    v1 = (struct s_142e11680_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e11680_33 *)sub_142e0c270(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
        if (v2 != NULL) {
            v3 = a7;
            v4 = a6;
            v5 = a5;
            v6 = v2->f0x34_32;
            v7 = (void *)v2->f0x38_64;
            local_28 = *(uint128_t *)a3;
            sub_142e0a3e0(v6, v7, &local_28, a4, v5, v4, v3);
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e11710(struct s_142e11710_0 *a1)
{
    struct s_142e11710_32 *v1;
    uint64_t v2, v4, v5, v10;
    struct s_142e11710_33 *v3;
    uint32_t v6, v7, v8;
    void *v9;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_142e11710_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11710_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142e11710_33 *)local_20;
            v1 = (struct s_142e11710_32 *)a1->f0x0_64;
        }
    }
    v7 = v1->f0x30_32;
    v8 = v1->f0x28_32;
    v6 = v1->f0x38_32;
    v9 = (void *)v1->f0x20_64;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v10 = sub_142e11680(v3->f0x10_32, v1->f0x8_32, &local_18, v9, v8, v7, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

int8_t sub_142e117d0(uint32_t a1, uint32_t a2, int32_t a3, struct s_142e117d0_3 *a4)
{
    struct s_142e117d0_32 *v1;
    struct s_142e117d0_33 *v2;
    void *v3, *v4;

    v1 = (struct s_142e117d0_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e117d0_33 *)sub_142e0c270(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
        if (v2 != NULL) {
            if ((int32_t)v2->f0x34_32 > a3) {
                v3 = (void *)v2->f0x38_64;
                v4 = ((char *)(v3)) + (uint64_t)(uint32_t)a3 * 96;
                *(uint128_t *)a4 = *(uint128_t *)(((char *)(v4)) + 64);
                *(uint128_t *)(((char *)((void *)a4)) + 16) = *(uint128_t *)(((char *)(v4)) + 32);
                *(uint128_t *)(((char *)((void *)a4)) + 32) = *(uint128_t *)(((char *)(v4)) + 48);
                *(uint128_t *)(((char *)((void *)a4)) + 48) = *(uint128_t *)(((char *)(v4)) + 80);
                a4->f0x40_32 = a3;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142e11850(struct s_142e11850_0 *a1)
{
    struct s_142e11850_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e11850_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e11850_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11850_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e11850_32 *)a1->f0x0_64;
            v3 = (struct s_142e11850_33 *)local_10;
        }
    }
    v6 = sub_142e117d0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, ((struct s_1400df830_33 *)(v1->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e118f0(uint32_t a1, uint32_t a2, int32_t a3, void *a4)
{
    struct s_142e118f0_32 *v1;
    struct s_142e118f0_33 *v2;
    void *v3;

    if (a2 == 0) {
        return 0;
    }
    if (a3 < 0) {
        return 0;
    }
    v1 = (struct s_142e118f0_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e118f0_33 *)sub_142e0c270(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
        if (v2 != NULL && (int32_t)v2->f0x34_32 > a3) {
            v3 = (void *)v2->f0x38_64;
            *(uint128_t *)a4 = *(uint128_t *)(((char *)(v3)) + (uint64_t)(uint32_t)a3 * 96 + 64);
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e11960(struct s_142e11960_0 *a1)
{
    struct s_142e11960_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e11960_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e11960_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11960_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e11960_32 *)a1->f0x0_64;
            v3 = (struct s_142e11960_33 *)local_10;
        }
    }
    v6 = sub_142e118f0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, ((void *)(v1->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e11a00(uint32_t a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v5, *v6;
    struct s_142e11a00_32 *v2;
    struct s_142e11a00_33 *v3;
    uint128_t v7, v8, v9, v12, v13, v14, v15;
    float v10, v11, v16;

    v1 = (void *)a5;
    v2 = (struct s_142e11a00_32 *)sub_142e0fcf0(a1);
    if (v2 != NULL) {
        v3 = (struct s_142e11a00_33 *)sub_142e0c270(v2->f0x34_32, ((void *)(v2->f0x38_64)), a2);
        if (v3 != NULL) {
            if ((int32_t)v3->f0x34_32 > a3) {
                v4 = (void *)v3->f0x38_64;
                v5 = ((char *)(v4)) + (uint64_t)(uint32_t)a3 * 96;
                v6 = ((char *)(v5)) + 64;
                v7 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)(((char *)(v5)) + 32));
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                *(uint32_u *)a4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10);
                v12 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)(((char *)(v5)) + 48));
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32(rsqrtss((uint32_t)v15));
                *(uint32_u *)v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32);
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142e11b10(struct s_142e11b10_0 *a1)
{
    struct s_142e11b10_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142e11b10_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142e11b10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11b10_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142e11b10_32 *)a1->f0x0_64;
            v3 = (struct s_142e11b10_33 *)local_10;
        }
    }
    v6 = sub_142e11a00(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, ((void *)(v1->f0x18_64)), v1->f0x20_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_142e11bb0(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_142e11bb0_32 *v1;
    struct s_142e11db0_0 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_142e11bb0_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e11db0_0 *)sub_142e0c270(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
        if (v2 != NULL) {
            local_28 = *(uint128_t *)a3;
            v3 = sub_142e11db0(v2, &local_28, a4);
            return v3;
        }
    }
    return 0;
}

int8_t sub_142e11c10(struct s_142e11c10_0 *a1)
{
    struct s_142e11c10_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_142e11c10_33 *v3;
    void *v6;
    uint64_t local_20;
    uint128_t local_18;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_142e11c10_32 *)a1->f0x0_64;
    v3 = (struct s_142e11c10_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142e11c10_33 *)local_20;
            v1 = (struct s_142e11c10_32 *)a1->f0x0_64;
        }
    }
    v6 = (void *)v1->f0x20_64;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v7 = sub_142e11bb0(v3->f0x10_32, v1->f0x8_32, &local_18, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

void sub_142e11cb0(uint32_t a1, uint32_t a2, int32_t a3)
{
    struct s_142e11cb0_32 *v1;
    struct s_142e11cb0_33 *v2;

    v1 = (struct s_142e11cb0_32 *)sub_142e0fcf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e11cb0_33 *)sub_142e0c270(v1->f0x34_32, ((void *)(v1->f0x38_64)), a2);
    }
    return;
}

void *sub_142e11d10(struct s_142e11d10_0 *a1)
{
    struct s_142e11d10_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142e11d10_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_142e11d10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142e11d10_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142e11d10_33 *)local_10;
            v1 = (struct s_142e11d10_32 *)a1->f0x0_64;
        }
    }
    ((void (*)(FD_ANYARGS))sub_142e11cb0)(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

int8_t sub_142e11db0(struct s_142e11db0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v5, v7, v9, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29;
    void *v3, *v12;
    uint64_t v4, v8, v10, v11, v15, v26;
    uint32_t v6;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return v1 > 0;
    }
    v2 = *(uint128_t *)a2;
    local_98 = v2;
    v3 = (void *)a1->f0x38_64;
    v4 = ((uint64_t)(sub_142e0a3e0((uint32_t)v1, v3, &local_98, &local_1cc, 0xffffffff, 0xffffffff, 0x7f7fffff)));
    v5 = *(uint128_t *)(v4 + 32);
    local_b8 = *(uint128_t *)(v4 + 48);
    local_a8 = v5;
    local_c8 = v2;
    sub_142e0abc0(&local_a8, &local_b8, &local_1b8, &local_c8);
    if (v1 != 1) {
        v6 = local_1cc;
        if (v6 == 0) {
            v7 = *(uint128_t *)(((char *)(v3)) + 144);
            v8 = (uint64_t)local_178;
            v9 = *(uint128_t *)(((char *)(v3)) + 128);
            v10 = (uint64_t)local_168;
            v11 = (uint64_t)local_188;
        } else {
            if (v6 != (uint32_t)(v1 - 1)) {
                v12 = ((char *)(v3)) + (uint64_t)(v6 - 1) * 96;
                v13 = *(uint128_t *)(((char *)(v12)) + 32);
                local_e8 = *(uint128_t *)(((char *)(v12)) + 48);
                local_f8 = v2;
                local_d8 = v13;
                sub_142e0abc0(&local_d8, &local_e8, &local_1c8, &local_f8);
                v14 = local_1c8;
                v15 = (uint64_t)v3 + (uint64_t)(v6 + 1) * 96;
                v16 = *(uint128_t *)(v15 + 32);
                v17 = v_fsub32x4(v2, v14);
                local_118 = *(uint128_t *)(v15 + 48);
                local_108 = v16;
                local_128 = v2;
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                sub_142e0abc0(&local_108, &local_118, &local_78, &local_128);
                v20 = local_78;
                v21 = v_fsub32x4(v2, v20);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14, v20);
                goto L_b9;
            }
            v26 = (uint64_t)v3 + (uint64_t)v6 * 96;
            v7 = *(uint128_t *)(v26 - 48);
            v8 = (uint64_t)local_148;
            v9 = *(uint128_t *)(v26 - 64);
            v10 = (uint64_t)local_138;
            v11 = (uint64_t)local_158;
        }
        *(uint128_t *)v8 = v7;
        *(uint128_t *)v10 = v9;
        *(uint128_t *)v11 = v2;
        sub_142e0abc0(((void *)(v10)), ((void *)(v8)), &local_1c8, ((void *)(v11)));
        v25 = local_1c8;
    L_b9:
        v27 = local_1b8;
        v28 = v_fsub32x4(v25, v27);
        local_88 = v28;
        local_1a8 = v2;
        local_198 = v27;
        v29 = (uint32_t)sub_144e9cad0(&local_198, &local_88, &local_1a8);
        *(uint128_t *)a3 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27);
    } else {
        *(uint128_t *)a3 = local_1b8;
    }
    return v1 > 0;
}

void *sub_142e12060(struct s_142e12060_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;

    if (a2 != 0xa8c04bec) {
        v1 = a1->f0x44_32;
        if (v1 == 0) {
            return NULL;
        }
        v2 = (void *)a1->f0x48_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v6 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, a2)   == 0) goto continue_b9;
            if (v5 == a3) {
                return v6;
            }
            v5 = v5 + 1;
        continue_b9:
            v4 = v4 + 8;
        } while (v3 != v4);
    } else if (a1->f0x54_32 > a3) {
        return *(ptr_u *)(a1->f0x58_64 + ((uint64_t)a3 << 3));
    }
    return NULL;
}

int32_t sub_142e120e0(struct s_142e120e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;

    if (a2 != 0xa8c04bec) {
        v1 = a1->f0x44_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x48_64;
            v4 = (uint64_t)v1 << 3;
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                if (v6 != NULL) {
                    v2 = v2 + ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, a2);
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    } else {
        v2 = a1->f0x54_32;
    }
    return v2;
}

void *sub_142e12140(uint32_t a1, void *a2, uint32_t a3)
{
    return (void *)(a1 > a3 ? (uint64_t)a3 * 96 + (uint64_t)a2 : 0);
}

void *sub_142e12160(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_58;
    uint64_t local_40;

    v1 = a5;
    sub_142e12220();
    sub_1402a5ca0(&local_40, ((struct s_1400bd5f0_0 *)(&g_147c80520)));
    v2 = (void *)local_40;
    if (v2 == NULL) {
        local_58 = *(uint128_u *)a1;
        ((struct class_1463851f0 *)((struct class_1463851f0 *)8))->ctor_2(((struct s_14007c4d0_32 *)(&local_58)), a2, a3, a4, v1);
    } else {
        v3 = sub_145171ec0(((uint64_t)(v2)));
        local_58 = *(uint128_u *)a1;
        ((struct class_1463851f0 *)((struct class_1463851f0 *)((uint64_t)v2 + 8)))->ctor_2(((struct s_14007c4d0_32 *)(&local_58)), a2, a3, a4, v1);
        sub_145171ef0((uint32_t)v3);
    }
    return v2;
}

void sub_142e12220(void)
{
    struct s_142e12220_32 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53,
        v57, v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v44,
        v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78, v79, v80, v84,
        v85, v86, v90, v91, v92, v96, v97, v98, v102, v103, v104, v108, v109, v110, v114, v115, v116,
        v120, v121;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_142e12220_33 *v16;
    struct s_142e12220_34 *v22;
    struct s_142e12220_35 *v28;
    struct s_142e12220_36 *v34;
    struct s_142e12220_37 *v40;
    struct s_142e12220_38 *v46;
    struct s_142e12220_39 *v52;
    struct s_142e12220_40 *v58;
    struct s_142e12220_41 *v64;
    struct s_142e12220_42 *v70;
    struct s_142e12220_43 *v76;
    struct s_142e12220_44 *v82;
    struct s_142e12220_45 *v88;
    struct s_142e12220_46 *v94;
    struct s_142e12220_47 *v100;
    struct s_142e12220_48 *v106;
    struct s_142e12220_49 *v112;
    struct s_142e12220_50 *v118;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_147c80528 != 0) {
        return;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_142e12220_32 *)sub_144f61f30(*(uint32_u *)local_38);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x41886345;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0x3a90b3f141886345) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x3a90b3f141886345 && v7 != 0);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_142e122e2;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                goto L_b15;
            continue_142e122e2:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x3a90b3f141886345);
L_b15:
    v12 = *(uint32_u *)&g_147c80a04;
    *(ptr_u *)local_38 = v11;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_147c80520)), 0x74ad56a5ce431472, 0x310316e7, local_38, 1, 32, 8, 0x8000000000000101, v12);
    v13 = *(uint32_u *)&g_147c8053c;
    *(uint8_t *)&g_147c8058c = *(uint8_t *)&g_147c8058c | 0x80;
    *(uint32_u *)&g_147c80a04 = v13;
    v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 55;
    v15 = (uint32_t)sub_1412879e0(v11, 0x1be4bb6a, &local_30, local_38);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 55;
        v19 = sub_14165d4b0(((uint64_t)(sub_142e14090)), v16->f0x0_32, &local_30, v18, 1, 1, 20, ((uint64_t)(&g_147c80520)), v17);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v21 = (uint32_t)sub_1412879e0(v11, 0xfdaeb292, &local_30, local_38);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 49;
        v25 = sub_14165d4b0(((uint64_t)(sub_142e14150)), v22->f0x0_32, &local_30, v24, 1, 1, 20, ((uint64_t)(&g_147c80520)), v23);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v27 = (uint32_t)sub_1412879e0(v11, 0x17c980e0, &local_30, local_38);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 49;
        v31 = sub_14165d4b0(((uint64_t)(sub_142e141f0)), v28->f0x0_32, &local_30, v30, 1, 1, 20, ((uint64_t)(&g_147c80520)), v29);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v33 = (uint32_t)sub_1412879e0(v11, 0x56f30a1b, &local_30, local_38);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 49;
        v37 = sub_14165d4b0(((uint64_t)(sub_142e14290)), v34->f0x0_32, &local_30, v36, 1, 1, 20, ((uint64_t)(&g_147c80520)), v35);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v39 = (uint32_t)sub_1412879e0(v11, 0x210b1cfc, &local_30, local_38);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 49;
        v43 = sub_14165d4b0(((uint64_t)(sub_142e14330)), v40->f0x0_32, &local_30, v42, 1, 1, 20, ((uint64_t)(&g_147c80520)), v41);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 2929;
    v45 = (uint32_t)sub_1412879e0(v11, 0x3498f5cf, &local_30, local_38);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 2929;
        v49 = sub_14165d4b0(((uint64_t)(sub_142e143f0)), v46->f0x0_32, &local_30, v48, 3, 1, 20, ((uint64_t)(&g_147c80520)), v47);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 2929;
    v51 = (uint32_t)sub_1412879e0(v11, 0x85a2728c, &local_30, local_38);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 2929;
        v55 = sub_14165d4b0(((uint64_t)(sub_142e144c0)), v52->f0x0_32, &local_30, v54, 3, 1, 20, ((uint64_t)(&g_147c80520)), v53);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 496;
    v57 = (uint32_t)sub_1412879e0(v11, 0xe0087900, &local_30, local_38);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 496;
        v61 = sub_14165d4b0(((uint64_t)(sub_142e14580)), v58->f0x0_32, &local_30, v60, 2, 0, 20, ((uint64_t)(&g_147c80520)), v59);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 496;
    v63 = (uint32_t)sub_1412879e0(v11, 0x3240aa2d, &local_30, local_38);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 496;
        v67 = sub_14165d4b0(((uint64_t)(sub_142e14640)), v64->f0x0_32, &local_30, v66, 2, 0, 20, ((uint64_t)(&g_147c80520)), v65);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v69 = (uint32_t)sub_1412879e0(v11, 0x1ebc58e4, &local_30, local_38);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 49;
        v73 = sub_14165d4b0(((uint64_t)(sub_142e14700)), v70->f0x0_32, &local_30, v72, 1, 1, 20, ((uint64_t)(&g_147c80520)), v71);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v75 = (uint32_t)sub_1412879e0(v11, 0x4bbec706, &local_30, local_38);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 49;
        v79 = sub_14165d4b0(((uint64_t)(sub_142e147b0)), v76->f0x0_32, &local_30, v78, 1, 1, 20, ((uint64_t)(&g_147c80520)), v77);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v81 = (uint32_t)sub_1412879e0(v11, 0x8af9bcf1, &local_30, local_38);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 49;
        v85 = sub_14165d4b0(((uint64_t)(sub_142e14860)), v82->f0x0_32, &local_30, v84, 1, 1, 20, ((uint64_t)(&g_147c80520)), v83);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v87 = (uint32_t)sub_1412879e0(v11, 0xc9803b97, &local_30, local_38);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 49;
        v91 = sub_14165d4b0(((uint64_t)(sub_142e14910)), v88->f0x0_32, &local_30, v90, 1, 1, 20, ((uint64_t)(&g_147c80520)), v89);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v93 = (uint32_t)sub_1412879e0(v11, 0x955d66b6, &local_30, local_38);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 49;
        v97 = sub_14165d4b0(((uint64_t)(sub_142e149d0)), v94->f0x0_32, &local_30, v96, 1, 1, 20, ((uint64_t)(&g_147c80520)), v95);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v99 = (uint32_t)sub_1412879e0(v11, 0xce987b77, &local_30, local_38);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 49;
        v103 = sub_14165d4b0(((uint64_t)(sub_142e14a80)), v100->f0x0_32, &local_30, v102, 1, 1, 20, ((uint64_t)(&g_147c80520)), v101);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 113;
    v105 = (uint32_t)sub_1412879e0(v11, 0x81f986f6, &local_30, local_38);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_30 = 113;
        v109 = sub_14165d4b0(((uint64_t)(sub_142e14b50)), v106->f0x0_32, &local_30, v108, 2, 1, 20, ((uint64_t)(&g_147c80520)), v107);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v111 = (uint32_t)sub_1412879e0(v11, 0x629d08a3, &local_30, local_38);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_30 = 49;
        v115 = sub_14165d4b0(((uint64_t)(sub_142e14be0)), v112->f0x0_32, &local_30, v114, 1, 1, 20, ((uint64_t)(&g_147c80520)), v113);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    v116 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147c80520)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 48;
    v117 = (uint32_t)sub_1412879e0(v11, 0xa6287cb, &local_30, local_38);
    if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
        v118 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v119 = v117 + (uint32_t)v116;
        v120 = v118->f0x18_32;
        local_30 = 48;
        v121 = sub_14165d4b0(((uint64_t)(sub_142e14c60)), v118->f0x0_32, &local_30, v120, 1, 0, 20, ((uint64_t)(&g_147c80520)), v119);
        sub_140a10490(((void *)(*(uint64_u *)&g_147c80578)), v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
    }
    return;
}

struct class_1463851f0 *class_1463851f0::ctor_2(struct s_14007c4d0_32 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct class_1463851f0 *self = this;
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v7;
    struct s_141b35550_0 *v6;
    uint8_t local_28[16];

    self->vt = ((struct class_1463851f0_vtbl *)((void *)&g_1463851f0));
    *(uint128_u *)&self->f0x8_32 = 0;
    self->f0x15_64 = 0;
    v1 = a2->f0x0_32;
    self->f0x8_32 = v1;
    v2 = a2->f0x4_32;
    self->f0xc_32 = v2;
    v3 = a2->f0x8_32;
    self->f0x10_32 = v3;
    v4 = a2->f0xc_32;
    self->f0x14_32 = v4;
    self->f0x18_32 = a3;
    v5 = ((uint64_t)v2 << 32) | v1;
    *(uint64_u *)local_28 = v5;
    *(uint32_u *)&local_28[8] = v3;
    *(uint32_u *)&local_28[12] = v4;
    if (v5 != 0) {
        v6 = (struct s_141b35550_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_28)));
        if (v6 != NULL) {
            v7 = ((uint64_t)(sub_142e0fcf0(self->f0x18_32)));
            if (v7 != 0) {
                self->f0x1c_8 = (uint8_t)sub_141b35550(v6, v7, 0, a4, a5, a6);
            }
        }
    }
    return self;
}
