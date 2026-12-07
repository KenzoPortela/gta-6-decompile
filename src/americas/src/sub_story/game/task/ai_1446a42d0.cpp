#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446a42d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/network/network_14135a580.h"
#include "americas/src/sub_story/game/peds/peds_1416fb280.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/text/text_1446a0590.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t sub_1446a42d0(struct s_1446a42d0_0 *a1, struct s_1446a42d0_1 *a2, uint128_t a3)
{
    uint64_t v1, v32, v34, v40, v41, v45, v46;
    int32_t v2, v3, v6, v47, v50;
    void *v4, *v5, *v12, *v13, *v19, *v20, *v21, *v27, *v28, *v48, *v55;
    int64_t v7, v14, v22, v49;
    uint32_t v8, v10, v11, v15, v17, v18, v23, v25, v26, v29, v33, v36, v37, v38, v39, v44, v51, v53,
        v54;
    struct s_1446a42d0_32 *v9;
    struct s_1446a42d0_33 *v16;
    struct s_1446a42d0_34 *v24;
    struct s_1446a42d0_35 *v30;
    struct s_1446a42d0_36 *v31;
    struct s_1446a42d0_40 *v35;
    struct s_144efaf60_0 *v42;
    struct s_1446a42d0_41 *v43;
    struct s_1446a42d0_42 *v52;
    uint8_t v56;

    ((struct class_146660ef0 *)((struct class_146660ef0 *)a1))->vf7(a2, a3);
    v1 = sub_14469f390(a2, 32);
    v2 = a2->f0x1c98_32;
    if ((int32_t)v1 > 3) {
        v3 = v2;
    } else {
        if (v2 < 1) goto L_b34;
        v4 = ((char *)((void *)a2)) + 5336;
        v5 = v4;
        v6 = v1;
        v3 = v2;
        v7 = 1;
        do {
            v8 = *(uint32_u *)v5;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0) {
                    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                            if ((uint8_t)sub_1410211a0(*(uint32_u *)(((char *)(v13)) + 156), 30) != 0) {
                                sub_140d00480(((struct s_1400016d0_33 *)(v13)), 32);
                                v3 = a2->f0x1c98_32;
                                v6 = v6 + 1;
                            }
                        }
                    }
                }
            }
            if (v7 >= v3) break;
            v5 = ((char *)(v5)) + 40;
            v7 = v7 + 1;
        } while (v6 < 4);
        if (v6 <= 3) {
            if (v3 < 1) goto L_b34;
            v14 = 1;
            do {
                v15 = *(uint32_u *)v4;
                if (v15 != 0x1ffff) {
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v17 = v15 & 0x1ffff;
                    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                    if ((~v18 & v16->f0x30_32) == 0) {
                        if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                            v19 = (void *)v16->f0x0_64;
                            if (v19 != NULL) {
                                v20 = ((char *)(v19)) + v17 * v16->f0x8_32;
                                if ((uint8_t)sub_1410211a0(*(uint32_u *)(((char *)(v20)) + 156), 32) == 0) {
                                    sub_140d00480(((struct s_1400016d0_33 *)(v20)), 32);
                                    v3 = a2->f0x1c98_32;
                                    v6 = v6 + 1;
                                }
                            }
                        }
                    }
                }
                if (v14 >= v3) break;
                v4 = ((char *)(v4)) + 40;
                v14 = v14 + 1;
            } while (v6 < 4);
            if (v6 < 4) goto L_b34;
        }
    }
    if (v3 >= 1) {
        v21 = ((char *)((void *)a2)) + 5336;
        v22 = 0;
        do {
            v23 = *(uint32_u *)v21;
            if (v23 == 0x1ffff) goto continue_b33;
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) goto continue_b33;
            if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b33;
            v27 = (void *)v24->f0x0_64;
            if (v27 == NULL) goto continue_b33;
            v28 = ((char *)(v27)) + v25 * v24->f0x8_32;
            v29 = *(uint32_u *)(((char *)(v28)) + 156);
            v30 = (struct s_1446a42d0_35 *)sub_1409ebe80(v29);
            if (v30 == NULL) goto continue_b33;
            if (v30->f0xfa_8 != 0) goto continue_b33;
            if ((uint8_t)sub_1410211a0(v29, 32) == 0) {
                sub_140d00480(((struct s_1400016d0_33 *)(v28)), 48);
                v3 = a2->f0x1c98_32;
            }
        continue_b33:
            v22 = v22 + 1;
            v21 = ((char *)(v21)) + 40;
        } while (v22 < v3);
    }
L_b34:
    v31 = (struct s_1446a42d0_36 *)sub_14135a580(a2);
    if (v31 == NULL) {
        return (uint64_t)v31;
    }
    v31 = (struct s_1446a42d0_36 *)sub_144ef6310(v31->f0x9c_32);
    if (v31 == NULL) {
        return (uint64_t)v31;
    }
    v31 = (struct s_1446a42d0_36 *)sub_144fce000(*(uint32_u *)(((char *)((void *)v31)) + 20));
    if (v31 == NULL) {
        return (uint64_t)v31;
    }
    v31 = (struct s_1446a42d0_36 *)sub_140f371e0(*(uint32_u *)(((char *)((void *)v31)) + 136));
    if (v31 == NULL) {
        return (uint64_t)v31;
    }
    if (*(uint32_u *)(((char *)((void *)v31)) + 0x2b58) != 1) {
        return (uint64_t)v31;
    }
    v32 = sub_140f4a5c0(*(uint32_u *)(((char *)((void *)v31)) + 0x2a78));
    v33 = *(uint32_u *)(((char *)((void *)v31)) + 0x2a78);
    v34 = (uint64_t)v33 & 0x1ffff;
    if (v34 == 0x1ffff) {
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v35 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
    if (v35 == NULL) {
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
    v37 = (v36 >> 17) & 0x3ff;
    if (v37 != v33 >> 22) {
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v38 = v35->f0x30_32;
    v39 = v36 & v38;
    if (v39 != v38) {
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v40 = v35->f0x0_64;
    if (v40 == 0) {
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v41 = (uint32_t)v34 * v35->f0x8_32;
    v42 = (struct s_144efaf60_0 *)VCALL(v31, 48)(v31, v38, v39, v37);
    if (v42 == NULL) {
        v32 = (uint32_t)v32;
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v43 = (struct s_1446a42d0_41 *)sub_144efaf60(v42, ((void *)(v40 + v41)));
    if (v43 == NULL) {
        v32 = (uint32_t)v32;
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v44 = v43->f0x50_32;
    if ((uint8_t)sub_144fd5390(v44) != 0) {
        v32 = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | ((uint8_t)v32 | ((uint8_t)sub_144d9d7a0(v43->f0x58_16, v43->f0x5a_16) ^ 1));
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v45 = sub_1416fb280(v44, v43->f0xb0_32);
    v46 = (uint32_t)v32;
    if ((uint8_t)v45 == 0) {
        v32 = v46;
        if ((uint8_t)v32 == 0) {
            if (!(a1->f0x8_f32 > 15.0f)) {
                return v32;
            }
        }
        return sub_142f48ae0(((struct class_146399310 *)(v31)));
    }
    v47 = a2->f0x1c98_32;
    if (v47 >= 1) {
        v48 = ((char *)((void *)a2)) + 5336;
        v49 = 0;
        v50 = v47;
        do {
            v51 = *(uint32_u *)v48;
            if (v51 == 0x1ffff) goto continue_b62;
            v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v53 = v51 & 0x1ffff;
            v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
            if ((~v54 & v52->f0x30_32) != 0 || (v54 & 0x7fe0000) != (v51 & 0xfffe0000)) goto continue_b62;
            v55 = (void *)v52->f0x0_64;
            if (v55 == NULL) goto continue_b62;
            if ((uint8_t)sub_1446a21c0(a2, ((struct s_1400016d0_33 *)(((char *)(v55)) + v53 * v52->f0x8_32))) != 0) {
                v56 = 1;
                v32 = (v46 & 0xffffffffffffff00) | ((uint8_t)v32 | v56);
                if ((uint8_t)v32 == 0) {
                    if (!(a1->f0x8_f32 > 15.0f)) {
                        return v32;
                    }
                }
                return sub_142f48ae0(((struct class_146399310 *)(v31)));
            }
            v50 = a2->f0x1c98_32;
        continue_b62:
            v49 = v49 + 1;
            v48 = ((char *)(v48)) + 40;
        } while (v49 < v50);
    }
    v56 = 0;
    v32 = (v46 & 0xffffffffffffff00) | ((uint8_t)v32 | v56);
    if ((uint8_t)v32 == 0) {
        if (!(a1->f0x8_f32 > 15.0f)) {
            return v32;
        }
    }
    return sub_142f48ae0(((struct class_146399310 *)(v31)));
}
