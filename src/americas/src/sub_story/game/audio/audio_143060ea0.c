#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143060ea0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa3ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

void sub_143060ea0(struct s_143060ea0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rbp;
    struct s_143060ea0_32 *v1;
    uint32_t v2, v5, v8, v11;
    struct s_143060ea0_46 *v3;
    struct s_143060ea0_47 *v4;
    struct s_143060ea0_42 *v6;
    struct s_143060ea0_43 *v7;
    struct s_143060ea0_38 *v9;
    struct s_143060ea0_39 *v10;
    uint64_t v12;
    uint8_t v13;
    struct s_143060ea0_34 *v14;
    struct s_143060ea0_35 *v15;
    uint64_t local_68;
    uint8_t local_60[32];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_143060ea0_32 *)sub_144f99da0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        if (a3 == 0) {
            for (;;) {
                if (v1->f0x30_8 != 4) goto continue_b60;
                v2 = v1->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v2) == 0) {
                    rbp = 0;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | ((*(uint8_t *)(sub_1450ed6c0(v2) + 337) & 2) >> 1);
                }
                if (*(uint8_t *)&g_149090061 == 1) {
                    v3 = (struct s_143060ea0_46 *)sub_14536abf0(v2);
                    if (v3 != NULL) {
                        v4 = (struct s_143060ea0_47 *)v3->f0x18_64;
                        if (v4 != NULL) {
                            if ((((*(uint8_t *)(v4->f0x10_64 + 365) & 0x40) == 0) & (uint8_t)rbp) != 0) goto L_1430611c5;
                            goto continue_b60;
                        }
                    }
                }
                if ((uint8_t)rbp == 0) goto continue_b60;
            L_1430611c5:
                *(ptr_u *)local_60 = &local_68;
                *(ptr_u *)&local_60[8] = (void *)sub_1424ff560;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                local_68 = (uint64_t)v1;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_60);
            continue_b60:
                v1 = (struct s_143060ea0_32 *)sub_144f99dc0(v1->f0x9c_32);
                if (v1 == NULL) {
                    return;
                }
            }
        }
        do {
            if (v1->f0x30_8 != 4) goto continue_b47;
            v5 = v1->f0x9c_32;
            if ((uint8_t)sub_144eaa590(v5) != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else if ((uint8_t)sub_144dd11b0(v5) == 0) {
                rbp = 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | ((*(uint8_t *)(sub_1450ed6c0(v5) + 337) & 2) >> 1);
            }
            if (*(uint8_t *)&g_149090061 == 1) {
                v6 = (struct s_143060ea0_42 *)sub_14536abf0(v5);
                if (v6 != NULL) {
                    v7 = (struct s_143060ea0_43 *)v6->f0x18_64;
                    if (v7 != NULL) {
                        if ((((*(uint8_t *)(v7->f0x10_64 + 365) & 0x40) == 0) & (uint8_t)rbp) != 0) goto L_143061117;
                        goto continue_b47;
                    }
                }
            }
            if ((uint8_t)rbp == 0) goto continue_b47;
        L_143061117:
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_1424ff560;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            local_68 = (uint64_t)v1;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
        continue_b47:
            v1 = (struct s_143060ea0_32 *)sub_144f99dc0(v1->f0x9c_32);
        } while (v1 != NULL);
    } else if (a3 == 0) {
        do {
            if (v1->f0x30_8 != 4) goto continue_b32;
            v8 = v1->f0x9c_32;
            if ((uint8_t)sub_144f40600(v8) != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else if ((uint8_t)sub_144dd11b0(v8) == 0) {
                rbp = 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | ((*(uint8_t *)(sub_1450ed6c0(v8) + 337) & 2) >> 1);
            }
            if (*(uint8_t *)&g_149090061 == 1) {
                v9 = (struct s_143060ea0_38 *)sub_14536abf0(v8);
                if (v9 != NULL) {
                    v10 = (struct s_143060ea0_39 *)v9->f0x18_64;
                    if (v10 != NULL) {
                        if ((((*(uint8_t *)(v10->f0x10_64 + 365) & 0x40) == 0) & (uint8_t)rbp) != 0) goto L_143061053;
                        goto continue_b32;
                    }
                }
            }
            if ((uint8_t)rbp == 0) goto continue_b32;
        L_143061053:
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_1424ff560;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            local_68 = (uint64_t)v1;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
        continue_b32:
            v1 = (struct s_143060ea0_32 *)sub_144f99dc0(v1->f0x9c_32);
        } while (v1 != NULL);
    } else {
        do {
            if (v1->f0x30_8 != 4) goto continue_b18;
            v11 = v1->f0x9c_32;
            v12 = sub_144f40600(v11);
            v13 = 1;
            if ((uint8_t)v12 == 0) {
                if ((uint8_t)sub_144eaa590(v11) == 0) {
                    if ((uint8_t)sub_144dd11b0(v11) == 0) {
                        v13 = 0;
                    } else {
                        v13 = (*(uint8_t *)(sub_1450ed6c0(v11) + 337) & 2) >> 1;
                    }
                }
            }
            if (*(uint8_t *)&g_149090061 == 1) {
                v14 = (struct s_143060ea0_34 *)sub_14536abf0(v11);
                if (v14 != NULL) {
                    v15 = (struct s_143060ea0_35 *)v14->f0x18_64;
                    if (v15 != NULL) {
                        if ((((*(uint8_t *)(v15->f0x10_64 + 365) & 0x40) == 0) & v13) != 0) goto L_143060f97;
                        rbp = v13;
                        goto continue_b18;
                    }
                }
            }
            if (v13 == 0) {
                rbp = v13;
                goto continue_b18;
            }
        L_143060f97:
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_1424ff560;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            local_68 = (uint64_t)v1;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
            rbp = v13;
        continue_b18:
            v1 = (struct s_143060ea0_32 *)sub_144f99dc0(v1->f0x9c_32);
        } while (v1 != NULL);
    }
    return;
}
