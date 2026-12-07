#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4b00.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"

int32_t sub_144ff4b00(struct s_144ff4b00_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v8, *v26, *v28, *v34, *v36;
    struct s_144ff4b00_33 *v3;
    uint8_t v4, v7;
    uint16_t v5, v6;
    bool v9;
    uint32_t v10, v11, v27, v35, v40, v41, v42, v43, v53;
    uint64_t v12, v29, v31, v37, v39;
    float v13, v15, v17, v18, v19, v21, v24, v33, v44, v45, v46, v47, v50, v52;
    struct s_144ff4b00_34 *v14, *v16, *v20, *v22, *v48;
    struct s_144ff4b00_37 *v23;
    struct s_144ff4b00_38 *v25;
    struct s_1402c4ea0_0 *v30;
    struct s_144ff4b00_39 *v32;
    struct s_1402c4ea0_0 *v38;
    struct s_144ff4b00_35 *v49;
    struct s_144ff4b00_36 *v51;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[24];

    a1->f0x1a_8 = a1->f0x1a_8 & 0xfb;
    local_fc = a2;
    v1 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (*(uint8_t *)(v1 + 16) == 6) {
        v2 = v1 + 156;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfb;
    }
    a1->f0x19_8 = a1->f0x19_8 & 0xfd;
    a1->f0x1e_8 = a1->f0x1e_8 & 0xfe;
    v3 = (struct s_144ff4b00_33 *)a1->f0x20_64;
    if (v3 != NULL) {
        v4 = (v3->f0x26e_8 & 2) >> 1;
    } else {
        v4 = 0;
    }
    sub_144ff4fe0(a1, local_d0);
    v5 = *(uint16_u *)*(uint64_u *)&local_d0[16];
    v6 = *(uint16_u *)*(uint64_u *)&local_d0[8];
    v7 = v6 != 0;
    if ((v6 | v5) == 0) {
        a1->f0xe4_64 = 0;
        *(v256_u *)&a1->f0xb0_64 = v256(0, 0, 0, 0);
    } else {
        v8 = *(ptr_u *)local_d0;
        v9 = v4 != 0;
        if (v9) {
            v10 = v6;
            v11 = v5;
            v12 = 0;
            v13 = 0.0f;
            v14 = NULL;
            v15 = 0.0f;
            v16 = NULL;
            v17 = 0.0f;
            v18 = 0.0f;
            v19 = 0.0f;
            v20 = NULL;
            v21 = 0.0f;
            do {
                v22 = v8 + ((uint32_t)((uint64_t)(uint16_t)((uint16_t)v10 == 0 ? v11 : v10) * 9) << 4);
                if (*(uint64_u *)((void *)v22 + 8) != 0) {
                    local_e8 = v12;
                    v13 = v13 + *(float_u *)((void *)v22 + 32);
                    v23 = *(ptr_u *)((void *)v22 + 16);
                    local_e0 = (uint64_t)v22;
                    if (v23 == NULL) {
                        v24 = v17;
                    } else {
                        v24 = v23->f0x58_f32;
                        v25 = *(ptr_u *)&g_14abbf348;
                        local_f8 = (uint64_t)v14;
                        v26 = (void *)v25->f0x28_64;
                        v16 = v24 >= v15 ? v22 : v16;
                        if ((v7 & 1) == 0) {
                            v27 = v22->f0x0_32;
                        } else {
                            v27 = v22->f0x4_32;
                        }
                        v28 = v26 + ((uint32_t)(uint16_t)v27 << 4);
                        if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) {
                            local_f0 = 0;
                        } else {
                            local_f0 = *(uint64_u *)v28;
                        }
                        v15 = f32_max_x86(v24, v15);
                        v29 = sub_1402c4ea0(a1);
                        v30 = (struct s_1402c4ea0_0 *)local_f0;
                        local_d8 = v29;
                        v31 = sub_1402c4ea0(v30);
                        if (local_d8 == v31) {
                            v22 = (struct s_144ff4b00_34 *)local_e0;
                            v14 = (struct s_144ff4b00_34 *)local_f8;
                            v12 = local_e8;
                            v24 = v17;
                        } else {
                            v12 = local_e8;
                            v22 = (struct s_144ff4b00_34 *)local_e0;
                            if (!(v24 >= v17)) {
                                v14 = (struct s_144ff4b00_34 *)local_f8;
                                v24 = v17;
                            } else {
                                v14 = v22;
                            }
                        }
                    }
                    v18 = v18 + v22->f0x24_f32;
                    v32 = (struct s_144ff4b00_39 *)v22->f0x18_64;
                    if (v32 == NULL) {
                        v17 = v24;
                    } else {
                        v33 = v32->f0x5c_f32;
                        v34 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v20 = v33 >= v19 ? v22 : v20;
                        if ((v7 & 1) == 0) {
                            v35 = v22->f0x0_32;
                        } else {
                            v35 = v22->f0x4_32;
                        }
                        v36 = v34 + ((uint32_t)(uint16_t)v35 << 4);
                        if (*(uint16_u *)(v36 + 8) != (uint16_t)(v35 >> 16)) {
                            local_f8 = 0;
                        } else {
                            local_f8 = *(uint64_u *)v36;
                        }
                        v19 = f32_max_x86(v33, v19);
                        v37 = sub_1402c4ea0(a1);
                        v38 = (struct s_1402c4ea0_0 *)local_f8;
                        local_f0 = v37;
                        v39 = sub_1402c4ea0(v38);
                        if (local_f0 == v39) {
                            v7 = (uint8_t)(uint64_t)v14;
                            v12 = local_e8;
                            v17 = v24;
                        } else if (!(v33 >= v21)) {
                            v7 = (uint8_t)(uint64_t)v14;
                            v12 = local_e8;
                            v17 = v24;
                        } else {
                            v7 = (uint8_t)(uint64_t)v14;
                            v12 = local_e0;
                            v17 = v24;
                            v21 = v33;
                        }
                    }
                }
                if ((uint16_t)v10 != 0) {
                    v10 = *(uint16_u *)(v8 + ((uint32_t)((uint64_t)(uint16_t)v10 * 9) << 4) + 82);
                } else {
                    v10 = 0;
                    v11 = *(uint16_u *)(v8 + ((uint32_t)((uint64_t)(uint16_t)v11 * 9) << 4) + 86);
                }
                v7 = (uint16_t)v10 != 0;
            } while (((uint16_t)v10 | (uint16_t)v11) != 0);
            v40 = as_u32(v13);
            v41 = as_u32(v18);
        } else {
            v42 = v6;
            v43 = v5;
            v44 = 0.0f;
            v45 = 0.0f;
            v46 = 0.0f;
            v47 = 0.0f;
            v16 = NULL;
            v20 = NULL;
            do {
                v48 = v8 + ((uint32_t)((uint64_t)(uint16_t)((uint16_t)v42 == 0 ? v43 : v42) * 9) << 4);
                if (*(uint64_u *)((void *)v48 + 8) != 0) {
                    v49 = *(ptr_u *)((void *)v48 + 16);
                    if (v49 != NULL) {
                        v50 = v49->f0x58_f32;
                        if (v50 >= v44) {
                            v44 = v50;
                            v16 = v48;
                        }
                    }
                    v45 = v45 + *(float_u *)((void *)v48 + 32);
                    v46 = v46 + v48->f0x24_f32;
                    v51 = (struct s_144ff4b00_36 *)v48->f0x18_64;
                    if (v51 != NULL) {
                        v52 = v51->f0x5c_f32;
                        if (v52 >= v47) {
                            v47 = v52;
                            v20 = v48;
                        }
                    }
                }
                if ((uint16_t)v42 != 0) {
                    v42 = *(uint16_u *)(v8 + ((uint32_t)((uint64_t)(uint16_t)v42 * 9) << 4) + 82);
                } else {
                    v42 = 0;
                    v43 = *(uint16_u *)(v8 + ((uint32_t)((uint64_t)(uint16_t)v43 * 9) << 4) + 86);
                }
            } while (((uint16_t)v42 | (uint16_t)v43) != 0);
            v14 = NULL;
            v12 = 0;
            v40 = as_u32(v45);
            v41 = as_u32(v46);
        }
        a1->f0xb0_64 = (uint64_t)v16;
        a1->f0xb8_64 = (uint64_t)v20;
        if (v9) {
            a1->f0xc0_64 = (uint64_t)v14;
            a1->f0xc8_64 = v12;
        } else {
            a1->f0xc0_64 = (uint64_t)v16;
            a1->f0xc8_64 = (uint64_t)v20;
        }
        a1->f0xe4_32 = v40;
        if (v16 != NULL) {
            a1->f0xdc_32 = local_fc;
        }
        a1->f0xe8_32 = v41;
        if (v20 != NULL) {
            a1->f0xe0_32 = local_fc;
        }
    }
    a1->f0xf0_8 = (a1->f0xf0_8 & 0xfe) | v4;
    v53 = *(uint32_u *)&g_149dd71a8 & 0x7fffffff;
    a1->f0xec_32 = (a1->f0xec_32 & 0x80000000) | v53;
    a1->f0x18_8 = a1->f0x18_8 & 0xfd;
    return v53;
}
