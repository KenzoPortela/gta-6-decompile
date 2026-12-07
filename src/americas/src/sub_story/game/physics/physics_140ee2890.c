#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140ee2890.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

uint64_t sub_140ee2890(struct s_140ee2890_0 *a1, struct s_140ee2890_1 *a2)
{
    uint16_t v1, v10, v11, v12, v19, v20, v37;
    uint32_t v2;
    uint64_t v3, v8, v13, v14, v15, v23, v30;
    struct s_140ee2890_32 *v4;
    uint8_t v5, v9, v24, v25, v39, v40;
    struct s_140ee2890_34 *v6;
    struct s_140ee2890_36 *v7;
    void *v16, *v38, *v42;
    struct s_140ee2890_38 *v17;
    struct s_140ee2890_39 *v18;
    struct s_140ee2890_42 *v21, *v41;
    struct s_140ee2890_41 *v22;
    struct s_140ee2890_1 *v26, *v36;
    int32_t v27, v28;
    struct s_140ee2890_43 *v29, *v31, *v33;
    struct s_140ee2890_44 *v32, *v34;
    int16_t v35;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1->f0x18_16;
    v2 = a2->f0x10_32;
    local_60 = (uint64_t)a1;
    if (((v1 == 0xfffe) | (v2 == 0)) == 0) {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
            v5 = 0;
        } else {
            v6 = *(ptr_u *)v3;
            if (v6 == NULL) {
                v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                v5 = 0;
            } else {
                v7 = *(ptr_u *)(v6->f0x8_64 + 32);
                if (v7 == NULL) {
                    v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                    v5 = 0;
                } else if (v7->f0x10_8 != 6) {
                    v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                    v5 = v4 != NULL;
                } else {
                    v8 = sub_1403dc2f0(v6, v1);
                    a1 = (struct s_140ee2890_0 *)local_60;
                    if ((uint16_t)v8 == 0xffff) {
                        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                        v5 = 0;
                    } else if ((uint16_t)v8 >= v7->f0x9a_16) {
                        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                        v5 = 0;
                    } else if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)(uint16_t)v8 << 3)) != 0) {
                        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                        v5 = v4 != NULL;
                    } else {
                        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
                        v5 = 0;
                    }
                }
            }
        }
    } else {
        v4 = (struct s_140ee2890_32 *)a1->f0x0_64;
        v5 = v4 != NULL;
    }
    if (v4 == NULL || v4->f0x155_8 != 3) {
        v9 = 0;
    } else {
        v10 = a1->f0x22_16;
        v11 = a1->f0x20_16;
        v9 = 1;
        v12 = v10 - v11;
        if (v10 != v11) {
            v13 = (uint64_t)((uint32_t)v12 << 4) * 5;
            v14 = ((uint32_t)((uint64_t)v11 * 5) << 4) + *(uint64_u *)(a1->f0x10_64 + 32) + 68;
            v15 = 0;
            do {
                v16 = (void *)(v14 + v15);
                *(uint16_u *)v16 = (uint16_t)sub_1403dc2f0(v4, *(uint16_u *)(v16 - 2));
                v15 = v15 + 80;
            } while (v13 != v15);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        v17 = NULL;
    } else {
        v17 = (struct s_140ee2890_38 *)a2->f0x170_64;
    }
    v18 = (struct s_140ee2890_39 *)local_60;
    v19 = v18->f0x22_16;
    v20 = v18->f0x20_16;
    v21 = (struct s_140ee2890_42 *)(uint64_t)(uint16_t)(v19 - v20);
    if (v19 == v20) {
        return (uint64_t)v21;
    }
    v22 = (struct s_140ee2890_41 *)(((uint32_t)((uint64_t)v20 * 5) << 4) + *(uint64_u *)(v18->f0x10_64 + 32));
    v23 = ((uint32_t)((uint64_t)v21 * 5) << 4) + (uint64_t)v22;
    v24 = v17 == NULL;
    v25 = v9 | v24;
    v21 = (struct s_140ee2890_42 *)(((uint64_t)v21 & 0xffffffffffffff00) | v24);
    do {
        v26 = (struct s_140ee2890_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        if (v25 == 0) {
            v27 = (int16_t)v22->f0x40_16;
            v28 = v17->f0x1c4_32;
            if (v28 <= v27) {
                v29 = (struct s_140ee2890_43 *)v17->f0x100_64;
                v30 = v29->f0x1a0_64;
                local_58 = v30;
                if (v30 != 0) {
                    v31 = v29;
                } else {
                    v32 = (struct s_140ee2890_44 *)v17->f0x468_64;
                    if (v32 == NULL) {
                        v32 = (struct s_140ee2890_44 *)v17->f0x4a0_64;
                    }
                    v31 = (struct s_140ee2890_43 *)v32->f0x100_64;
                }
                if (*(int32_u *)(v31->f0x178_64 + 468) <= v27) {
                    v21 = (struct s_140ee2890_42 *)(uint64_t)(uint32_t)v27;
                    v26 = (struct s_140ee2890_1 *)(((uint64_t)v26 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v26 ^ 1));
                    goto L_b29;
                }
                v21 = (struct s_140ee2890_42 *)(uint64_t)(uint32_t)v27;
                do {
                    if (local_58 != 0) {
                        v33 = v29;
                    } else {
                        v34 = (struct s_140ee2890_44 *)v17->f0x468_64;
                        if (v34 == NULL) {
                            v34 = (struct s_140ee2890_44 *)v17->f0x4a0_64;
                        }
                        v33 = (struct s_140ee2890_43 *)v34->f0x100_64;
                    }
                    v21 = (struct s_140ee2890_42 *)sub_144e2c200(v33->f0x178_64, (uint32_t)(uint64_t)v21);
                    if ((uint32_t)(uint64_t)v21 != -1) goto continue_140ee2bc3;
                    v18 = (struct s_140ee2890_39 *)local_60;
                    v26 = (struct s_140ee2890_1 *)(((uint64_t)v26 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v26 ^ 1));
                    goto L_b29;
                continue_140ee2bc3:
                    v18 = (struct s_140ee2890_39 *)local_60;
                } while ((int32_t)(uint64_t)v21 >= v28);
            } else {
                v21 = (struct s_140ee2890_42 *)(uint64_t)(uint32_t)v27;
            }
            v35 = *(uint16_u *)(v17->f0x1c8_64 + (uint64_t)(uint32_t)(uint64_t)v21 * 6 + 2);
            if (v35 == -1) {
                v21 = (struct s_140ee2890_42 *)(uint64_t)v35;
                v26 = (struct s_140ee2890_1 *)(((uint64_t)v26 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v26 ^ 1));
            } else {
                v21 = (struct s_140ee2890_42 *)(uint64_t)(uint32_t)v35;
                v36 = (struct s_140ee2890_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v17->f0x180_64 + ((uint64_t)v21 << 1)) == 0xffff));
                v26 = (struct s_140ee2890_1 *)(((uint64_t)v36 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v36 ^ 1));
            }
        }
    L_b29:
        v37 = v22->f0x44_16;
        if (v5 == 0) {
            if (v22->f0x48_8 == 0) {
                a2 = v26;
                goto continue_b43;
            }
            a2 = NULL;
            v38 = (void *)v22 + 72;
        } else {
            v39 = v37 != 0xffff;
            v40 = (uint8_t)(uint64_t)v26 & v39;
            a2 = (struct s_140ee2890_1 *)(((uint64_t)v26 & 0xffffffffffffff00) | v40);
            if (v40 == v22->f0x48_8) {
                v21 = (struct s_140ee2890_42 *)(((uint64_t)v21 & 0xffffffffffffff00) | v39);
                goto continue_b43;
            }
            v38 = (void *)v22 + 72;
        }
        *(uint8_t *)v38 = (uint8_t)(uint64_t)a2;
        v21 = (struct s_140ee2890_42 *)v18->f0x0_64;
        if (v21 == NULL || v37 == 0xffff || v21->f0x155_8 != 4) goto continue_b43;
        v41 = (struct s_140ee2890_42 *)v18->f0x8_64;
        v42 = (void *)v41->f0x88_64;
        if ((uint8_t)(uint64_t)a2 == 0) {
            if (v42 == NULL) {
                sub_1453c6260(v41, v21->f0xf8_64, v21->f0x100_64, 0);
                v18 = (struct s_140ee2890_39 *)local_60;
                v21 = (struct s_140ee2890_42 *)v18->f0x8_64;
                v42 = (void *)v21->f0x88_64;
            }
            *(uint64_u *)(v42 + ((uint32_t)v37 << 4) + 8) = 0;
        } else if (v42 != NULL) {
            sub_144ee3d30(v22->f0x20_64, v22->f0x38_16, local_48, &local_50);
            v21 = (struct s_140ee2890_42 *)local_50;
            v18 = (struct s_140ee2890_39 *)local_60;
            *(ptr_u *)(v42 + ((uint32_t)v37 << 4) + 8) = v21;
        }
    continue_b43:
        v22 = (void *)v22 + 80;
    } while ((uint64_t)v22 != v23);
    return (uint64_t)v21;
}
