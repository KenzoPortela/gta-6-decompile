#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fabf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cd10.h"

int32_t sub_141fabf40(uint8_t a1)
{
    struct s_141fabf40_36 *v1;
    uint64_t v2, v8, v10, v22, v34, v37, v39;
    uint32_t v3, v5, v7, v11, v12, v15, v17, v18, v21, v26, v27, v29, v32, v33, v35, v36, v38, v41;
    void *v4, *v6, *v19, *v20, *v28;
    struct s_141fabf40_38 *v9;
    struct s_141fabf40_37 *v13;
    uint8_t v14, v23, v31;
    struct s_141fabf40_32 *v16;
    struct s_144ef3fe0_0 *v24;
    struct s_141fabf40_33 *v25;
    struct s_141fabf40_34 *v30;
    bool v40;

    if (a1 == 0) {
        v1 = *(ptr_u *)&g_149e24f58;
        if (v1 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (v1->f0xc_32 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = 0;
        v2 = 0;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0x1ffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b43;
            v6 = v4 + v5 * v1->f0x8_32;
            if ((uint8_t)sub_142802be0(v6) == 0) goto continue_b43;
            v7 = *(uint32_u *)(v6 + 16);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v11 = v9->f0x30_32;
                    v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64;
                }
            } else {
                v10 = 0;
            }
            v13 = *(ptr_u *)&g_149e24f58;
            v14 = *(uint8_t *)(v6 + 36);
            sub_1455060a0(v13, v6);
            if (v13->f0x18_64 != 0) {
                sub_140189080(v13, v6);
            }
            v2 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            if (v10 != 0 && v14 != 0) {
                sub_14551cd10(v10, 0);
            }
        continue_b43:
            v15 = v3 + 1;
            v3 = v15;
        } while (v3 < v1->f0xc_32);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v16 = *(ptr_u *)&g_149e24f60;
    if (v16 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v16->f0xc_32 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v17 = 0;
    v2 = 0;
    do {
        v18 = v17 & 0x1ffff;
        if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2)) & v16->f0x30_32) != 0) goto continue_b15;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_b15;
        v20 = v19 + v18 * v16->f0x8_32;
        v21 = *(uint32_u *)v20;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 == 0x1ffff) {
            v23 = 0;
            v24 = NULL;
        } else {
            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v25 == NULL) {
                v23 = 0;
                v24 = NULL;
            } else {
                v26 = *(uint32_u *)(v25->f0x28_64 + (v22 << 2));
                if (((v26 >> 17) & 0x3ff) != v21 >> 22) {
                    v23 = 0;
                    v24 = NULL;
                } else {
                    v27 = v25->f0x30_32;
                    if ((v26 & v27) != v27) {
                        v23 = 0;
                        v24 = NULL;
                    } else {
                        v28 = (void *)v25->f0x0_64;
                        if (v28 != NULL) {
                            v24 = v28 + (uint32_t)v22 * v25->f0x8_32;
                            if ((*(uint8_t *)((void *)v24 + 55) & 1) != 0) {
                                v23 = 1;
                            } else if ((uint8_t)sub_144ef4040(v24) != 0) {
                                v23 = 1;
                            } else if ((uint8_t)sub_144ef3fe0(v24) != 0) {
                                v23 = 1;
                            } else {
                                if (*(uint8_t *)((void *)v24 + 48) != 3 || (*(uint8_t *)(v20 + 9) & 8) != 0) goto continue_b15;
                                v29 = *(uint32_u *)((void *)v24 + 156);
                                if ((uint8_t)sub_144e23920(v29) == 0) {
                                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((void *)v24 + 32) + 612)) == 0) goto continue_b15;
                                    if ((uint8_t)sub_144e71090(v29) != 0) {
                                        v23 = 1;
                                    } else {
                                        if ((uint8_t)sub_144eb1320(v29) == 0) goto continue_b15;
                                        v23 = 1;
                                    }
                                } else {
                                    v23 = 1;
                                }
                            }
                        } else {
                            v23 = 0;
                            v24 = NULL;
                        }
                    }
                }
            }
        }
        v30 = *(ptr_u *)&g_149e24f60;
        v31 = *(uint8_t *)(v20 + 10);
        v32 = ((uint64_t)v20 - v30->f0x0_64) / v30->f0x8_32;
        v33 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        v34 = v30->f0x20_64;
        v35 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
        v36 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
        v37 = v35 & 0x1ffff;
        v38 = v35 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v30->f0x28_64 + (v37 << 2)) = ((uint32_t)v34 & 0x1ffff) | v38;
            v39 = atomic_cas64((uint64_t)&v30->f0x20_64, v34, ((v34 & 0xffffffff00000000) | v37) + 0x100000000);
            v40 = v34 == v39;
            if (v34 != v39) {
                v34 = v40 ? v34 : v39;
            } else {
                break;
            }
        }
        if (v30->f0x18_64 != 0) {
            sub_140189080(v30, v20);
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (((v23 ^ 1) | ((v31 & 8) == 0)) == 0) {
            sub_14551cd10(v24, 0);
        }
    continue_b15:
        v41 = v17 + 1;
        v17 = v41;
    } while (v17 < v16->f0xc_32);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
