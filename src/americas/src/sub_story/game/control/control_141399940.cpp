#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b750.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71ef0.h"
#include "americas/src/sub_story/game/scene/scene_140dd2a90.h"
#include "americas/src/sub_story/game/scene/scene_140dd2ba0.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141996250.h"
#include "americas/src/sub_story/game/vfx/vfx_142012b20.h"
#include "americas/src/sub_story/game/vfx/vfx_142012b80.h"
#include "americas/src/sub_story/game/vfx/vfx_142012ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_142012bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142012be0.h"
#include "americas/src/sub_story/game/vfx/vfx_142012c00.h"
#include "americas/src/sub_story/game/vfx/vfx_142012c20.h"
#include "americas/src/sub_story/game/vfx/vfx_142012c40.h"
#include "americas/src/sub_story/game/vfx/vfx_142012c60.h"
#include "americas/src/sub_story/game/renderer/renderer_142012c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea920.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/audio/audio_145513020.h"

struct class_146500c50 *sub_141399940(struct s_141399990_1 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct class_146500c50 *v1;

    v1 = (struct class_146500c50 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_146500c50 *)(v1))->ctor(a1, a4, a3);
    }
    return v1;
}

struct class_146500c50 *class_146500c50::ctor(struct s_141399990_1 *a2, uint64_t a3, void *a4)
{
    void *v1;
    struct s_140758fc0_0 *v2;
    uint128_t local_68;
    uint128_t local_58;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(23, a3, 0);
    this->vt = ((struct class_146500c50_vtbl *)((void *)&g_146500c50));
    ((struct s_141399a80_0 * (*)(FD_ANYARGS))sub_141399a80)(((char *)((void *)this)) + 32, 23);
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0xfffffff;
    this->f0x5c_64 = 0;
    this->f0x61_64 = 0;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    *(uint128_t *)(((char *)((void *)this)) + 112) = local_58;
    if (a2->f0x30_8 == 2) {
        v1 = (void *)sub_144e3bfa0(a2);
        if (sub_144e8f430(v1, *(uint32_u *)&g_1492d7a14) == 0) {
            v2 = (struct s_140758fc0_0 *)sub_144e68150(a2->f0x9c_32);
            if (v2 != NULL) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_58))->ctor_49();
                if ((uint8_t)sub_140758fc0(v2, ((struct s_1400fcfb0_32 *)(&local_58))) != 0) {
                    sub_141399aa0(this, ((struct s_140026960_0 *)(a2)));
                }
            }
        }
    } else {
        sub_141399ae0(this, a2, a4, 0);
    }
    return this;
}

struct s_141399a80_0 *sub_141399a80(struct s_141399a80_0 *a1)
{
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_141399aa0(struct class_146500c50 *a1, struct s_141399aa0_1 *a2)
{
    sub_141399ae0(a1, ((struct s_141399990_1 *)(a2)), ((void *)(a2->f0x20_64)), 1); return;
}

struct class_1463e2020 *class_1463e2020::ctor_49()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xaad108fa;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 100;
    return this;
}

void sub_141399ae0(struct class_146500c50 *a1, struct s_141399ae0_1 *a2, void *a3, uint8_t a4)
{
    struct s_141399ae0_32 *v1;
    uint32_t v2, v5, v8, v10, v14, v15, v17, v33;
    uint64_t v3, v4, v6, v9, v11, v13, v18, v19, v20, v22, v23, v25, v27, v28, v30, v31, v32;
    void *v7, *v12, *v16, *v24, *v26, *v29;
    struct s_141399ae0_35 *v21;

    if (a1->f0x68_8 != 0 || (a4 == 0 && a2->f0x30_8 == 2)) {
        return;
    }
    v1 = (struct s_141399ae0_32 *)sub_14139a330(a1, a2, a3, a4);
    if (v1 == NULL) {
        v1 = (struct s_141399ae0_32 *)sub_14374c910(a2);
    }
    v2 = v1->f0x4_32;
    v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    a1->f0x4c_32 = 0;
    v4 = a1->f0x50_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        v5 = a1->f0x4c_32;
    } else {
        v5 = 0;
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    if (v5 < v2) {
        v6 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v7 = (void *)sub_144d9c140(4, v6);
        v8 = a1->f0x4c_32;
        if (v8 != 0) {
            memcpy(v7, ((void *)(a1->f0x50_64)), ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5));
        }
        v9 = a1->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x50_64 = (uint64_t)v7;
        a1->f0x48_32 = v2;
        v10 = a1->f0x4c_32;
        if (v10 != v2) {
            v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5);
            v12 = ((char *)(v7)) + v11;
            v13 = v6 - v11;
            do {
                if (v12 != NULL) {
                    *(v256_u *)(((char *)(v12)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v12 = v256(0, 0, 0, 0);
                }
                v12 = ((char *)(v12)) + 48;
                v13 = v13 - 48;
            } while (v13 != 0);
        }
    }
    a1->f0x4c_32 = v2;
    v14 = a1->f0x34_32;
    if (v14 < v2) {
        if (a1->f0x30_32 >= v2) {
            v15 = v14;
            v16 = (void *)a1->f0x38_64;
        } else {
            v16 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5));
            v17 = a1->f0x34_32;
            if (v17 != 0) {
                memcpy(v16, ((void *)(a1->f0x38_64)), ((uint64_t)v17 << 4) + ((uint64_t)v17 << 5));
            }
            v18 = a1->f0x38_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a1->f0x38_64 = (uint64_t)v16;
            a1->f0x30_32 = v2;
            v15 = a1->f0x34_32;
        }
        if (v15 != v2) {
            v19 = v15;
            v20 = (v19 << 4) + (v19 << 5);
            v21 = ((struct s_141399ae0_35 *)(((char *)(v16)) + v20));
            v22 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) - v20;
            do {
                if (v21 != NULL) {
                    v21->f0x25_8 = 0;
                    *(uint128_u *)v21 = 0;
                    v21->f0x10_64 = 0;
                }
                v21 = ((struct s_141399ae0_35 *)(((char *)((void *)v21)) + 48));
                v22 = v22 - 48;
            } while (v22 != 0);
        }
    }
    a1->f0x34_32 = v2;
    if ((int32_t)v2 >= 1) {
        v23 = (uint64_t)v2 << 6;
        v24 = (void *)v1->f0x8_64;
        v25 = 0;
        v26 = (void *)a1->f0x38_64;
        v27 = 0;
        do {
            *(uint32_u *)(((char *)(v26)) + v27 + 16) = *(uint32_u *)(((char *)(v24)) + v25 + 16);
            *(uint32_u *)(a1->f0x38_64 + v27 + 20) = *(uint32_u *)(v1->f0x8_64 + v25 + 20);
            v24 = (void *)v1->f0x8_64;
            v26 = (void *)a1->f0x38_64;
            v28 = v25 + 64;
            v29 = ((char *)(v26)) + v27;
            *(ptr_u *)(((char *)(v29)) + 8) = ((char *)(v24)) + v25;
            *(uint8_t *)(((char *)(v29)) + 36) = 0;
            *(uint32_u *)(((char *)(v29)) + 32) = 0;
            *(uint64_u *)v29 = 0;
            *(uint16_u *)(((char *)(v29)) + 38) = 0;
            *(uint8_t *)(((char *)(v29)) + 40) = 0;
            v30 = a1->f0x50_64 + v27;
            *(uint32_u *)(v30 + 12) = (uint32_t)(v3 >> 5);
            *(uint32_u *)(v30 + 8) = (uint32_t)(v3 >> 5);
            *(uint32_u *)(v30 + 4) = (uint32_t)(v3 >> 5);
            *(uint128_u *)(v30 + 16) = 0;
            *(uint128_u *)(v30 + 28) = 0;
            *(uint32_u *)(v30 + 44) = 0x3f800000;
            v25 = v28;
            v27 = v27 + 48;
        } while (v23 != v25);
    }
    a1->f0x5c_32 = (uint32_t)sub_141399e10(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 72)));
    a1->f0x60_32 = v2;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    if (a1->f0x34_32 == 0) {
        return;
    }
    v31 = 0;
    v32 = 0;
    do {
        sub_141399ec0(*(uint32_u *)(a1->f0x38_64 + v31 + 16));
        v33 = *(uint32_u *)(a1->f0x38_64 + v31 + 20);
        if (v33 != 0) {
            sub_141399ec0(v33);
        }
        v32 = v32 + 1;
        v31 = v31 + 48;
    } while (v32 < a1->f0x34_32);
    return;
}

int32_t sub_141399e10(struct s_141399e10_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2, v3, v4, v6, v9;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31f0)));
    local_14 = 0;
    if ((uint8_t)sub_145513020(a1->f0x4_32, &local_14) == 0) {
        v1 = 0;
    } else {
        v2 = *(int32_u *)&g_14a210d10;
        v3 = v2 * 8008;
        v4 = v3 + (uint64_t)g_148fc326c;
        v5 = *(uint32_u *)v4;
        v6 = v3 + (uint64_t)g_148fc3268;
        if (v5 == *(uint32_u *)v6) {
            v1 = 0;
        } else {
            v7 = local_14;
            *(uint32_u *)v4 = v5 + 1;
            v8 = a1->f0x4_32;
            v9 = v6 + ((uint64_t)v5 << 3);
            *(uint32_u *)(v9 + 12) = v8;
            *(uint32_u *)(v9 + 8) = v7;
            memcpy(((void *)((uint64_t)v7 * 48 + *(uint64_u *)(g_148fc70f8 + (v2 << 3)))), ((void *)(a1->f0x8_64)), ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5));
            v1 = v7;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31f0)));
    return v1;
}

void sub_141399ec0(uint32_t a1)
{
    uint32_t v1, v2, v6, v11, v12, v14, v22, v25, v30, v31, v40, v43, v47, v48, v52, v57, v58, v62, v63;
    uint64_t v3, v4, v10, v13, v15, v16, v18, v21, v27, v28, v29, v32, v33, v35, v38, v39, v44, v45, v49,
        v50, v56;
    struct s_141399ec0_32 *v5;
    uint8_t v7, v8, v19, v36, v53, v54;
    void *v9, *v17, *v20, *v23, *v24, *v26, *v34, *v37, *v41, *v42, *v46, *v51, *v55, *v60, *v61, *v64;
    bool v59;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[17];
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_148fc3220;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3228;
    v4 = v2 & a1;
    v5 = (struct s_141399ec0_32 *)(v3 + v4 * 56);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        v9 = (void *)(v3 + 56);
        for (;;) {
            v4 = ((uint32_t)((v4 * 56 + (uint64_t)v9 - v3) >> 3) * 0xb6db6db7) & v2;
            v10 = v4 * 56;
            v5 = (struct s_141399ec0_32 *)(v3 + v10);
            v11 = *(uint32_u *)v5;
            v8 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a1) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31d0)));
    v12 = *(uint32_u *)&g_148fc3230;
    if (v12 != 0) {
        v13 = v5->f0x18_64;
        if (v13 != 0) {
            v14 = v12 - 1;
            v15 = *(uint64_u *)&g_148fc3238;
            v16 = v14 & (uint32_t)v13;
            v17 = (void *)(v15 + (v16 << 4));
            v18 = *(uint64_u *)v17;
            v19 = v18 != 0;
            if (v18 != 0 && v18 != v13) {
                v20 = (void *)(v15 + 16);
                do {
                    v16 = (uint32_t)(((v16 << 4) + (uint64_t)v20 - v15) >> 4) & v14;
                    v17 = (void *)(v15 + (v16 << 4));
                    v21 = *(uint64_u *)v17;
                    v19 = v21 != 0;
                } while (v21 != 0 && v21 != v13);
            }
            if (v19 != 0) {
                v22 = ((uint64_t)v17 - v15) >> 4;
                for (;;) {
                    if (v12 == v22) break;
                    v23 = (void *)(v15 + ((uint64_t)v22 << 4));
                    if (*(uint64_u *)v23 == 0) goto continue_14139a010;
                    if (v22 == v12) break;
                    v24 = ((char *)(v23)) + 12;
                    v25 = atomic_add32((uint64_t)v24, 1);
                    v26 = ((char *)((void *)v5)) + 24;
                    goto L_b24;
                continue_14139a010:
                    v22 = v22 + 1;
                }
            }
        }
    }
    local_64 = 0x80000000;
    sub_144e3af50(&local_64);
    v27 = v5->f0x18_64;
    *(ptr_u *)local_58 = &local_40;
    *(uint32_u *)&local_58[8] = 1;
    local_40 = v27;
    sub_1402eaeb0(&local_64, ((struct s_14001b020_1 *)(local_58)), 0, 0, 0);
    *(uint64_u *)local_60 = 0x180000000;
    sub_144e9e0a0(local_60, &local_64);
    sub_14374cb20(((struct s_14374cb20_0 *)(local_58)), ((char *)((void *)v5)) + 24);
    if (*(uint8_t *)&local_58[16] != 1) {
        v26 = ((char *)((void *)v5)) + 24;
    } else {
        v28 = *(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4);
        v26 = (void *)(v28 + 8);
        *(uint32_u *)v26 = 0x80000000;
        sub_144e9e0a0(v26, local_60);
        *(uint32_u *)(v28 + 12) = *(uint32_u *)&local_60[4];
    }
    sub_144e3af50(local_60);
    sub_144e3af50(&local_64);
L_b24:
    v29 = v5->f0x20_64;
    if (v29 != 0) {
        v30 = *(uint32_u *)&g_148fc3230;
        if (v30 != 0) {
            v31 = v30 - 1;
            v32 = *(uint64_u *)&g_148fc3238;
            v33 = v31 & (uint32_t)v29;
            v34 = (void *)(v32 + (v33 << 4));
            v35 = *(uint64_u *)v34;
            v36 = v35 != 0;
            if (v35 != 0 && v35 != v29) {
                v37 = (void *)(v32 + 16);
                do {
                    v33 = (uint32_t)(((v33 << 4) + (uint64_t)v37 - v32) >> 4) & v31;
                    v38 = v33 << 4;
                    v34 = (void *)(v32 + v38);
                    v39 = *(uint64_u *)v34;
                    v36 = v39 != 0;
                } while (v39 != 0 && v39 != v29);
            }
            if (v36 != 0) {
                v40 = ((uint64_t)v34 - v32) >> 4;
                for (;;) {
                    if (v30 == v40) break;
                    v41 = (void *)(v32 + ((uint64_t)v40 << 4));
                    if (*(uint64_u *)v41 == 0) goto continue_14139a162;
                    if (v40 == v30) break;
                    v42 = ((char *)(v41)) + 12;
                    v43 = atomic_add32((uint64_t)v42, 1);
                    goto L_b40;
                continue_14139a162:
                    v40 = v40 + 1;
                }
            }
        }
        local_64 = 0x80000000;
        sub_144e3af50(&local_64);
        v44 = v5->f0x20_64;
        *(ptr_u *)local_58 = &local_40;
        *(uint32_u *)&local_58[8] = 1;
        local_40 = v44;
        sub_1402eaeb0(&local_64, ((struct s_14001b020_1 *)(local_58)), 0, 0, 0);
        *(uint64_u *)local_60 = 0x180000000;
        sub_144e9e0a0(local_60, &local_64);
        sub_14374cb20(((struct s_14374cb20_0 *)(local_58)), ((char *)((void *)v5)) + 32);
        if (*(uint8_t *)&local_58[16] == 1) {
            v45 = *(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4);
            v46 = (void *)(v45 + 8);
            *(uint32_u *)v46 = 0x80000000;
            sub_144e9e0a0(v46, local_60);
            *(uint32_u *)(v45 + 12) = *(uint32_u *)&local_60[4];
        }
        sub_144e3af50(local_60);
        sub_144e3af50(&local_64);
    }
L_b40:
    v47 = *(uint32_u *)&g_148fc3210;
    if (v47 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0)));
        return;
    }
    v48 = v47 - 1;
    v49 = *(uint64_u *)&g_148fc3218;
    v50 = v48 & a1;
    v51 = (void *)(v49 + (v50 << 4));
    v52 = *(uint32_u *)v51;
    v53 = v52 != 0;
    v54 = v53;
    if (((v52 != a1) & v53) == 1) {
        v55 = (void *)(v49 + 16);
        for (;;) {
            v50 = (uint32_t)(((v50 << 4) + (uint64_t)v55 - v49) >> 4) & v48;
            v56 = v50 << 4;
            v51 = (void *)(v49 + v56);
            v57 = *(uint32_u *)v51;
            v54 = v57 != 0;
            if (v57 == 0) break;
            if (v57 == a1) break;
        }
    }
    if (v54 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0)));
        return;
    }
    v58 = ((uint64_t)v51 - v49) >> 4;
    for (;;) {
        v59 = v47 == v58;
        if (v59) break;
        v60 = (void *)(v49 + ((uint64_t)v58 << 4));
        if (*(uint32_u *)v60 == 0) goto continue_14139a2b0;
        if (v59) break;
        v61 = ((char *)(v60)) + 12;
        v62 = *(uint32_u *)v61;
        if (v62 != 0) {
            v63 = v62;
        } else {
            v64 = ((char *)(v60)) + 8;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_34, *(uint32_u *)(((char *)(v60)) + 4));
            sub_144fefc40(v64, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 38);
            v63 = *(uint32_u *)v61;
        }
        *(uint32_u *)v61 = v63 + 1;
        break;
    continue_14139a2b0:
        v58 = v58 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0)));
    return;
}

void *sub_14139a330(struct class_146500c50 *a1, struct s_14139a330_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v7, v9, v11, v13, v25, v27, v29, v35, v36, v37, v38, v41, v46, v48, v51, v52, v53, v54,
        v57, v60, v61, v62, v64, v70, v71, v73, v75, v76, v77, v81, v85, v89, v90, v91, v92, v95, v99,
        v100, v101, v102, v105, v109, v114, v116, v117;
    void *v2, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v44, *v47, *v49, *v58, *v65,
        *v66, *v69, *v72, *v78, *v82, *v87, *v96, *v97, *v106, *v110, *v111;
    struct s_14139a330_32 *v3;
    struct s_144e68240_0 *v4;
    struct s_1409ae870_0 *v5;
    uint128_t v6, v15, v17, v19, v21, v42;
    uint32_t v23, v34, v40, v56, v59, v68, v79, v83, v94, v104, v107, v113;
    bool v28, v55, v86, v93, v103;
    struct s_14139a330_34 *v30;
    int32_t v31, v32, v33;
    int8_t v39;
    struct s_14139a330_39 *v43;
    struct s_14139a330_35 *v45;
    struct s_14139a330_38 *v50;
    uint16_t v63, v74, v108, v115;
    v256_t v67, v112;
    struct s_1403c9020_0 *v80;
    struct s_1403c9020_0 *v84;
    struct s_14139a330_36 *v88;
    struct s_14139a330_33 *v98;
    uint8_t local_198[16];
    uint8_t local_180[12];
    uint8_t local_170[56];
    uint8_t local_138[12];
    uint8_t local_128[16];
    uint8_t local_118[24];
    uint64_t local_f8;
    uint8_t local_d8[12];
    uint8_t local_b8[32];
    uint8_t local_98[40];

    v1 = sub_144e8f430(((char *)(a3)) + 16, *(uint32_u *)&g_14999ebbc);
    v2 = (void *)sub_144e3bfa0(a2);
    v3 = (struct s_14139a330_32 *)sub_144e8f430(v2, *(uint32_u *)&g_1492d7a14);
    *(ptr_u *)&local_170[48] = a2;
    if (a4 != 0) {
        v4 = (struct s_144e68240_0 *)sub_144e68150(a2->f0x9c_32);
        if (v4 == NULL) {
            return NULL;
        }
        *(ptr_u *)&local_b8[24] = a1;
        *(uint128_t *)local_b8 = 0;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_f8))->ctor_49();
        for (;;) {
            if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(&local_f8))) == 0) break;
            *(uint64_u *)&local_180[4] = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_170)), 0, 0);
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_170[48]));
            *(uint32_u *)&local_170[16] = 0xffffffff;
            sub_14374ce70(((struct s_140008d40_0 *)(local_98)), v5, ((struct s_140026960_0 *)(&local_f8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
            v6 = *(uint128_t *)local_98;
            *(uint128_t *)local_98 = 0;
            *(uint128_u *)local_170 = v6;
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            sub_142012b80(((void *)(*(uint64_u *)local_d8)), &local_170[16]);
            sub_1432ea920(((void *)(*(uint64_u *)local_d8)), &local_180[4]);
            sub_1432ea940(((void *)(*(uint64_u *)local_d8)), &local_180[8]);
            v7 = sub_142012b20(((void *)(*(uint64_u *)local_d8)));
            v8 = *(ptr_u *)local_d8;
            *(uint32_u *)local_180 = v7;
            v9 = sub_142012ba0(v8);
            v10 = *(ptr_u *)local_d8;
            *(uint8_t *)&local_170[20] = v9;
            v11 = sub_142012bc0(v10);
            v12 = *(ptr_u *)local_d8;
            *(uint8_t *)&local_170[21] = v11;
            v13 = sub_142012be0(v12);
            v14 = *(ptr_u *)local_d8;
            *(uint8_t *)&local_170[22] = v13;
            ((void (*)(FD_ANYARGS))sub_142012c00)(v14,   &v15);
            v16 = *(ptr_u *)local_d8;
            *(uint32_u *)&local_170[24] = v15;
            ((void (*)(FD_ANYARGS))sub_142012c20)(v16,   &v17);
            v18 = *(ptr_u *)local_d8;
            *(uint32_u *)&local_170[28] = v17;
            ((void (*)(FD_ANYARGS))sub_142012c40)(v18,   &v19);
            v20 = *(ptr_u *)local_d8;
            *(uint32_u *)&local_170[32] = v19;
            ((void (*)(FD_ANYARGS))sub_142012c60)(v20,   &v21);
            *(uint32_u *)&local_170[36] = v21;
            sub_14204f7d0(((struct s_140003fc0_0 *)(local_b8)), ((struct s_14204f7d0_1 *)(local_180)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_98))->ctor_70();
        v22 = *(ptr_u *)&local_b8[8];
        v23 = *(uint32_u *)&local_b8[4];
        v24 = ((char *)(v22)) + 32;
        for (;;) {
            if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_98))) == 0) break;
            v25 = sub_140a1b750(((void *)(*(uint64_u *)&local_98[32])));
            if (v23 == 0) continue;
            v26 = v24;
            v27 = 0;
            do {
                if (*(uint32_u *)(((char *)(v26)) - 32) == (uint32_t)v25) {
                    sub_142012c80(((void *)(*(uint64_u *)&local_98[32])), local_180);
                    *(uint32_u *)v26 = *(uint32_u *)local_180;
                }
                v27 = v27 + 1;
                v26 = ((char *)(v26)) + 56;
            } while (v27 < v23);
        }
        v28 = v23 == 0;
        if (v28) {
            *(uint128_t *)local_198 = 0;
        } else {
            v29 = (uint64_t)v23 * 56 + (uint64_t)v22;
            v30 = ((struct s_14139a330_34 *)(((char *)(v22)) + 24));
            v31 = 0xffffffff;
            for (;;) {
                *(uint32_u *)&local_180[8] = *(uint32_u *)(((char *)((void *)v30)) - 16);
                *(uint64_u *)local_180 = *(uint64_u *)(((char *)((void *)v30)) - 24);
                if ((int8_t)v30->f0x7_8 < 0) {
                    *(uint128_u *)local_170 = *(uint128_u *)(((char *)((void *)v30)) - 8);
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_170)), ((void *)(*(uint64_u *)(((char *)((void *)v30)) - 8))), v30->f0x0_16);
                }
                *(uint64_u *)&local_170[32] = v30->f0x18_64;
                *(uint128_u *)&local_170[16] = *(uint128_u *)(((char *)((void *)v30)) + 8);
                v32 = *(uint32_u *)local_180;
                v33 = v31 <= v32 ? v32 : v31;
                sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
                if ((uint64_t)v30 + 32 != v29) {
                    v30 = ((struct s_14139a330_34 *)(((char *)((void *)v30)) + 56));
                    v31 = v33;
                } else {
                    break;
                }
            }
            v34 = v33 + 1;
            *(uint128_t *)local_198 = 0;
            if (v33 != -1) {
                *(uint64_u *)&local_198[8] = sub_144d9c140(8, (uint64_t)v34 * 56);
                *(uint32_u *)local_198 = v34;
                v35 = 0;
                v36 = 0;
                do {
                    *(uint64_u *)local_138 = 0;
                    *(uint32_u *)&local_138[8] = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_128)), 0, 0);
                    *(uint32_u *)local_118 = 0xffffffff;
                    *(uint16_u *)&local_118[4] = 0;
                    *(uint8_t *)&local_118[6] = 0;
                    *(uint128_u *)&local_118[8] = 0;
                    *(uint32_u *)local_138 = v35;
                    sub_14079e350(((struct s_140008d40_0 *)(local_128)), ((void *)(&g_14678a350)));
                    *(uint64_u *)&local_138[4] = 0xca24aab3ca24aab3;
                    v37 = *(uint32_u *)&local_198[4];
                    *(uint32_u *)local_118 = 0;
                    *(uint32_u *)&local_118[8] = 0x3fc00000;
                    *(uint8_t *)&local_118[4] = 0;
                    if (v35 != v37) {
                        v38 = ((uint64_t)(sub_14374d080(((struct s_140003fc0_0 *)(local_198)), *(uint64_u *)&local_198[8] + v36)));
                        v39 = *(uint8_t *)&local_128[15];
                        v40 = *(uint32_u *)&local_138[8];
                        v41 = *(uint64_u *)local_138;
                        *(uint64_u *)&local_b8[16] = v38;
                        *(uint32_u *)&local_180[8] = v40;
                        *(uint64_u *)local_180 = v41;
                        if (v39 < 0) {
                            *(uint128_u *)local_170 = *(uint128_u *)local_128;
                        } else {
                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_170)), ((void *)(*(uint64_u *)local_128)), *(uint16_u *)&local_128[8]);
                        }
                        v42 = *(uint128_u *)local_118;
                        v43 = ((struct s_14139a330_39 *)(*(ptr_u *)&local_b8[16]));
                        *(uint64_u *)&local_170[32] = *(uint64_u *)&local_118[16];
                        *(uint128_u *)&local_170[16] = v42;
                        v44 = ((char *)((void *)v43)) + 16;
                        v43->f0x8_32 = *(uint32_u *)&local_180[8];
                        v43->f0x0_64 = *(uint64_u *)local_180;
                        sub_1403c9020(((struct s_140008d40_0 *)(v44)));
                        *(uint128_u *)v44 = *(uint128_u *)local_170;
                        *(uint128_u *)local_170 = 0;
                        v43->f0x30_64 = *(uint64_u *)&local_170[32];
                        *(uint128_u *)(((char *)((void *)v43)) + 32) = *(uint128_u *)&local_170[16];
                        sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
                    } else {
                        sub_14204f7d0(((struct s_140003fc0_0 *)(local_198)), ((struct s_14204f7d0_1 *)(local_138)));
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
                    v35 = v35 + 1;
                    v36 = v36 + 56;
                } while (v35 < *(uint32_u *)local_198);
            }
            if (!v28) {
                v45 = ((struct s_1400095e0_35 *)(((char *)(v22)) + 16));
                v46 = v23;
                do {
                    v47 = ((char *)((void *)v45)) - 16;
                    v48 = *(uint64_u *)&local_198[8] + (uint64_t)*(uint32_u *)v47 * 56;
                    *(uint32_u *)(v48 + 8) = *(uint32_u *)(((char *)((void *)v45)) - 8);
                    *(uint64_u *)v48 = *(uint64_u *)v47;
                    sub_14047eb00(((struct s_140008d40_0 *)(v48 + 16)), ((struct s_140008d40_0 *)(v45)));
                    *(uint128_u *)(v48 + 32) = *(uint128_u *)(((char *)((void *)v45)) + 16);
                    *(uint64_u *)(v48 + 48) = v45->f0x20_64;
                    v45 = ((struct s_1400095e0_35 *)(((char *)((void *)v45)) + 56));
                    v46 = v46 - 1;
                } while (v46 != 0);
            }
        }
        v49 = (void *)sub_144e3bfa0(((void *)(*(uint64_u *)&local_170[48])));
        v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v51 = v50->f0x20_64;
        for (;;) {
            if ((uint32_t)v51 == 0x1fffe) break;
            v52 = (uint64_t)(uint32_t)v51 << 2;
            v53 = (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000);
            v54 = atomic_cas64((uint64_t)&v50->f0x20_64, v51, v53);
            v55 = v51 == v54;
            if (v51 == v54) {
                v56 = atomic_add32((uint64_t)&v50->f0x10_32, 1);
                v57 = v50->f0x28_64 + v52;
                *(uint32_u *)v57 = *(uint32_u *)v57 | v50->f0x30_32;
                v58 = (void *)v50->f0x0_64;
                if (v58 == NULL) break;
                v3 = ((struct s_14139a330_32 *)(((char *)(v58)) + v50->f0x8_32 * (uint32_t)v51));
                if (v50->f0x18_64 != 0) {
                    sub_14004c030(v50, v3);
                }
                v3->f0x0_64 = (uint64_t)&g_146535f50;
                *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
                sub_145290d80(v49, v3);
                ((struct class_14655c360 *)((struct class_14655c360 *)local_138))->ctor();
                v59 = *(uint32_u *)&local_198[4];
                *(ptr_u *)local_138 = (void *)&g_14655cca0;
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)&local_118[8] = 0;
                if (v59 != 0) {
                    v60 = 40;
                    v61 = 0;
                    do {
                        sub_140dd2ba0(((struct s_140dd2ba0_0 *)(local_180)));
                        sub_14047eb00(((struct s_140008d40_0 *)(local_180)), ((struct s_140008d40_0 *)(*(uint64_u *)&local_198[8] + v60 - 24)));
                        v62 = *(uint64_u *)&local_198[8] + v60;
                        *(uint32_u *)&local_170[36] = *(uint32_u *)(v62 - 8);
                        *(uint32_u *)local_170 = *(uint32_u *)(v62 - 36);
                        *(uint32_u *)&local_170[4] = *(uint32_u *)(v62 - 32);
                        *(uint8_t *)&local_170[40] = *(uint8_t *)(v62 - 3);
                        *(uint8_t *)&local_170[41] = *(uint8_t *)(v62 - 2);
                        v63 = *(uint16_u *)&local_118[8];
                        *(uint128_u *)&local_170[8] = *(uint128_u *)v62;
                        if (v63 == *(uint16_u *)&local_118[10]) {
                            sub_140dd2a90(((struct s_140dd2a90_0 *)(local_118)), (uint64_t)v63 + 16, v63);
                            v64 = *(uint16_u *)&local_118[8];
                        } else {
                            v64 = v63;
                        }
                        v65 = *(ptr_u *)local_118;
                        *(uint16_u *)&local_118[8] = v64 + 1;
                        v66 = ((char *)(v65)) + ((uint32_t)(uint16_t)v64 << 6);
                        sub_14047eb00(((struct s_140008d40_0 *)(v66)), ((struct s_140008d40_0 *)(local_180)));
                        v67 = *(v256_u *)&local_170[12];
                        *(v256_u *)(((char *)(v66)) + 16) = *(v256_u *)local_170;
                        *(v256_u *)(((char *)(v66)) + 28) = v67;
                        sub_1403c9020(((struct s_140008d40_0 *)(local_180)));
                        v61 = v61 + 1;
                        v60 = v60 + 56;
                    } while (v61 < *(uint32_u *)&local_198[4]);
                }
                VCALL(v3, 3)(v3, local_138, *(uint64_u *)&local_170[48]);
                v68 = *(uint32_u *)&local_198[4];
                if (v68 != 0) {
                    v69 = *(ptr_u *)&local_198[8];
                    v70 = (uint64_t)v68 * 56;
                    v71 = 0;
                    v72 = (void *)(v3->f0x10_64 + 60);
                    do {
                        v73 = v71 + 56;
                        *(uint8_t *)v72 = *(uint8_t *)(((char *)(v69)) + v71 + 36);
                        v71 = v73;
                        v72 = ((char *)(v72)) + 64;
                    } while (v70 != v71);
                }
                *(uint8_t *)(*(uint64_u *)&local_b8[24] + 104) = 1;
                *(ptr_u *)local_138 = (void *)&g_14655cca0;
                v74 = *(uint16_u *)&local_118[10];
                if (v74 != 0) {
                    v75 = *(uint64_u *)local_118;
                    v76 = (uint32_t)v74 << 6;
                    v77 = 0;
                    do {
                        sub_1403c9020(((struct s_140008d40_0 *)(v75 + v77)));
                        v77 = v77 + 64;
                    } while (v76 != v77);
                    if (v75 != 0) {
                        sub_144d9c130(v75);
                    }
                }
                v78 = *(ptr_u *)&local_198[8];
                v79 = *(uint32_u *)&local_198[4];
                if (v79 != 0) {
                    v80 = ((struct s_140008d40_0 *)(((char *)(v78)) + 16));
                    v81 = (uint64_t)v79 * 56;
                    do {
                        sub_1403c9020(v80);
                        v80 = ((struct s_140008d40_0 *)(((char *)((void *)v80)) + 56));
                        v81 = v81 - 56;
                    } while (v81 != 0);
                    v78 = *(ptr_u *)&local_198[8];
                }
                *(uint32_u *)&local_198[4] = 0;
                if (v78 != NULL) {
                    sub_144d9c130(((uint64_t)(v78)));
                }
                v82 = *(ptr_u *)&local_b8[8];
                v83 = *(uint32_u *)&local_b8[4];
                if (v83 == 0) goto L_b84;
                v84 = ((struct s_140008d40_0 *)(((char *)(v82)) + 16));
                v85 = (uint64_t)v83 * 56;
                do {
                    sub_1403c9020(v84);
                    v84 = ((struct s_140008d40_0 *)(((char *)((void *)v84)) + 56));
                    v85 = v85 - 56;
                } while (v85 != 0);
                v82 = *(ptr_u *)&local_b8[8];
                goto L_b84;
            }
            v51 = v55 ? v51 : v54;
        }
        __trap("bp");
    }
    if (a2->f0x30_8 != 10) {
        v86 = v1 == 0;
        if ((v86 | (v3 != NULL)) != 0) {
            if (v3 == NULL) {
                return (void *)(v86 ? v1 : v1 + 8);
            }
            return ((char *)((void *)v3)) + 8;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 16))(a3, &g_148fc7110)   == 0) {
            return (void *)(v86 ? v1 : v1 + 8);
        }
        v87 = (void *)sub_144e3bfa0(a2);
        v88 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v89 = v88->f0x20_64;
        for (;;) {
            if ((uint32_t)v89 == 0x1fffe) break;
            v90 = (uint64_t)(uint32_t)v89 << 2;
            v91 = (*(uint32_u *)(v88->f0x28_64 + v90) & 0x1ffff) | (v89 & 0xffffffff00000000);
            v92 = atomic_cas64((uint64_t)&v88->f0x20_64, v89, v91);
            v93 = v89 == v92;
            if (v89 == v92) {
                v94 = atomic_add32((uint64_t)&v88->f0x10_32, 1);
                v95 = v88->f0x28_64 + v90;
                *(uint32_u *)v95 = *(uint32_u *)v95 | v88->f0x30_32;
                v96 = (void *)v88->f0x0_64;
                if (v96 == NULL) break;
                v3 = ((struct s_14139a330_32 *)(((char *)(v96)) + v88->f0x8_32 * (uint32_t)v89));
                if (v88->f0x18_64 != 0) {
                    sub_14004c030(v88, v3);
                }
                v3->f0x0_64 = (uint64_t)&g_146535f50;
                *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
                sub_141996250(v3, ((void *)(v1)));
                sub_145290d80(v87, v3);
                if (v3 == NULL) {
                    return (void *)(v86 ? v1 : v1 + 8);
                }
                return ((char *)((void *)v3)) + 8;
            }
            v89 = v93 ? v89 : v92;
        }
        __trap("bp");
    }
    if (v3 == NULL) {
        v97 = (void *)sub_144e3bfa0(a2);
        v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v99 = v98->f0x20_64;
        for (;;) {
            if ((uint32_t)v99 == 0x1fffe) break;
            v100 = (uint64_t)(uint32_t)v99 << 2;
            v101 = (*(uint32_u *)(v98->f0x28_64 + v100) & 0x1ffff) | (v99 & 0xffffffff00000000);
            v102 = atomic_cas64((uint64_t)&v98->f0x20_64, v99, v101);
            v103 = v99 == v102;
            if (v99 == v102) {
                v104 = atomic_add32((uint64_t)&v98->f0x10_32, 1);
                v105 = v98->f0x28_64 + v100;
                *(uint32_u *)v105 = *(uint32_u *)v105 | v98->f0x30_32;
                v106 = (void *)v98->f0x0_64;
                if (v106 == NULL) break;
                v3 = ((struct s_14139a330_32 *)(((char *)(v106)) + v98->f0x8_32 * (uint32_t)v99));
                if (v98->f0x18_64 != 0) {
                    sub_14004c030(v98, v3);
                }
                v3->f0x0_64 = (uint64_t)&g_146535f50;
                *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
                sub_145290d80(v97, v3);
                goto L_b14;
            }
            v99 = v103 ? v99 : v102;
        }
        __trap("bp");
    }
L_b14:
    ((struct class_14655c360 *)((struct class_14655c360 *)&local_f8))->ctor();
    local_f8 = (uint64_t)&g_14655cca0;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_140dd2ba0(((struct s_140dd2ba0_0 *)(local_180)));
    sub_14079e350(((struct s_140008d40_0 *)(local_180)), ((void *)("  ")));
    *(uint32_u *)&local_170[36] = 0xffffffff;
    *(uint32_u *)&local_170[8] = 0x41000000;
    if (a2->f0xf4_32 != 0) {
        v107 = 0;
        do {
            v108 = *(uint16_u *)&local_d8[8];
            if (v108 == *(uint16_u *)&local_d8[10]) {
                sub_140dd2a90(((struct s_140dd2a90_0 *)(local_d8)), (uint64_t)v108 + 16, v108);
                v109 = *(uint16_u *)&local_d8[8];
            } else {
                v109 = v108;
            }
            v110 = *(ptr_u *)local_d8;
            *(uint16_u *)&local_d8[8] = v109 + 1;
            v111 = ((char *)(v110)) + ((uint32_t)(uint16_t)v109 << 6);
            sub_14047eb00(((struct s_140008d40_0 *)(v111)), ((struct s_140008d40_0 *)(local_180)));
            v112 = *(v256_u *)local_170;
            v113 = v107 + 1;
            *(v256_u *)(((char *)(v111)) + 28) = *(v256_u *)&local_170[12];
            *(v256_u *)(((char *)(v111)) + 16) = v112;
            a2 = ((struct s_141399990_1 *)(*(ptr_u *)&local_170[48]));
            v107 = v113;
        } while (v107 < a2->f0xf4_32);
    }
    VCALL(v3, 3)(v3, &local_f8, a2);
    v114 = v3->f0x10_64 + 61;
    *(uint8_t *)v114 = *(uint8_t *)v114 | 1;
    sub_1403c9020(((struct s_140008d40_0 *)(local_180)));
    local_f8 = (uint64_t)&g_14655cca0;
    v115 = *(uint16_u *)&local_d8[10];
    if (v115 == 0) {
        return ((char *)((void *)v3)) + 8;
    }
    v82 = *(ptr_u *)local_d8;
    v116 = (uint32_t)v115 << 6;
    v117 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v82)) + v117)));
        v117 = v117 + 64;
    } while (v116 != v117);
L_b84:
    if (v82 == NULL) {
        return ((char *)((void *)v3)) + 8;
    }
    sub_144d9c130(((uint64_t)(v82)));
    return ((char *)((void *)v3)) + 8;
}
