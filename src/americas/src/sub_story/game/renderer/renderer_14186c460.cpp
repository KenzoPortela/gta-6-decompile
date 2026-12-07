#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/animation/animation_1418ef750.h"
#include "americas/src/sub_story/game/audio/audio_141fd1ff0.h"
#include "americas/src/sub_story/game/task/ai_142cb6420.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

int8_t class_1463536a0::vf26(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v7, v21, v25, v27, v33, v34, v40, v41, v47, v48;
    struct s_14186c460_32 *v2;
    uint32_t v3, v4, v5, v15, v16, v17, v18, v19, v20, v26, v28, v29, v30, v35, v36, v38, v42, v45;
    struct s_14186c460_33 *v6;
    bool v8, v10;
    uint8_t v9, v11;
    struct s_14186c460_34 *v12;
    int32_t v13, v31;
    struct s_14186c460_35 *v14;
    void *v22, *v24, *v32, *v39, *v44, *v46;
    struct s_14186c460_36 *v23;
    struct s_14186c460_37 *v37;
    struct s_14186c460_38 *v43;
    uint64_t local_50;
    uint64_t local_48;

    if ((this->f0x21d_8 & 1) != 0) {
        v1 = ((uint64_t)(sub_144db6340(a2->f0x9c_32)));
        if (v1 != 0) {
            if ((uint8_t)sub_1401a2a90(((void *)(v1 + 1664)), 0xc703db5f) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
        return 0;
    }
    v2 = (struct s_14186c460_32 *)a2->f0x20_64;
    if (v2 != NULL && ((uint32_t)v2->f0x3da_8 & 0x1f) - 5 < 3) {
        return 0;
    }
    v3 = this->f0x218_32;
    if (v3 - 5 > 2) {
        v4 = v3;
    } else {
        v5 = a2->f0x9c_32;
        v6 = (struct s_14186c460_33 *)sub_144edc640(v5);
        v7 = sub_14006d100(v5);
        if (v6 == NULL) {
            v8 = this->f0xcc_32 != 0;
            if ((uint8_t)v7 == 0) goto L_b18;
            v9 = v8 & this->f0x75_8;
        } else {
            v10 = v6->f0x20_32 != 0;
            v11 = (this->f0xcc_32 != 0) & this->f0x75_8;
            v9 = v11;
            if ((v10 & v11) != 0) {
                return 0;
            }
            if ((uint8_t)v7 == 0) {
                if (v10) {
                    return 0;
                }
                goto L_b18;
            }
        }
        if (v9 != 0 && this->f0x78_32 == 3) {
            if ((uint8_t)sub_1418ef750(v5) != 0) goto L_b21;
            return 0;
        L_b18:
            if ((uint8_t)sub_1418ef750(v5) == 0) {
                return 0;
            }
            v12 = (struct s_14186c460_34 *)sub_144dc1e80(a2->f0x9c_32);
            if (v12 != NULL && (v12->f0x10_8 & 0x98) != 0) {
                return 0;
            }
        }
    L_b21:
        v4 = this->f0x218_32;
    }
    if (v4 <= 4) {
        if ((uint8_t)sub_1418ef750(a2->f0x9c_32) == 0) {
            return 0;
        }
    }
    v13 = this->f0x1f8_32;
    if (v13 >= 1) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = 0;
        do {
            v16 = *(uint32_u *)sub_142cb6470(((struct s_1418c10b0_0 *)(((char *)((void *)this)) + 504)), v15);
            if (v16 == 0x1ffff) goto continue_b30;
            v17 = v16 & 0x1ffff;
            v18 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v14->f0x30_32) != 0) goto continue_b30;
            if ((v18 & 0x7fe0000) == (v16 & 0xfffe0000) && v17 * v14->f0x8_32 + v14->f0x0_64 == (uint64_t)a2) {
                return 0;
            }
        continue_b30:
            v19 = v15 + 1;
            v15 = v19;
        } while ((uint32_t)v13 != v15);
    }
    v20 = this->f0x15c_32;
    if (v20 != 0) {
        v21 = ((uint64_t)(sub_1404a90c0(a2->f0x9c_32)));
        v22 = (void *)this->f0x160_64;
        v23 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        v24 = *(ptr_u *)&g_14ab83ec0;
        local_50 = (uint64_t)v22;
        v25 = 0;
        do {
            v26 = *(uint32_u *)(((char *)(v22)) + (v25 << 2));
            local_48 = v25;
            v27 = 0;
            for (;;) {
                v28 = *(uint32_u *)(v21 + (v27 << 3));
                if (((v28 == 0) | (v23 == NULL)) != 0) goto continue_14186c753;
                if (v23->f0x20_8 == 0) {
                    v29 = v23->f0x14_32;
                } else {
                    v30 = v23->f0x14_32;
                    if (v23->f0x21_8 == 1) {
                        v29 = v30;
                    } else {
                        v31 = v30 - 1;
                        if (v31 < 0) goto continue_14186c753;
                        v32 = (void *)v23->f0x18_64;
                        v33 = 0;
                        v34 = (uint32_t)v31;
                        for (;;) {
                            v35 = (uint32_t)(v33 + v34) >> 1;
                            v36 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)v35 << 2));
                            v37 = ((struct s_1404a1f50_33 *)(((char *)(v24)) + v36));
                            v38 = *(uint32_u *)((v36 != 0 ? (uint64_t)v37 : (uint64_t)v36) + 32);
                            if (v38 == v28) goto L_b51;
                            if (v38 > v28) {
                                v34 = v35 - 1;
                            } else {
                                v33 = v35 + 1;
                            }
                            if ((int32_t)v33 > (int32_t)v34) goto continue_14186c753;
                        }
                    }
                }
                if (v29 == 0) goto continue_14186c753;
                v39 = (void *)v23->f0x18_64;
                v40 = (uint64_t)v29 << 2;
                v41 = 0;
                for (;;) {
                    v42 = *(uint32_u *)(((char *)(v39)) + v41);
                    v37 = ((struct s_1404a1f50_33 *)(((char *)(v24)) + v42));
                    if (*(uint32_u *)((v42 != 0 ? (uint64_t)v37 : (uint64_t)v42) + 32) == v28) break;
                    v41 = v41 + 4;
                    if (v40 == v41) goto continue_14186c753;
                }
            L_b51:
                if (v37 == NULL || v37->f0x19_8 != 1) goto continue_14186c753;
                v43 = (struct s_14186c460_38 *)sub_14036b6c0(((void *)(v37->f0x10_64)));
                v44 = (void *)v43->f0x8_64;
                v45 = v43->f0x4_32;
                if (v45 == 0) {
                    v46 = v44;
                } else {
                    v46 = v44;
                    v47 = (uint64_t)v45 << 2;
                    while (*(uint32_u *)v46 != v26) {
                        if (v47 == 4) goto continue_14186c753;
                        v46 = ((char *)(v46)) + 4;
                        v47 = v47 - 4;
                    }
                }
                if ((uint64_t)v46 != (uint64_t)v44 + ((uint64_t)v45 << 2)) break;
            continue_14186c753:
                if (v27 == 8) {
                    return 0;
                }
                v27 = v27 + 1;
            }
            v25 = v25 + 1;
        } while (v25 != v20);
    }
    v48 = this->sub_141fd1ff0();
    if ((uint8_t)v48 != 0) {
        v48 = this->sub_142cb6970(a2);
        if ((uint8_t)v48 == 0) {
            return 0;
        }
    }
    return 1;
}
