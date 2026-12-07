#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_14010afa0.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_141fcac10.h"
#include "americas/src/sub_story/game/audio/audio_142bc60c0.h"
#include "americas/src/sub_story/game/audio/audio_143400990.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144fb2310.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5010.h"
#include "americas/src/sub_story/game/audio/audio_1452bde40.h"
#include "americas/src/sub_story/game/audio/audio_1453d32f0.h"

void sub_14004b660(struct s_14004b660_0 *a1, uint128_t a2, uint32_t a3, struct s_14010afa0_1 *a4)
{
    uint64_t v1, v7, v19, v31;
    struct s_141fcac10_0 *v2;
    bool v3;
    struct s_142bc60c0_0 *v4;
    struct s_1453d32f0_0 *v5;
    struct s_1452bde40_0 *v6;
    void *v8, *v18, *v20, *v30, *v32;
    uint8_t v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27, v33, v34, v35, v36, v37,
        v38, v39;
    struct s_143400990_0 *v16;
    struct s_14004b660_32 *v17;
    struct s_14013f4b0_0 *v28;
    struct s_14004b660_33 *v29;
    struct s_14013f4b0_0 *v40;
    uint8_t local_40;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;

    local_3d = 1;
    local_3f = 1;
    local_3c = a2;
    local_3e = 0;
    local_40 = 0;
    VCALL(a1, 32)(a1, a3, &local_3d, &local_3f, &local_3c, &local_40, &local_3e);
    v1 = a1->f0x8_64;
    v2 = (struct s_141fcac10_0 *)a1->f0x30_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = (struct s_142bc60c0_0 *)__clobbered_rcx;
    } else {
        v4 = (void *)v2 + 1080;
        sub_142bc60c0(v4, a2);
    }
    if (local_3d == 0) {
        if (local_3f == 0) {
            if (local_3e != 0) {
                return;
            }
            v5 = (struct s_1453d32f0_0 *)a1->f0x38_64;
            if (v5 != NULL) {
                sub_1453d32f0(v5, 0);
            }
            v6 = (struct s_1452bde40_0 *)a1->f0x40_64;
            if (v6 != NULL) {
                sub_1452bde40(v6);
            }
            if (v3) {
                return;
            }
            if (local_40 == 1) goto L_b36;
            if (*(uint8_t *)((v1 & 0xfffffffffffffff0) + 48) != 3) {
                return;
            }
            sub_144fb2310(v2, a2, a4);
            return;
        }
    } else {
        *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    }
    if (v3) {
        return;
    }
    if (local_3f == 1) {
        v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
        v8 = (void *)v2 + v7;
        v9 = *(uint8_t *)(v8 + 24);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(v8 + 25);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(v8 + 26);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(v8 + 27);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(v8 + 28);
                        if (v14 != 30) {
                            v10 = v14;
                        } else {
                            v15 = *(uint8_t *)(v8 + 29);
                            if (v15 == 30) goto L_b15;
                            v10 = v15;
                        }
                    }
                }
            }
        }
        v16 = *(ptr_u *)((void *)v2 + ((uint64_t)v10 << 3) + 160);
        if (v16 != NULL) {
            sub_143400990(v16, 0);
        }
    L_b15:
        v17 = (struct s_14004b660_32 *)sub_144fc4f80(a1->f0x1b0_64, 0);
        if (v17 == NULL) {
            sub_144ff5010(v2, local_3c, (uint8_t)a3, a4);
            return;
        }
        v18 = (void *)sub_144d9fa40(v17->f0x9c_32);
        if (v18 == NULL) {
            sub_144ff5010(v2, local_3c, (uint8_t)a3, a4);
            return;
        }
        v19 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
        v20 = (void *)v2 + v19;
        v21 = *(uint8_t *)(v20 + 24);
        if (v21 != 30) {
            v22 = v21;
        } else {
            v23 = *(uint8_t *)(v20 + 25);
            if (v23 != 30) {
                v22 = v23;
            } else {
                v24 = *(uint8_t *)(v20 + 26);
                if (v24 != 30) {
                    v22 = v24;
                } else {
                    v25 = *(uint8_t *)(v20 + 27);
                    if (v25 != 30) {
                        v22 = v25;
                    } else {
                        v26 = *(uint8_t *)(v20 + 28);
                        if (v26 != 30) {
                            v22 = v26;
                        } else {
                            v27 = *(uint8_t *)(v20 + 29);
                            if (v27 == 30) {
                                sub_144ff5010(v2, local_3c, (uint8_t)a3, a4);
                                return;
                            }
                            v22 = v27;
                        }
                    }
                }
            }
        }
        v28 = *(ptr_u *)((void *)v2 + ((uint64_t)v22 << 3) + 160);
        if (v28 != NULL) {
            sub_14013f4b0(v28, (void *)a1 + 80, v18, 0);
        }
        sub_144ff5010(v2, local_3c, (uint8_t)a3, a4);
        return;
    }
    if (local_40 != 1) {
        return;
    }
L_b36:
    v29 = (struct s_14004b660_33 *)sub_144fc4f80(a1->f0x1b0_64, 0);
    if (v29 == NULL) {
        sub_141fcac10(v2, local_3c, (uint8_t)a3, a4);
        return;
    }
    v30 = (void *)sub_144d9fa40(v29->f0x9c_32);
    if (v30 == NULL) {
        sub_141fcac10(v2, local_3c, (uint8_t)a3, a4);
        return;
    }
    v31 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
    v32 = (void *)v2 + v31;
    v33 = *(uint8_t *)(v32 + 24);
    if (v33 != 30) {
        v34 = v33;
    } else {
        v35 = *(uint8_t *)(v32 + 25);
        if (v35 != 30) {
            v34 = v35;
        } else {
            v36 = *(uint8_t *)(v32 + 26);
            if (v36 != 30) {
                v34 = v36;
            } else {
                v37 = *(uint8_t *)(v32 + 27);
                if (v37 != 30) {
                    v34 = v37;
                } else {
                    v38 = *(uint8_t *)(v32 + 28);
                    if (v38 != 30) {
                        v34 = v38;
                    } else {
                        v39 = *(uint8_t *)(v32 + 29);
                        if (v39 == 30) {
                            sub_141fcac10(v2, local_3c, (uint8_t)a3, a4);
                            return;
                        }
                        v34 = v39;
                    }
                }
            }
        }
    }
    v40 = *(ptr_u *)((void *)v2 + ((uint64_t)v34 << 3) + 160);
    if (v40 != NULL) {
        sub_14013f4b0(v40, (void *)a1 + 80, v30, 0);
    }
    sub_141fcac10(v2, local_3c, (uint8_t)a3, a4);
    return;
}
