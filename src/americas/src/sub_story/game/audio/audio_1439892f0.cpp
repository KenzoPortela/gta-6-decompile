#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439892f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/frontend/frontend_140471f00.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/stats/stats_140b47ee0.h"
#include "americas/src/sub_story/game/system/system_141fcb7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dbcf10.h"
#include "americas/src/sub_story/game/peds/peds_142dbe0f0.h"
#include "americas/src/sub_story/game/peds/peds_143989710.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/peds/peds_144f7b660.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_14537bf80.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b38e0.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"
#include "americas/src/sub_story/game/network/network_1455c2b80.h"
#include "americas/src/sub_story/game/network/network_1455c2ba0.h"

uint64_t class_14651e490::vf32(uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm2;
    uint128_t v1, v3, v40;
    void *v2, *v4, *v5, *v7, *v29, *v34, *v43, *v53;
    uint64_t v6, v21, v24, v28, v32, v35, v42;
    uint8_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v25, v26, v27, v36, v37, v44,
        v45, v46, v47, v48, v49, v50;
    struct s_1439892f0_32 *v10;
    struct s_1439892f0_33 *v23;
    struct s_142dbe0f0_0 *v30;
    uint32_t v31, v33;
    float v38, v39, v54, v55;
    struct s_140471f00_0 *v41;
    struct s_1439892f0_34 *v51;
    struct s_1439892f0_35 *v52;
    uint128_t local_a8;
    uint8_t local_98[36];
    uint8_t local_60[32];

    if (this->f0x660_8 != 1) {
        if ((this->f0x214_32 >> 19) & 1) {
            v1 = 0;
        } else {
            v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
        }
        v2 = ((char *)((void *)this)) + 1616;
        *(uint128_t *)v2 = v_fadd32x4(v1, *(uint128_u *)v2);
    } else {
        if ((this->f0x214_32 >> 19) & 1) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
        }
        *(uint128_t *)(((char *)((void *)this)) + 1616) = v3;
        this->f0x660_8 = 0;
    }
    v4 = (void *)this->f0x30_64;
    v5 = (void *)a6;
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v7 = ((char *)(v4)) + v6;
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 != 30) {
        v9 = v8;
        v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v9 << 3) + 160)));
    } else {
        v11 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v11 != 30) {
            v12 = v11;
            v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v12 << 3) + 160)));
        } else {
            v13 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v13 != 30) {
                v14 = v13;
                v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v14 << 3) + 160)));
            } else {
                v15 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v15 != 30) {
                    v16 = v15;
                    v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v16 << 3) + 160)));
                } else {
                    v17 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v17 != 30) {
                        v18 = v17;
                        v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v18 << 3) + 160)));
                    } else {
                        v19 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v19 != 30) {
                            v20 = v19;
                            v10 = ((struct s_140675b60_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v20 << 3) + 160)));
                        } else {
                            v10 = NULL;
                        }
                    }
                }
            }
        }
    }
    v21 = this->f0x8_64;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v5 = 0;
    v22 = *(uint8_t *)(((char *)(v4)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v22 == 30) {
        v23 = (struct s_1439892f0_33 *)(uint64_t)v22;
    } else {
        v23 = ((struct s_1439892f0_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v22 << 3) + 160)));
        if (v23 != NULL) {
            v24 = sub_144edeee0(((struct s_140003a10_33 *)(v23->f0x1b8_64)));
            v25 = ((uint8_t)v24 ^ 1) | (uint8_t)a2;
            if (v25 != 0) {
                v23 = (struct s_1439892f0_33 *)((v24 & 0xffffffffffffff00) | v25);
            } else {
                v23 = (struct s_1439892f0_33 *)sub_141fcb7b0(v4);
                if ((uint8_t)(uint64_t)v23 == 0) {
                    *(uint8_t *)v5 = 1;
                    return (uint64_t)v23;
                }
                xmm2 = __clobbered_xmm2;
            }
        }
    }
    v5 = (void *)a7;
    v26 = v10->f0x119_8;
    if ((v26 & 0x10) != 0) {
        v27 = (v26 >> 4) & 1;
        *(uint8_t *)v5 = v27;
        return ((uint64_t)v23 & 0xffffffffffffff00) | v27;
    }
    if (v10->f0x116_8 == 0) {
        if (((v10->f0x11a_8 | v26) & 8) == 0) {
            v27 = (v26 >> 4) & 1;
            *(uint8_t *)v5 = v27;
            return ((uint64_t)v23 & 0xffffffffffffff00) | v27;
        }
    } else if ((v26 & 8) == 0) {
        v27 = (v26 >> 4) & 1;
        *(uint8_t *)v5 = v27;
        return ((uint64_t)v23 & 0xffffffffffffff00) | v27;
    }
    if ((uint8_t)a2 != 0) {
        v23 = (struct s_1439892f0_33 *)sub_144e9b250(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0)));
        if ((uint8_t)(uint64_t)v23 != 0) {
            *(uint8_t *)v5 = 1;
            return (uint64_t)v23;
        }
    }
    v28 = v21 & 0xfffffffffffffff0;
    *(uint8_t *)a3 = 1;
    *(uint8_t *)a4 = 1;
    v29 = (void *)(v28 + 156);
    sub_1455b38e0(((struct s_140486050_35 *)(sub_144e726b0(*(uint32_u *)v29))), 1);
    v30 = (struct s_142dbe0f0_0 *)sub_1455c2b30(*(uint32_u *)v29);
    if (v30 != NULL) {
        sub_142dbe0f0(v30);
        xmm2 = __clobbered_xmm2;
    }
    sub_1455c2b80(this);
    v31 = this->f0x218_32;
    if ((*(uint8_t *)(v28 + 233) & 1) != 0) {
        v32 = v31;
    } else {
        v33 = v31 & 0xfdffffff;
        this->f0x218_32 = v33;
        v32 = v33;
    }
    v34 = (void *)a5;
    v35 = sub_144f7b660(v32);
    v36 = v10->f0x119_8;
    v37 = v36;
    if ((uint8_t)v35 == 0 && (v36 & 4) != 0) {
        v38 = *(float_u *)v34;
        xmm2 = v10->f0x10c_32;
        *(uint32_u *)v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 <= 0.0f), (uint128_t)as_u32(v38), xmm2);
        v37 = v10->f0x119_8;
    }
    v10->f0x119_8 = v37 | 4;
    if ((int8_t)this->f0x211_8 >= 0) {
        v39 = this->f0x974_f32 - this->f0x970_f32;
        if ((uint8_t)sub_14537bf80(this->f0x8_64, ((void *)(this->f0x30_64)), v39) == 0) {
            xmm2 = (uint128_t)as_u32(v39);
        } else {
            sub_144f97b70(v4, local_98);
            if (*(uint8_t *)local_98 != 0) {
                v40 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_140b47ee0)(this, *(uint32_u *)v34,   &v40);
            }
            sub_1406cf950(this, *(uint32_u *)v34, v40);
            xmm2 = __clobbered_xmm2;
        }
    }
    v41 = (struct s_140471f00_0 *)sub_1455c2ba0(*(uint32_u *)v29);
    if (v41 != NULL) {
        sub_140471f00(v41);
        xmm2 = __clobbered_xmm2;
    }
    v42 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v43 = ((char *)(v4)) + v42;
    v44 = *(uint8_t *)(((char *)(v43)) + 24);
    if (v44 != 30) {
        v45 = v44;
    } else {
        v46 = *(uint8_t *)(((char *)(v43)) + 25);
        if (v46 != 30) {
            v45 = v46;
        } else {
            v47 = *(uint8_t *)(((char *)(v43)) + 26);
            if (v47 != 30) {
                v45 = v47;
            } else {
                v48 = *(uint8_t *)(((char *)(v43)) + 27);
                if (v48 != 30) {
                    v45 = v48;
                } else {
                    v49 = *(uint8_t *)(((char *)(v43)) + 28);
                    if (v49 != 30) {
                        v45 = v49;
                    } else {
                        v50 = *(uint8_t *)(((char *)(v43)) + 29);
                        if (v50 == 30) goto L_b54;
                        v45 = v50;
                    }
                }
            }
        }
    }
    v51 = ((struct s_1439892f0_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v45 << 3) + 160)));
    if (v51 != NULL) {
        v52 = (struct s_1439892f0_35 *)v51->f0xe8_64;
        if (v52 != NULL) {
            v53 = ((char *)((void *)v52)) + (((uint32_t)v52->f0x30_8 ^ 1) << 4);
            if (*(uint8_t *)(((char *)(v53)) + 30) >= 2) {
                sub_14428c2f0(v52, &local_a8, xmm2);
                v54 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v53)) + 24);
                v55 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v53)) + 28) * 255.0f;
                *(ptr_u *)local_60 = local_98;
                *(ptr_u *)&local_60[8] = (void *)sub_143989710;
                *(ptr_u *)&local_60[16] = (void *)sub_1405591b0;
                *(uint64_u *)local_98 = v28;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                *(uint128_t *)&local_98[16] = local_a8;
                *(float_u *)&local_98[32] = v54 / v55;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            }
        }
    }
L_b54:
    v23 = (struct s_1439892f0_33 *)sub_144e6ea40(*(uint32_u *)v29);
    if (v23 == NULL) {
        return (uint64_t)v23;
    }
    v23 = (struct s_1439892f0_33 *)sub_144f7b6b0(((struct s_140007210_32 *)(v23)), 0);
    return (uint64_t)v23;
}
