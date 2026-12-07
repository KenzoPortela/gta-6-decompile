#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14165ea80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_1412468a0.h"
#include "americas/src/sub_story/game/audio/audio_1421065a0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

int8_t class_146656b30::vf21()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_14165eab0(this);
    sub_144ecf9b0();
    return 1;
}

void sub_14165eab0(struct class_146656b30 *a1)
{
    uint64_t v1, v2, v3, v18, v24, v42;
    void *v4, *v21, *v23, *v25, *v43;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_14165eab0_33 *v12;
    struct class_1463ce850 *v13;
    struct s_1411b5100_1 *v14;
    struct class_14669c498 *v15;
    struct s_14165eab0_38 *v16, *v19;
    uint32_t v17, v26, v32, v36, v37, v38;
    uint16_t v20;
    bool v22;
    struct s_14165eab0_34 *v27;
    struct s_140316b40_1 *v28;
    struct s_140315fb0_0 *v29;
    struct class_14633aab0 *v30;
    struct class_14633ab10 *v31;
    struct class_1466d09d0 *v33;
    struct class_14633d7c0 *v34;
    struct s_14165eab0_39 *v35;
    struct s_14165eab0_36 *v39;
    struct s_14165eab0_37 *v40;
    struct s_144d9f880_0 *v41;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[8];

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144d9fa40(*(uint32_u *)v1);
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) goto L_b9;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = ((struct s_140001140_32 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
        if (v12 != NULL) {
            sub_1411b34d0(((void *)(v12->f0x8_64)));
        }
    }
L_b9:
    if ((int32_t)(a1->f0xd0_32 << 7) > 67108863) {
        sub_14461f8f0(a1);
    } else if (a1->f0x498_64 == 0) {
        v13 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v14 = (struct s_1411b5100_1 *)v13->vt->vf9(v13, 0x5ad1d1d6, 0x5f5f00a3);
        if (v14 != NULL) {
            v15 = (struct class_14669c498 *)sub_144f97130(128);
            if (v15 == NULL) {
                sub_140433170(local_a8);
            } else {
                ((struct class_1466950a0 *)((struct class_1466950a0 *)v15))->ctor();
                v15->vt = ((struct class_14669c498_vtbl *)((void *)&g_14669c498));
                v15->f0x20_64 = 0;
                v15->f0x28_32 = 0;
                v15->f0x18_8 = 1;
                v15->f0x38_64 = 0;
                v15->f0x40_32 = 0;
                v15->f0x30_8 = 1;
                *(uint128_u *)(((char *)((void *)v15)) + 72) = 0;
                sub_1411b3760(v15);
                sub_1400f2130(local_a8, v15);
            }
            v16 = (struct s_14165eab0_38 *)a1->f0x498_64;
            a1->f0x498_64 = *(uint64_u *)local_a8;
            if (v16 != NULL) {
                v17 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            }
            sub_1411b5100(((struct class_14669c498 *)(a1->f0x498_64)), v14);
            v18 = sub_144da28f0(*(uint32_u *)v1);
            v19 = (struct s_14165eab0_38 *)a1->f0x498_64;
            v19->f0x5c_32 = *(uint32_u *)(g_14a951430 + ((uint64_t)((uint8_t)v18 ^ 1) << 2));
            if (v19->f0x2a_16 <= 255) {
                v20 = v19->f0x28_16;
                v21 = (void *)v19->f0x20_64;
                v22 = v20 == 256;
                v23 = (void *)sub_144d9c140(4, 4096);
                v24 = (uint32_t)v20 << 4;
                memcpy(v23, v21, v24);
                if (((v23 == NULL) | v22) == 0) {
                    do {
                        v25 = ((char *)(v23)) + v24;
                        *(uint64_u *)v25 = 0x3f80000000000000;
                        *(uint32_u *)(((char *)(v25)) + 8) = 0xffffffff;
                        v24 = v24 + 16;
                    } while (v24 != 4096);
                }
                if (v21 != NULL) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
                v19->f0x2a_16 = 256;
                v19->f0x20_64 = (uint64_t)v23;
            }
        }
    }
    v26 = *(uint32_u *)v1;
    v27 = (struct s_14165eab0_34 *)sub_144dd7540(v26);
    if (v27 != NULL) {
        v28 = (struct s_140316b40_1 *)v27->f0x888_64;
        if (v28 != NULL) {
            v29 = (struct s_140315fb0_0 *)sub_14531ddb0(v26);
            if (v29 != NULL) {
                local_b8 = 0;
                sub_140316b40(((struct s_140316b40_0 *)(local_a8)), v28, 0x34c53e77, &local_b8, 7, 3, 5000, 0x4e41e7bc);
                ((uint64_t (*)(FD_ANYARGS))sub_1451d3090)(v29, local_a8, 0x34c53e77);
                a1->f0x4dc_8 = a1->f0x4dc_8 | 0x20;
            }
        }
    }
    v30 = (struct class_14633aab0 *)a1->f0x2c8_64;
    sub_14112fc80(v30, local_a8, 0x77a848c7);
    v31 = (struct class_14633ab10 *)a1->f0x2b8_64;
    if (v31 == NULL) {
        if (v30 == NULL) goto L_b44;
    } else if (v31->f0x24_8 == 0) goto L_b44;
    v32 = *(uint32_u *)local_a8;
    if (v32 != 0 && v32 != 0x64f6b6e3 && v30 != NULL) {
        sub_14112fc80(v30, &local_bc, 0xb1c2ef61);
        if (local_bc != 0) {
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v33 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (v33 != NULL) {
                        ((struct class_1466d09d0 *)(v33))->ctor();
                        v34 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v34 != NULL) {
                            v34->f0x8_64 = 0x100000001;
                            v34->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v34->f0x10_64 = (uint64_t)v33;
                        }
                    } else {
                        v34 = NULL;
                    }
                    v35 = ((struct class_14669c498 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v35 != NULL) {
                        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
                        if (v36 == 1) {
                            VCALL(v35, 1)(v35);
                            v37 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
                            if (v37 == 1) {
                                VCALL(v35, 2)(v35);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v33;
                    *(ptr_u *)&g_14abcdcb0 = v34;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v38 = local_bc;
            v39 = ((struct s_14165eab0_36 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
            v40 = (struct s_14165eab0_37 *)sub_1400ff260(((struct s_1400262f0_0 *)(v39->f0x10_64)), v39->f0x18_16, v38);
            if (v40 != NULL) {
                v41 = (struct s_144d9f880_0 *)VCALL(v40, 7)(v40, __noarg, v38);
                if ((uint8_t)sub_144d9f880(v41, ((void *)(*(uint64_u *)&g_146da8a70))) != 0) {
                    if ((int32_t)(a1->f0xd0_32 << 7) > 67108863) {
                        sub_1412468a0(a1, ((struct s_140261fe0_0 *)(v40)));
                    } else {
                        sub_1421065a0(a1, ((struct s_141fcf810_32 *)(v40)));
                    }
                }
            }
        }
    }
L_b44:
    v42 = sub_144e63d10(*(uint32_u *)v1);
    if (v42 != 0 && (*(uint8_t *)(v42 + 564) & 0x40) != 0) {
        v43 = (void *)(v42 + 545);
        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x10;
    }
    return;
}
