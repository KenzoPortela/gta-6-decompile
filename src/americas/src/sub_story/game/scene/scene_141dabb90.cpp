#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dabb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/scene/scene_1458bf030.h"
#include "americas/src/sub_story/game/scene/scene_145ef9c30.h"

void class_14652df90::sub_141dabb90(void *a2, void *a3)
{
    int32_t v1;
    struct s_141dabb90_32 *v2;
    struct s_141dabb90_33 *v3;
    uint64_t v4, v15, v22, v26, v32;
    uint32_t v5, v6, v7, v8, v12, v13, v18, v20, v21, v24, v25, v27, v28, v30, v33, v35, v37, v38, v39,
        v40, v42, v45, v47, v50, v51;
    struct s_141dabb90_34 *v9;
    struct s_141dabb90_35 *v10;
    bool v11, v31, v36;
    void *v14, *v17, *v19, *v29, *v34, *v41, *v43, *v44, *v46;
    struct s_141dabb90_36 *v16;
    uint8_t v23;
    struct s_144fdb1c0_1 *v48;
    struct s_141dabb90_37 *v49;
    uint8_t local_58[17];

    v1 = this->f0x74_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((struct s_141dabb90_33 *)(((char *)((void *)this)) + 128));
    v4 = 0;
    do {
        v5 = v3->f0x60_32;
        if (v5 == 0x1ffff) goto continue_141dabc00;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0) goto continue_141dabc00;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_141dabc00;
        if (v6 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a2) goto continue_141dabc00;
        v8 = v3->f0x90_32;
        v9 = (struct s_141dabb90_34 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), v3->f0x1b8_32);
        if (v8 < v9->f0x8_16) {
            *(uint32_u *)(v9->f0x0_64 + (uint64_t)v8 * 240 + 220) = 0xffffffff;
        }
        v10 = (struct s_141dabb90_35 *)this->vt->vf14(this);
        v11 = v10 == NULL;
        if (!v11) {
            v12 = v3->f0x78_32;
            v13 = v12 & 0x3fffff;
            if (v13 <= 31) {
                v14 = ((char *)((void *)v10)) + (uint64_t)v13 * 56;
                if (*(uint32_u *)(((char *)(v14)) + 8) == v12) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    *(uint128_u *)v14 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                }
            }
        }
        v15 = sub_145ef9c30(v3);
        v16 = (struct s_141dabb90_36 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), v3->f0x1b8_32);
        if ((uint32_t)v15 >= v16->f0x8_16) break;
        v17 = (void *)(v16->f0x0_64 + (uint64_t)(uint32_t)v15 * 240);
        *(uint32_u *)(((char *)(v17)) + 220) = v4;
        *(uint128_t *)a3 = *(uint128_t *)(((char *)(v17)) + 112);
        v18 = *(uint32_u *)(((char *)(v17)) + 224);
        if (v18 >= this->f0x2150_32) {
            v19 = NULL;
        } else {
            v19 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v18 << 3) + 8016);
            if (v19 != NULL) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v19, 5)(v19, this))), local_58);
                *(uint128_t *)a3 = *(uint128_t *)local_58;
            }
        }
        sub_1458bf030(this, ((struct s_140003340_34 *)(v17)), v19);
        if (!v11) {
            sub_14117cc90(((struct s_1402ab5e0_0 *)(local_58)), v17);
            *(uint8_t *)&local_58[16] = 1;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v20 = *(uint32_u *)&g_14abbef40;
            v21 = v10->f0xc_32;
            if (v20 == 0) {
                v22 = *(uint64_u *)local_58;
                if (v21 == 0) {
                    v23 = 1;
                    v24 = 0;
                    v25 = 0;
                } else {
                    v23 = 0;
                    v24 = 1;
                    v25 = v10->f0x0_64 == v22;
                }
                v26 = 68;
                v27 = 0;
                v28 = 1;
                do {
                    v29 = ((char *)((void *)v10)) + v26;
                    v30 = *(uint32_u *)v29;
                    if (v30 == -1) {
                        v24 = v24 + 1;
                        v25 = v25 + (*(uint64_u *)(((char *)(v29)) - 12) == v22);
                    } else {
                        if (v30 != 0) {
                            if (v30 > *(uint32_u *)&g_14abbef40) {
                                v24 = v24 + 1;
                                v25 = v25 + (*(uint64_u *)(((char *)(v29)) - 12) == v22);
                                goto continue_b36;
                            }
                            *(uint32_u *)v29 = 0;
                            *(uint64_u *)(((char *)(v29)) - 12) = 0;
                        }
                        v31 = (v23 & 1) == 0;
                        v23 = v31 ? 1 : (uint32_t)v23;
                        v27 = v31 ? v28 : v27;
                    }
                continue_b36:
                    v26 = v26 + 56;
                    v28 = v28 + 1;
                } while (v26 != 1804);
            } else {
                if (v21 == -1) {
                    v23 = 0;
                    v24 = 1;
                    v25 = v10->f0x0_64 == *(uint64_u *)local_58;
                } else {
                    v23 = 1;
                    if (v21 != 0) {
                        if (v21 <= v20) {
                            v10->f0xc_32 = 0;
                            v10->f0x0_64 = 0;
                            v24 = 0;
                            v25 = 0;
                        } else {
                            v23 = 0;
                            v24 = 1;
                            v25 = v10->f0x0_64 == *(uint64_u *)local_58;
                        }
                    } else {
                        v24 = v21;
                        v25 = v21;
                    }
                }
                v22 = *(uint64_u *)local_58;
                v32 = 68;
                v27 = 0;
                v33 = 1;
                do {
                    v34 = ((char *)((void *)v10)) + v32;
                    v35 = *(uint32_u *)v34;
                    if (v35 == -1) {
                        v24 = v24 + 1;
                        v25 = v25 + (*(uint64_u *)(((char *)(v34)) - 12) == v22);
                    } else {
                        if (v35 != 0) {
                            if (v35 > v20) {
                                v24 = v24 + 1;
                                v25 = v25 + (*(uint64_u *)(((char *)(v34)) - 12) == v22);
                                goto continue_b46;
                            }
                            *(uint32_u *)v34 = 0;
                            *(uint64_u *)(((char *)(v34)) - 12) = 0;
                        }
                        v36 = (v23 & 1) == 0;
                        v23 = v36 ? 1 : (uint32_t)v23;
                        v27 = v36 ? v33 : v27;
                    }
                continue_b46:
                    v32 = v32 + 56;
                    v33 = v33 + 1;
                } while (v32 != 1804);
            }
            if ((v23 & 1) == 0 || (*(uint8_t *)&local_58[16] == 0 && (*(uint32_u *)&local_58[8] <= v25 || *(uint32_u *)&local_58[12] <= v24))) {
                v37 = 0;
            } else {
                v38 = v10->f0x700_32;
                v39 = v38 + 1 + (v38 == -1);
                v10->f0x700_32 = v39;
                v40 = (v39 << 22) | v27;
                v41 = ((char *)((void *)v10)) + (uint64_t)v27 * 56;
                *(uint32_u *)(((char *)(v41)) + 12) = 0xffffffff;
                *(uint64_u *)v41 = v22;
                *(uint32_u *)(((char *)(v41)) + 8) = v40;
                v37 = v40;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v42 = v37 & 0x3fffff;
            if (v42 > 31) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            } else {
                v43 = ((char *)((void *)v10)) + (uint64_t)v42 * 56;
                v44 = ((char *)(v43)) + 12;
                v45 = *(uint32_u *)v44;
                if (v45 != -1) {
                    if (v45 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                        goto L_141dabffe;
                    }
                    if (v45 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v44 = 0;
                        *(uint64_u *)v43 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                        goto L_141dabffe;
                    }
                }
                if (*(uint32_u *)(((char *)(v43)) + 8) != v37) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                } else {
                    v46 = ((char *)(v43)) + 16;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    sub_141680be0(((struct s_141680be0_0 *)(v46)));
                    *(ptr_u *)(((char *)(v43)) + 24) = v17;
                    *(uint8_t *)(((char *)(v43)) + 53) = 0;
                    v47 = v3->f0x60_32;
                    if (v47 == 0x1ffff) {
                        v48 = NULL;
                    } else {
                        v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v50 = v47 & 0x1ffff;
                        v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                        if ((~v51 & v49->f0x30_32) != 0) {
                            v48 = NULL;
                        } else if ((v51 & 0x7fe0000) != (v47 & 0xfffe0000)) {
                            v48 = NULL;
                        } else {
                            v48 = (struct s_144fdb1c0_1 *)(v50 * v49->f0x8_32 + v49->f0x0_64);
                        }
                    }
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v43)) + 32)), v48);
                    if (v3->f0x78_32 != v37) {
                        v3->f0x78_32 = v37;
                    }
                }
            }
        }
    L_141dabffe:
        sub_1416e9b70(((struct s_1405e53a0_0 *)(this)));
        this->f0x6164_8 = this->f0x6164_8 | 2;
        break;
    continue_141dabc00:
        v4 = v4 + 1;
        v3 = ((struct s_141dabb90_33 *)(((char *)((void *)v3)) + 464));
    } while ((uint64_t)v1 != v4);
    return;
}
