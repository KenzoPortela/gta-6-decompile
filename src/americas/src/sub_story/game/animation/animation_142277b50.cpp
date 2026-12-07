#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7570.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7640.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4a80.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/task/ai_141739920.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d521a0.h"
#include "americas/src/sub_story/game/scene/scene_141da76e0.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/peds/peds_142ba85c0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/camera/camera_144e23f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/physics/physics_144e68c60.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8dea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/task/ai_145245f60.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5bc0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/peds/peds_145b93960.h"
#include "americas/src/sub_story/game/audio/audio_145ea81e0.h"

void sub_142277b50(struct s_142277b50_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v15, v16, v18, v23, v24, v25, v26, v27;
    uint32_t v9, v11, v17, v19;
    struct s_142277b50_32 *v12;
    struct s_142277b50_33 *v13, *v14;
    struct s_142277b50_34 *v20;
    struct s_142277b50_35 *v21, *v22;

    sub_142277e50(a1);
    v1 = a1->f0x148_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&a1->f0x148_64 = 0;
    v2 = a1->f0x138_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x138_64 = 0;
    a1->f0x140_32 = 0;
    v3 = a1->f0x128_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    v4 = a1->f0x118_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xf4_32 = 0;
    *(uint128_u *)&a1->f0x118_64 = 0;
    v5 = a1->f0xf8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xe4_32 = 0;
    v6 = a1->f0xe8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xd4_32 = 0;
    v7 = a1->f0xd8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xc4_32 = 0;
    v8 = a1->f0xc8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v9 = a1->f0xa0_32;
    if (__builtin_expect(!!(v9 != 0), 1)) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = (struct s_142277b50_32 *)a1->f0xb0_64;
            v13 = ((struct s_142277b50_33 *)(*(ptr_u *)(a1->f0x98_64 + (v10 << 3))));
            if (((v12 == NULL) | (v13 == NULL)) != 0) goto continue_b24;
            for (;;) {
                v14 = (struct s_142277b50_33 *)v13->f0x10_64;
                if (v12 != NULL) {
                    v13->f0x0_64 = v12->f0x10_64;
                    v12->f0x10_64 = (uint64_t)v13;
                    v12->f0x8_32 = v12->f0x8_32 - 1;
                }
                if (v14 == NULL) break;
                v13 = v14;
                v12 = (struct s_142277b50_32 *)a1->f0xb0_64;
            }
            v11 = a1->f0xa0_32;
        continue_b24:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v15 = a1->f0x98_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x98_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xa0_32 = 0;
    v16 = a1->f0x90_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x94_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 132) = 0;
    v17 = a1->f0x58_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = (struct s_142277b50_34 *)a1->f0x68_64;
            v21 = ((struct s_142277b50_35 *)(*(ptr_u *)(a1->f0x50_64 + (v18 << 3))));
            if (((v20 == NULL) | (v21 == NULL)) != 0) goto continue_b37;
            for (;;) {
                v22 = (struct s_142277b50_35 *)v21->f0x10_64;
                if (v20 != NULL) {
                    v21->f0x0_64 = v20->f0x10_64;
                    v20->f0x10_64 = (uint64_t)v21;
                    v20->f0x8_32 = v20->f0x8_32 - 1;
                }
                if (v22 == NULL) break;
                v21 = v22;
                v20 = (struct s_142277b50_34 *)a1->f0x68_64;
            }
            v19 = a1->f0x58_32;
        continue_b37:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v23 = a1->f0x50_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x50_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x58_32 = 0;
    v24 = a1->f0x48_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x24_32 = 0;
    a1->f0x4c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 60) = 0;
    v25 = a1->f0x28_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v26 = a1->f0x18_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v27 = a1->f0x8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint128_t sub_142277e50(struct s_142277e50_0 *a1)
{
    int32_t v1, v17, v18, v28, v44, v45;
    uint32_t v2, v8, v9, v10, v12, v14, v29, v35, v36, v37, v39, v41;
    void *v3, *v19, *v30, *v46;
    uint64_t v4, v11, v13, v15, v21, v22, v26, v27, v31, v33, v38, v40, v42, v48, v52, v53;
    struct s_142277e50_32 *v5;
    struct s_1400f7570_0 *v6;
    struct s_142277e50_33 *v7;
    bool v16, v43;
    int64_t v20, v47;
    struct s_142277e50_34 *v23;
    struct s_142277e50_35 *v24, *v25;
    struct s_142277e50_36 *v32;
    struct s_142277e50_37 *v34;
    struct s_142277e50_38 *v49;
    struct s_142277e50_39 *v50, *v51;

    v1 = a1->f0x58_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x50_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142277e50_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b18;
            }
        }
        do {
            v6 = (struct s_1400f7570_0 *)v5->f0x8_64;
            if (v6 != NULL) {
                sub_1400f7570(v6);
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474558f8));
                v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v9 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
                v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
                v11 = v7->f0x20_64;
                v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                v14 = v10 & 0x7f000000;
                v13 = v10 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
                    v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) + 0x100000000) | v13);
                    v16 = v11 == v15;
                    if (__builtin_expect(!!(v11 != v15), 0)) {
                        v11 = v16 ? v11 : v15;
                    } else {
                        break;
                    }
                }
                if (v7->f0x18_64 != 0) {
                    sub_140189080(v7, v6);
                }
            }
            v17 = a1->f0x58_32;
            v5 = (struct s_142277e50_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v18 = v4 + 1;
            if (v18 >= v17) continue;
            v19 = (void *)a1->f0x50_64;
            v20 = (int64_t)v18 + 1;
            for (;;) {
                v5 = ((struct s_142277e50_32 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3) - 8)));
                if (v5 != NULL) break;
                if (v20 < v17) {
                    v20 = v20 + 1;
                } else {
                    break;
                }
            }
            v4 = v20 - 1;
        } while (v5 != NULL);
        v2 = v17;
    }
L_b18:
    a1->f0x24_32 = 0;
    v21 = a1->f0x28_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
        v2 = a1->f0x58_32;
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v22 = 0;
        do {
            v23 = (struct s_142277e50_34 *)a1->f0x68_64;
            v24 = ((struct s_142277b50_35 *)(*(ptr_u *)(a1->f0x50_64 + (v22 << 3))));
            if (((v23 == NULL) | (v24 == NULL)) != 0) goto continue_b28;
            for (;;) {
                v25 = (struct s_142277e50_35 *)v24->f0x10_64;
                if (v23 != NULL) {
                    v24->f0x0_64 = v23->f0x10_64;
                    v23->f0x10_64 = (uint64_t)v24;
                    v23->f0x8_32 = v23->f0x8_32 - 1;
                }
                if (v25 == NULL) break;
                v24 = v25;
                v23 = (struct s_142277e50_34 *)a1->f0x68_64;
            }
            v2 = a1->f0x58_32;
        continue_b28:
            v22 = v22 + 1;
        } while (v22 < v2);
    }
    v26 = a1->f0x50_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x50_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x58_32 = 0;
    v27 = a1->f0x48_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x4c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 60) = 0;
    v28 = a1->f0xa0_32;
    if (v28 < 1) {
        v29 = v28;
    } else {
        v30 = (void *)a1->f0x98_64;
        v31 = 0;
        for (;;) {
            v32 = ((struct s_142277e50_36 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3))));
            if (v32 != NULL) break;
            v31 = v31 + 1;
            if ((uint64_t)v28 == v31) {
                v29 = v28;
                goto L_b51;
            }
        }
        do {
            v33 = v32->f0x8_64;
            if (v33 != 0) {
                v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474558f0));
                v35 = (v33 - v34->f0x0_64) / v34->f0x8_32;
                v36 = ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0x7f000000) | v35) + 0x1000000;
                v37 = (v36 & 0x7f000000) != 0 ? v36 : (v35 & 0xffffff) | 0x1000000;
                v38 = v34->f0x20_64;
                v39 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                v41 = v37 & 0x7f000000;
                v40 = v37 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v34->f0x28_64 + (v40 << 2)) = ((uint32_t)v38 & 0xffffff) | v41;
                    v42 = atomic_cas64((uint64_t)&v34->f0x20_64, v38, ((v38 & 0xffffffff00000000) + 0x100000000) | v40);
                    v43 = v38 == v42;
                    if (v38 != v42) {
                        v38 = v43 ? v38 : v42;
                    } else {
                        break;
                    }
                }
                if (v34->f0x18_64 != 0) {
                    sub_140189080(v34, ((void *)(v33)));
                }
            }
            v44 = a1->f0xa0_32;
            v32 = (struct s_142277e50_36 *)v32->f0x10_64;
            if (v32 != NULL) continue;
            v45 = v31 + 1;
            if (v45 >= v44) continue;
            v46 = (void *)a1->f0x98_64;
            v47 = (int64_t)v45 + 1;
            for (;;) {
                v32 = ((struct s_142277e50_36 *)(*(ptr_u *)(((char *)(v46)) + (v47 << 3) - 8)));
                if (v32 != NULL) break;
                if (v47 < v44) {
                    v47 = v47 + 1;
                } else {
                    break;
                }
            }
            v31 = v47 - 1;
        } while (v32 != NULL);
        v29 = v44;
    }
L_b51:
    if (v29 != 0) {
        v48 = 0;
        do {
            v49 = (struct s_142277e50_38 *)a1->f0xb0_64;
            v50 = ((struct s_142277b50_33 *)(*(ptr_u *)(a1->f0x98_64 + (v48 << 3))));
            if (((v49 == NULL) | (v50 == NULL)) != 0) goto continue_b59;
            for (;;) {
                v51 = (struct s_142277e50_39 *)v50->f0x10_64;
                if (v49 != NULL) {
                    v50->f0x0_64 = v49->f0x10_64;
                    v49->f0x10_64 = (uint64_t)v50;
                    v49->f0x8_32 = v49->f0x8_32 - 1;
                }
                if (v51 == NULL) break;
                v50 = v51;
                v49 = (struct s_142277e50_38 *)a1->f0xb0_64;
            }
            v29 = a1->f0xa0_32;
        continue_b59:
            v48 = v48 + 1;
        } while (v48 < v29);
    }
    v52 = a1->f0x98_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    a1->f0x98_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xa0_32 = 0;
    v53 = a1->f0x90_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    a1->f0x94_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 132) = 0;
    return 0;
}

uint64_t sub_142278240(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    struct s_142278240_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v19;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    struct s_142278240_33 *v14;
    struct s_142278240_34 *v15;
    uint64_t v16;
    uint16_t v18;

    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a3) goto continue_1422782b4;
                if ((v13 | (v7 << 4)) == -1) {
                    return 0;
                }
                if (a2 == 0) {
                    return 0;
                }
                v14 = ((struct s_142278240_33 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
                if (v14 == NULL) {
                    return 0;
                }
                while (v14->f0x0_64 != a3) {
                    v14 = (struct s_142278240_33 *)v14->f0x10_64;
                    if (v14 == NULL) {
                        return 0;
                    }
                }
                v15 = (struct s_142278240_34 *)v14->f0x8_64;
                if (v15 == NULL) {
                    return 0;
                }
                if ((v15->f0x10_8 & 0x10) == 0) {
                    sub_1400f76b0(v15, 0, a4 == 7);
                }
                ((__regs_t (*)(FD_ANYARGS))sub_14526ac10)(v15,   &v16);
                if ((uint8_t)v16 == 0) {
                    return 0;
                }
                v15->f0x10_8 = v15->f0x10_8 | 0x20;
                v17 = ((char *)((void *)v15)) + ((int64_t)a4 << 1);
                v18 = atomic_add16((uint64_t)v17, 1);
                return (uint64_t)v15;
            continue_1422782b4:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return 0;
        }
        v6 = v7 + 1;
    }
}

int32_t sub_142278360(uint32_t a1)
{
    struct s_142278360_32 *v1;
    uint32_t v2, v4;
    struct s_142278360_33 *v3;

    v1 = ((struct s_14017f470_34 *)(*(ptr_u *)&g_149fefaf0));
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_142278360_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_142278360_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_140434070(a1, 0, 0) == 0) {
        return 0;
    }
    v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    return 1;
}

uint64_t sub_1422783c0(struct s_1422783c0_0 *a1, uint32_t a2, int32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1, v10;
    uint64_t v2, v4;
    uint32_t v3, v7;
    struct s_1422783c0_32 *v5;
    struct s_1422783c0_33 *v6;
    struct s_1422783c0_34 *v8;
    void *v9;

    v1 = a5;
    v2 = sub_142ba85c0(a2);
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x58_32;
    v4 = (uint64_t)a2 | 0x200000000;
    if (v3 != 0) {
        v5 = ((struct s_1422783c0_32 *)(*(ptr_u *)(a1->f0x50_64 + ((v4 % v3) << 3))));
        for (; v5 != NULL; v5 = ((struct s_1422783c0_32 *)(v5->f0x10_64))) {
            if (v4 == v5->f0x0_64) {
                v6 = (struct s_1422783c0_33 *)v5->f0x8_64;
                if (v6 != NULL) goto L_b15;
                break;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147455748)));
    v7 = a1->f0x58_32;
    if (v7 != 0) {
        v8 = ((struct s_1422783c0_34 *)(*(ptr_u *)(a1->f0x50_64 + ((v4 % v7) << 3))));
        for (; v8 != NULL; v8 = ((struct s_1422783c0_34 *)(v8->f0x10_64))) {
            if (v4 != v8->f0x0_64) continue;
            v6 = (struct s_1422783c0_33 *)v8->f0x8_64;
            if (v6 == NULL) break;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147455748)));
            goto L_b15;
        }
    }
    v6 = (struct s_1422783c0_33 *)sub_141b0f660(((struct s_140054850_0 *)(a1)), v2, v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147455748)));
    if (v6 == NULL) {
        return 0;
    }
L_b15:
    v6->f0x10_8 = v6->f0x10_8 | 0x20;
    v9 = ((char *)((void *)v6)) + ((int64_t)a3 << 1);
    v10 = atomic_add16((uint64_t)v9, 1);
    if ((uint8_t)a4 == 0 || (v6->f0x10_8 & 0x10) != 0) {
        return (uint64_t)v6;
    }
    sub_1400f76b0(v6, 0, 0);
    return (uint64_t)v6;
}

int32_t sub_1422784e0(uint32_t a1)
{
    struct s_1422784e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422784e0_32 *)sub_14003b530(((struct class_146306520 *)(&g_148004810)), a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    return v2;
}

void sub_142278510(uint8_t a1)
{
    *(uint8_t *)&g_14684d864 = a1;
    return;
}

uint64_t sub_142278520(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147455930 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_1474559c8;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147455970);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147455930))->dtor();
}

int32_t sub_142278560(struct s_142278560_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v12, v13;
    uint32_t v2, v4, v6, v9, v10, v11, v17, v18, v20, v22, v23, v26, v27, v28, v29, v31;
    bool v3;
    void *v5, *v7, *v14, *v19, *v24, *v30;
    struct s_142278560_32 *v15;
    struct s_142278560_33 *v16;
    uint128_t v21, v25;

    v1 = sub_14503f4f0(*(uint32_u *)&g_14ab3ce00, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a2 & 0x3fffff;
    v3 = v2 != 0x3fffff;
    v4 = v3 ? v2 : 0xffffffff;
    if ((*(uint32_u *)(a1->f0x118_64 + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
        return (uint64_t)v4;
    }
    v5 = (void *)a1->f0xc8_64;
    v6 = a1->f0xc4_32;
    if (v6 != 0) {
        v7 = v5;
        v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
        while ((v9 = *(uint32_u *)v7 & 0x3fffff, (uint8_t)(v9 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v9) & v3)) == 0)) {
            if (v8 == 12) goto L_b8;
            v7 = ((char *)(v7)) + 12;
            v8 = v8 - 12;
        }
        if ((uint32_t)(((uint64_t)v7 - (uint64_t)v5) >> 2) * 0xaaaaaaab != -1) {
            return (uint64_t)v6;
        }
    }
L_b8:
    if (__builtin_expect(!!(v6 == a1->f0xc0_32), 0)) {
        v10 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v5 = (void *)sub_144d9c140(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        v11 = a1->f0xc4_32;
        if (v11 != 0) {
            memcpy(v5, ((void *)(a1->f0xc8_64)), ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3));
        }
        v12 = a1->f0xc8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0xc8_64 = (uint64_t)v5;
        a1->f0xc0_32 = v10;
        v13 = a1->f0xc4_32;
    } else {
        v13 = v6;
    }
    a1->f0xc4_32 = (uint32_t)v13 + 1;
    v14 = ((char *)(v5)) + v13 * 12;
    *(uint32_u *)v14 = a2;
    *(uint32_u *)(((char *)(v14)) + 4) = (uint32_t)sub_145245f60(a2);
    v15 = (struct s_142278560_32 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14ab3cdf8)), a2);
    v16 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_147bde278));
    v17 = v16->f0x50_32;
    if (v17 == 0) {
        v1 = 0;
        *(uint8_t *)(((char *)(v14)) + 8) = v1;
        return v1;
    }
    v18 = v15->f0x8_32;
    v19 = (void *)v16->f0x58_64;
    v20 = v17 - 1;
    v21 = (uint8_t)v18 & 0x7f;
    v22 = v18 >> 7;
    for (;;) {
        v23 = v22 & v20;
        v24 = ((char *)(v19)) + (uint64_t)v23 * 144;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) != v18) goto continue_1422786ca;
                v29 = (v23 << 4) | v28;
                if (v29 == -1) {
                    v1 = 0;
                    *(uint8_t *)(((char *)(v14)) + 8) = v1;
                    return v1;
                }
                v30 = ((char *)(v19)) + (uint64_t)(v29 >> 4) * 144;
                v1 = ((uint64_t)v30 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v30)) + ((uint64_t)(v28 & 0xf) << 3) + 21);
                *(uint8_t *)(((char *)(v14)) + 8) = v1;
                return v1;
            continue_1422786ca:
                v31 = (v27 - 1) & v27;
                v27 = v31;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    v1 = 0;
    *(uint8_t *)(((char *)(v14)) + 8) = v1;
    return v1;
}

int32_t sub_142278790(struct s_142278790_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v11, v12;
    void *v2, *v6, *v13, *v18, *v23, *v29;
    uint32_t v3, v4, v8, v9, v10, v16, v17, v19, v21, v22, v25, v26, v27, v28, v30;
    uint8_t v5;
    struct s_142278790_32 *v14;
    struct s_142278790_33 *v15;
    uint128_t v20, v24;

    v1 = sub_14503f4f0(*(uint32_u *)&g_14ab3ce00, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (void *)a1->f0xc8_64;
    v3 = a1->f0xc4_32;
    if (v3 != 0) {
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v2;
        v7 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v4 == 0x3fffff) : (uint32_t)((v4 == v8) & v5)) == 0)) {
            if (v7 == 12) goto L_b7;
            v6 = ((char *)(v6)) + 12;
            v7 = v7 - 12;
        }
        if ((uint32_t)(((uint64_t)v6 - (uint64_t)v2) >> 2) * 0xaaaaaaab != -1) {
            return (uint64_t)v3;
        }
    }
L_b7:
    if (__builtin_expect(!!(v3 == a1->f0xc0_32), 0)) {
        v9 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        v10 = a1->f0xc4_32;
        if (v10 != 0) {
            memcpy(v2, ((void *)(a1->f0xc8_64)), ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a1->f0xc8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xc8_64 = (uint64_t)v2;
        a1->f0xc0_32 = v9;
        v12 = a1->f0xc4_32;
    } else {
        v12 = v3;
    }
    a1->f0xc4_32 = (uint32_t)v12 + 1;
    v13 = ((char *)(v2)) + v12 * 12;
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(((char *)(v13)) + 4) = (uint32_t)sub_145245f60(a2);
    v14 = (struct s_142278790_32 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14ab3cdf8)), a2);
    v15 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_147bde278));
    v16 = v15->f0x50_32;
    if (v16 == 0) {
        v1 = 0;
        *(uint8_t *)(((char *)(v13)) + 8) = v1;
        return v1;
    }
    v17 = v14->f0x8_32;
    v18 = (void *)v15->f0x58_64;
    v19 = v16 - 1;
    v20 = (uint8_t)v17 & 0x7f;
    v21 = v17 >> 7;
    for (;;) {
        v22 = v21 & v19;
        v23 = ((char *)(v18)) + (uint64_t)v22 * 144;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v25 != 0) {
            v26 = (uint16_t)v25;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 3) + 16) != v17) goto continue_1422788cf;
                v28 = (v22 << 4) | v27;
                if (v28 == -1) {
                    v1 = 0;
                    *(uint8_t *)(((char *)(v13)) + 8) = v1;
                    return v1;
                }
                v29 = ((char *)(v18)) + (uint64_t)(v28 >> 4) * 144;
                v1 = ((uint64_t)v29 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v29)) + ((uint64_t)(v27 & 0xf) << 3) + 21);
                *(uint8_t *)(((char *)(v13)) + 8) = v1;
                return v1;
            continue_1422788cf:
                v30 = (v26 - 1) & v26;
                v26 = v30;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
        v21 = v22 + 1;
    }
    v1 = 0;
    *(uint8_t *)(((char *)(v13)) + 8) = v1;
    return v1;
}

int32_t sub_1422789a0(struct s_1422789a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v11, v12;
    void *v2, *v6, *v13, *v17, *v22, *v28;
    uint32_t v3, v4, v8, v9, v10, v15, v16, v18, v20, v21, v24, v25, v26, v27, v29;
    uint8_t v5;
    struct s_1422789a0_32 *v14;
    uint128_t v19, v23;

    v1 = sub_14503f4f0(*(uint32_u *)&g_14a955180, a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (void *)a1->f0xd8_64;
    v3 = a1->f0xd4_32;
    if (v3 != 0) {
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v2;
        v7 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v4 == 0x3fffff) : (uint32_t)((v4 == v8) & v5)) == 0)) {
            if (v7 == 12) goto L_b7;
            v6 = ((char *)(v6)) + 12;
            v7 = v7 - 12;
        }
        if ((uint32_t)(((uint64_t)v6 - (uint64_t)v2) >> 2) * 0xaaaaaaab != -1) {
            return (uint64_t)v3;
        }
    }
L_b7:
    if (__builtin_expect(!!(v3 == a1->f0xd0_32), 0)) {
        v9 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        v10 = a1->f0xd4_32;
        if (v10 != 0) {
            memcpy(v2, ((void *)(a1->f0xd8_64)), ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a1->f0xd8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xd8_64 = (uint64_t)v2;
        a1->f0xd0_32 = v9;
        v12 = a1->f0xd4_32;
    } else {
        v12 = v3;
    }
    a1->f0xd4_32 = (uint32_t)v12 + 1;
    v13 = ((char *)(v2)) + v12 * 12;
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(((char *)(v13)) + 4) = (uint32_t)sub_1408476d0(a2);
    v14 = (struct s_1422789a0_32 *)sub_144fb5500(((struct class_146306520 *)(&g_14a955178)), a2);
    v15 = *(uint32_u *)&g_147bdf620;
    if (v15 == 0) {
        v1 = 0;
        *(uint8_t *)(((char *)(v13)) + 8) = v1;
        return v1;
    }
    v16 = v14->f0x8_32;
    v17 = *(ptr_u *)&g_147bdf628;
    v18 = v15 - 1;
    v19 = (uint8_t)v16 & 0x7f;
    v20 = v16 >> 7;
    for (;;) {
        v21 = v20 & v18;
        v22 = ((char *)(v17)) + (uint64_t)v21 * 144;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 3) + 16) != v16) goto continue_142278ade;
                v27 = (v21 << 4) | v26;
                if (v27 == -1) {
                    v1 = 0;
                    *(uint8_t *)(((char *)(v13)) + 8) = v1;
                    return v1;
                }
                v28 = ((char *)(v17)) + (uint64_t)(v27 >> 4) * 144;
                v1 = ((uint64_t)v28 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v28)) + ((uint64_t)(v26 & 0xf) << 3) + 21);
                *(uint8_t *)(((char *)(v13)) + 8) = v1;
                return v1;
            continue_142278ade:
                v29 = (v25 - 1) & v25;
                v25 = v29;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    v1 = 0;
    *(uint8_t *)(((char *)(v13)) + 8) = v1;
    return v1;
}

int32_t sub_142278bb0(struct s_142278bb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v11, v12;
    void *v2, *v6, *v13, *v17, *v22, *v28;
    uint32_t v3, v4, v8, v9, v10, v15, v16, v18, v20, v21, v24, v25, v26, v27, v29;
    uint8_t v5;
    struct s_142278bb0_32 *v14;
    uint128_t v19, v23;

    v1 = sub_14503f4f0(*(uint32_u *)&g_14a955180, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (void *)a1->f0xd8_64;
    v3 = a1->f0xd4_32;
    if (v3 != 0) {
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v2;
        v7 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v4 == 0x3fffff) : (uint32_t)((v4 == v8) & v5)) == 0)) {
            if (v7 == 12) goto L_b7;
            v6 = ((char *)(v6)) + 12;
            v7 = v7 - 12;
        }
        if ((uint32_t)(((uint64_t)v6 - (uint64_t)v2) >> 2) * 0xaaaaaaab != -1) {
            return (uint64_t)v3;
        }
    }
L_b7:
    if (__builtin_expect(!!(v3 == a1->f0xd0_32), 0)) {
        v9 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        v10 = a1->f0xd4_32;
        if (v10 != 0) {
            memcpy(v2, ((void *)(a1->f0xd8_64)), ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a1->f0xd8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xd8_64 = (uint64_t)v2;
        a1->f0xd0_32 = v9;
        v12 = a1->f0xd4_32;
    } else {
        v12 = v3;
    }
    a1->f0xd4_32 = (uint32_t)v12 + 1;
    v13 = ((char *)(v2)) + v12 * 12;
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(((char *)(v13)) + 4) = (uint32_t)sub_1408476d0(a2);
    v14 = (struct s_142278bb0_32 *)sub_144fb5500(((struct class_146306520 *)(&g_14a955178)), a2);
    v15 = *(uint32_u *)&g_147bdf620;
    if (v15 == 0) {
        v1 = 0;
        *(uint8_t *)(((char *)(v13)) + 8) = v1;
        return v1;
    }
    v16 = v14->f0x8_32;
    v17 = *(ptr_u *)&g_147bdf628;
    v18 = v15 - 1;
    v19 = (uint8_t)v16 & 0x7f;
    v20 = v16 >> 7;
    for (;;) {
        v21 = v20 & v18;
        v22 = ((char *)(v17)) + (uint64_t)v21 * 144;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 3) + 16) != v16) goto continue_142278ced;
                v27 = (v21 << 4) | v26;
                if (v27 == -1) {
                    v1 = 0;
                    *(uint8_t *)(((char *)(v13)) + 8) = v1;
                    return v1;
                }
                v28 = ((char *)(v17)) + (uint64_t)(v27 >> 4) * 144;
                v1 = ((uint64_t)v28 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v28)) + ((uint64_t)(v26 & 0xf) << 3) + 21);
                *(uint8_t *)(((char *)(v13)) + 8) = v1;
                return v1;
            continue_142278ced:
                v29 = (v25 - 1) & v25;
                v25 = v29;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    v1 = 0;
    *(uint8_t *)(((char *)(v13)) + 8) = v1;
    return v1;
}

int32_t sub_142278dc0(struct s_142278dc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v8, v9, v13, v14, v16, v18, v19, v22, v23, v24, v25, v27;
    void *v3, *v6, *v15, *v20, *v26;
    uint8_t v5;
    struct s_142278dc0_32 *v10;
    struct s_142278dc0_33 *v11;
    struct s_142278dc0_34 *v12;
    uint128_t v17, v21;

    v1 = sub_14503f4f0(*(uint32_u *)&g_1493f3670, a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xe8_64;
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v3;
        v7 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v4 == 0x3fffff) : (uint32_t)((v4 == v8) & v5)) == 0)) {
            if (v7 == 12) goto L_b7;
            v6 = ((char *)(v6)) + 12;
            v7 = v7 - 12;
        }
        v9 = (uint32_t)(((uint64_t)v6 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
        if (v9 != -1) {
            return (uint64_t)v9;
        }
    }
L_b7:
    v10 = (struct s_142278dc0_32 *)sub_145ea81e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)));
    v10->f0x0_32 = a2;
    v10->f0x4_32 = (uint32_t)sub_141739920(a2);
    v11 = (struct s_142278dc0_33 *)sub_14003b530(((struct class_146306520 *)(&g_1493f3668)), a2);
    v12 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14800a0f0));
    v13 = v12->f0x48_32;
    if (v13 == 0) {
        v1 = 0;
        v10->f0x8_8 = v1;
        return v1;
    }
    v14 = v11->f0x8_32;
    v15 = (void *)v12->f0x50_64;
    v16 = v13 - 1;
    v17 = (uint8_t)v14 & 0x7f;
    v18 = v14 >> 7;
    for (;;) {
        v19 = v18 & v16;
        v20 = ((char *)(v15)) + (uint64_t)v19 * 144;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != v14) goto continue_142278eee;
                v25 = (v19 << 4) | v24;
                if (v25 == -1) {
                    v1 = 0;
                    v10->f0x8_8 = v1;
                    return v1;
                }
                v26 = ((char *)(v15)) + (uint64_t)(v25 >> 4) * 144;
                v1 = ((uint64_t)v26 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v26)) + ((uint64_t)(v24 & 0xf) << 3) + 21);
                v10->f0x8_8 = v1;
                return v1;
            continue_142278eee:
                v27 = (v23 - 1) & v23;
                v23 = v27;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
        v18 = v19 + 1;
    }
    v1 = 0;
    v10->f0x8_8 = v1;
    return v1;
}

int32_t sub_142278f40(struct s_142278f40_0 *a1, uint32_t a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v8, v9, v13, v14, v16, v18, v19, v22, v23, v24, v25, v27;
    void *v3, *v6, *v15, *v20, *v26;
    uint8_t v5;
    struct s_142278f40_32 *v10;
    struct s_142278f40_33 *v11;
    struct s_142278f40_34 *v12;
    uint128_t v17, v21;

    v1 = sub_14503f4f0(*(uint32_u *)&g_1493f3670, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xe8_64;
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v3;
        v7 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v4 == 0x3fffff) : (uint32_t)((v4 == v8) & v5)) == 0)) {
            if (v7 == 12) goto L_b7;
            v6 = ((char *)(v6)) + 12;
            v7 = v7 - 12;
        }
        v9 = (uint32_t)(((uint64_t)v6 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
        if (v9 != -1) {
            return (uint64_t)v9;
        }
    }
L_b7:
    v10 = (struct s_142278f40_32 *)sub_145ea81e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)));
    v10->f0x0_32 = a2;
    v10->f0x4_32 = (uint32_t)sub_141739920(a2);
    v11 = (struct s_142278f40_33 *)sub_14003b530(((struct class_146306520 *)(&g_1493f3668)), a2);
    v12 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14800a0f0));
    v13 = v12->f0x48_32;
    if (v13 == 0) {
        v1 = 0;
        v10->f0x8_8 = v1;
        return v1;
    }
    v14 = v11->f0x8_32;
    v15 = (void *)v12->f0x50_64;
    v16 = v13 - 1;
    v17 = (uint8_t)v14 & 0x7f;
    v18 = v14 >> 7;
    for (;;) {
        v19 = v18 & v16;
        v20 = ((char *)(v15)) + (uint64_t)v19 * 144;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != v14) goto continue_14227906d;
                v25 = (v19 << 4) | v24;
                if (v25 == -1) {
                    v1 = 0;
                    v10->f0x8_8 = v1;
                    return v1;
                }
                v26 = ((char *)(v15)) + (uint64_t)(v25 >> 4) * 144;
                v1 = ((uint64_t)v26 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v26)) + ((uint64_t)(v24 & 0xf) << 3) + 21);
                v10->f0x8_8 = v1;
                return v1;
            continue_14227906d:
                v27 = (v23 - 1) & v23;
                v23 = v27;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
        v18 = v19 + 1;
    }
    v1 = 0;
    v10->f0x8_8 = v1;
    return v1;
}

int32_t sub_1422790c0(struct s_1422790c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v8;
    void *v2, *v5;
    bool v4;
    uint64_t v6, v10;
    struct s_1422790c0_32 *v9;

    v1 = a1->f0xf4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xf8_64;
        v3 = a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = v2;
        v6 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        while ((v7 = *(uint32_u *)v5 & 0x3fffff, (uint8_t)(v7 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v7) & v4)) == 0)) {
            if (v6 == 12) goto L_b6;
            v5 = ((char *)(v5)) + 12;
            v6 = v6 - 12;
        }
        v8 = (uint32_t)(((uint64_t)v5 - (uint64_t)v2) >> 2) * 0xaaaaaaab;
        if (v8 != -1) {
            return (uint64_t)v8;
        }
    }
L_b6:
    v9 = (struct s_1422790c0_32 *)sub_145ea81e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 240)));
    v9->f0x0_32 = a2;
    v10 = sub_1422784e0(a2);
    v9->f0x4_32 = v10;
    v9->f0x8_8 = 255;
    return v10;
}

int32_t sub_142279170(struct s_142279170_0 *a1, uint32_t a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v8, v9;
    void *v3, *v6;
    uint8_t v5;
    struct s_142279170_32 *v10;

    v1 = sub_14503f4f0(*(uint32_u *)&g_148004818, a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = a1->f0xf4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xf8_64;
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v3;
        v7 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v4 == 0x3fffff) : (uint32_t)((v4 == v8) & v5)) == 0)) {
            if (v7 == 12) goto L_b7;
            v6 = ((char *)(v6)) + 12;
            v7 = v7 - 12;
        }
        v9 = (uint32_t)(((uint64_t)v6 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
        if (v9 != -1) {
            return (uint64_t)v9;
        }
    }
L_b7:
    v10 = (struct s_142279170_32 *)sub_145ea81e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 240)));
    v10->f0x0_32 = a2;
    v1 = sub_1422784e0(a2);
    v10->f0x4_32 = v1;
    v10->f0x8_8 = 255;
    return v1;
}

int32_t sub_142279240(struct s_142279240_0 *a1, uint32_t a2)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v8, v9;
    void *v3, *v6;
    uint8_t v5;
    struct s_142279240_32 *v10;

    v1 = sub_14503f4f0(*(uint32_u *)&g_148004818, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0xf4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xf8_64;
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v3;
        v7 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v4 == 0x3fffff) : (uint32_t)((v4 == v8) & v5)) == 0)) {
            if (v7 == 12) goto L_b7;
            v6 = ((char *)(v6)) + 12;
            v7 = v7 - 12;
        }
        v9 = (uint32_t)(((uint64_t)v6 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
        if (v9 != -1) {
            return (uint64_t)v9;
        }
    }
L_b7:
    v10 = (struct s_142279240_32 *)sub_145ea81e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 240)));
    v10->f0x0_32 = a2;
    v1 = sub_1422784e0(a2);
    v10->f0x4_32 = v1;
    v10->f0x8_8 = 255;
    return v1;
}

void sub_142279310(struct s_142279370_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 344;
    *(uint8_t *)&g_148efed88 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1453b5bc0(((struct s_1453b5bc0_0 *)(a1)));
    sub_144f8dea0(a1);
    sub_144e23f70(((struct s_144e23f70_0 *)(a1)));
    sub_142279370(a1);
    *(uint8_t *)&g_148efed88 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142279370(struct s_142279370_0 *a1)
{
    uint64_t rdi;
    int32_t v1, v3;
    int32_t v2, v7, v19;
    uint64_t v4, v11, v14, v15, v16, v22;
    struct s_142279370_32 *v5;
    uint64_t v6;
    void *v8, *v9, *v13, *v20, *v21;
    uint16_t v10, v12;
    struct s_142279370_33 *v17;
    uint8_t v18;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x24_32;
    if (v1 >= 1) {
        rdi = 0;
        do {
            sub_144e68c60(((struct s_144e68c60_0 *)(*(uint64_u *)(a1->f0x28_64 + (rdi << 3)))));
            rdi = rdi + 1;
        } while ((uint64_t)v1 != rdi);
    }
    v2 = a1->f0x4_32;
    v3 = v2 - 1;
    if (v3 < 0) {
        v4 = v2;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1474558f8));
        local_58 = (uint64_t)a1;
        v6 = (uint32_t)v3;
        v4 = v2;
        v7 = v2;
        for (;;) {
            v8 = (void *)a1->f0x8_64;
            v9 = ((char *)(v8)) + (v6 << 1);
            v10 = *(uint16_u *)v9;
            v11 = (~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & v5->f0x30_32) != 0 ? 0 : v10 * v5->f0x8_32 + v5->f0x0_64;
            v12 = *(uint16_u *)(v11 + 32);
            if (v12 != 0) {
                local_48 = v4;
                v13 = *(ptr_u *)(v11 + 24);
                v14 = (uint32_t)v12 << 3;
                local_50 = (uint64_t)v8;
                v15 = (rdi & 0xffffffffffffff00) | 1;
                v16 = 0;
                do {
                    if (((uint8_t)v15 & 1) == 0) {
                        v15 = 0;
                    } else {
                        v17 = ((struct s_140026270_2 *)(*(ptr_u *)(((char *)(v13)) + v16)));
                        v15 = (uint32_t)sub_144e241a0(v17->f0x0_32, v17->f0x8_32);
                    }
                    v16 = v16 + 8;
                } while (v14 != v16);
                v18 = (uint8_t)v15 | ((uint8_t)sub_144e68f40(*(uint8_t *)(v11 + 16)) ^ 1);
                rdi = (v15 & 0xffffffffffffff00) | v18;
                if (v18 == 0) goto continue_b15;
            }
            if ((uint32_t)v4 != v7) {
                *(uint16_u *)v9 = *(uint16_u *)(((char *)(v8)) + ((uint64_t)((uint32_t)v4 - 1) << 1));
                v4 = a1->f0x4_32;
            }
            v19 = (uint32_t)v4 - 1;
            a1->f0x4_32 = v19;
            v4 = v19;
        continue_b15:
            if (v6 > 0) {
                v7 = v6;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    if ((void *)a1 == &g_147455900) {
        return;
    }
    *(uint32_u *)&g_147455904 = 0;
    if ((uint32_t)v4 == 0) {
        return;
    }
    v20 = (void *)a1->f0x8_64;
    v21 = *(ptr_u *)&g_147455908;
    v22 = (uint64_t)(uint32_t)v4 << 1;
    if (*(uint32_u *)&g_147455900 < (uint32_t)v4) {
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        *(uint64_u *)&g_147455908 = 0;
        *(uint32_u *)&g_147455900 = 0;
        v21 = (void *)sub_144d9c140(2, v22);
        *(ptr_u *)&g_147455908 = v21;
        if (v21 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_147455900 = v4;
    }
    memcpy(v21, v20, v22);
    *(uint32_u *)&g_147455904 = v4;
    return;
}

int8_t sub_142279530(struct s_142279530_0 *a1, struct s_142279530_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v12, v13;
    uint8_t v2, v7;
    void *v4, *v11, *v14;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14800481c << 3)) + 8), &local_1c, a2->f0x0_32);
    v1 = local_1c;
    local_20 = v1;
    if ((uint8_t)sub_144e51f40(v1) != 0) {
        if ((uint8_t)sub_144da2360(&local_20) == 0) {
            return 0;
        }
    }
    if ((uint16_t)sub_14503f5a0(&local_20) != 0) {
        v2 = (uint8_t)sub_144da2360(&local_20);
    } else if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_148004818, a2->f0x0_32) != 0) {
        v2 = (uint8_t)sub_144da2360(&local_20);
    } else if ((uint8_t)sub_14503f530(&local_20, 241) == 0) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_144da2360(&local_20);
    }
    v3 = a2->f0x0_32 & 0x3fffff;
    v4 = (void *)a1->f0x148_64;
    v5 = v3 != 0x3fffff ? v3 : 0xffffffff;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v5 >> 5) << 2));
    v7 = 1;
    if (v2 == (uint8_t)((v6 >> (v5 & 0x1f)) & 1)) {
        return v7;
    }
    v8 = a2->f0x4_32;
    if (v2 == 0) {
        a1->f0x10c_32 = a1->f0x10c_32 - v8;
        a1->f0x100_32 = a1->f0x100_32 - v8;
        v9 = a2->f0x0_32 & 0x3fffff;
        v10 = v9 != 0x3fffff ? v9 : 0xffffffff;
        v11 = ((char *)(v4)) + ((uint64_t)(v10 >> 5) << 2);
        *(uint32_u *)v11 = *(uint32_u *)v11 & rol32(0xfffffffe, (uint8_t)v10 & 0x1f);
        return v7;
    }
    a1->f0x100_32 = a1->f0x100_32 + v8;
    a1->f0x10c_32 = a1->f0x10c_32 + v8;
    v12 = a2->f0x0_32 & 0x3fffff;
    v13 = v12 != 0x3fffff ? v12 : 0xffffffff;
    v14 = ((char *)(v4)) + ((uint64_t)(v13 >> 5) << 2);
    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
    return v7;
}

void sub_142279690(uint32_t a1)
{
    struct s_142277b50_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_14591efb0_0 *v3;

    if (__builtin_expect(!!(a1 == 1), 0)) {
        v1 = ((struct s_142277b50_0 *)(*(ptr_u *)&g_14ab7f638));
        if (v1 != NULL) {
            sub_142277b50(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474558f0));
        *(uint64_u *)&g_14ab7f638 = 0;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14591efb0(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474558f8));
        *(uint64_u *)&g_1474558f0 = 0;
        if (v3 != NULL) {
            sub_14591efb0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
        }
        *(uint64_u *)&g_1474558f8 = 0;
    } else if (a1 == 4) {
        sub_142277e50(((struct s_142277b50_0 *)(*(uint64_u *)&g_14ab7f638))); return;
    }
    return;
}

int8_t sub_142279740(void)
{
    sub_145b93960(2);
    return 1;
}

void sub_142279760(void)
{
    struct s_142279760_32 *v1;
    void *v2;
    int32_t v3;
    int64_t v4;
    struct s_142279760_33 *v5;

    v1 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_14ab7f638));
    v2 = ((char *)((void *)v1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = v1->f0x24_32;
    if (v3 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
    }
    v4 = (uint64_t)(uint32_t)(v3 - 1) + 1;
    for (;;) {
        v5 = ((struct s_140007b80_0 *)(*(ptr_u *)(v1->f0x28_64 + (v4 << 3) - 8)));
        if ((v5->f0x0_64 | v5->f0x8_64) == 0) {
            sub_1400f7640(((struct s_1400f7640_0 *)(v5)));
        }
        if (v4 > 1) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

void sub_1422797c0(uint32_t a1)
{
    if (a1 != 8 || *(uint8_t *)&g_14684d864 != 1) {
        return;
    }
    sub_142279760();
    sub_140abe370();
    sub_140abe330();
    sub_140abe3b0(); return;
}
