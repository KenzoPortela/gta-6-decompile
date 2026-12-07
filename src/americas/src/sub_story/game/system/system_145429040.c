#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145429040.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_140948520.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/system/system_144de7de0.h"
#include "americas/src/sub_story/game/audio/audio_144f29850.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"

void sub_145429040(struct s_145429040_0 *a1, uint64_t a2, struct s_145429040_2 *a3, int32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v2, v10, v13, v15, v16, v17, v18, v38;
    void *v3, *v4, *v5, *v6, *v9, *v11, *v14, *v25, *v26, *v28, *v31, *v36, *v42, *v49;
    int32_t v7, v8;
    float v12, v29, v44, v45;
    struct s_145429040_33 *v19, *v23, *v47;
    uint64_t v20, v22, v24, v30, v34, v35, v39, v40, v48, v50;
    uint8_t v21;
    int64_t v27, v32, v37, v41;
    struct s_145429040_34 *v33;
    bool v43;
    struct s_145429040_32 *v46;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    *(uint32_u *)v5 = 0;
    *(uint32_u *)v6 = 0;
    *(uint64_u *)v3 = 0;
    *(uint32_u *)v4 = 0x3f800000;
    if (a2 < 3) {
        return;
    }
    if (a1->f0x18_16 <= a4) {
        return;
    }
    v7 = *(uint16_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)a4 << 2)) + v2;
    if (v7 >= a1->f0x28_16) {
        return;
    }
    v8 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)v7 << 2)) + v1;
    if (v8 >= a1->f0x38_16) {
        return;
    }
    v9 = (void *)a1->f0x0_64;
    v10 = v8 << 2;
    v11 = v9 + ((uint64_t)v10 << 2);
    v12 = *(float_u *)v11;
    if (!(v12 > 0.0f)) {
        v13 = 0;
    } else {
        *(uint32_u *)v6 = 1;
        v13 = 1;
    }
    v14 = v11 + 4;
    if (*(float_u *)v14 > 0.0f) {
        v15 = v13 + 1;
        *(uint32_u *)v6 = v15;
        v13 = v15;
    }
    if (*(float_u *)(v11 + 8) > 0.0f) {
        v16 = v13 + 1;
        *(uint32_u *)v6 = v16;
        v13 = v16;
    }
    if (*(float_u *)(v11 + 12) > 0.0f) {
        v17 = v13 + 1;
        *(uint32_u *)v6 = v17;
        v13 = v17;
    }
    if (v13 < 2) {
        v18 = *(uint32_u *)v5;
    } else {
        v19 = *(ptr_u *)a3->f0x0_64;
        v20 = sub_144f29850(v19, 0xdf47048, 3);
        v21 = 1;
        if ((uint8_t)v20 == 0) {
            if ((uint8_t)sub_144f29850(v19, 0xdf47048, 0) == 0) {
                if ((uint8_t)sub_144f29850(v19, 0xdf47048, 1) == 0) {
                    if ((uint8_t)sub_144f29850(v19, 0x7bc8533, 3) == 0) {
                        if ((uint8_t)sub_144f29850(v19, 0x7bc8533, 0) == 0) {
                            if ((uint8_t)sub_144f29850(v19, 0x7bc8533, 1) == 0) {
                                if ((uint8_t)sub_144f29850(v19, 0x7485dafb, 3) == 0) {
                                    if ((uint8_t)sub_144f29850(v19, 0x7485dafb, 0) == 0) {
                                        if ((uint8_t)sub_144f29850(v19, 0x7485dafb, 1) == 0) {
                                            if ((uint8_t)sub_144f29850(v19, 0xe5b043d3, 3) == 0) {
                                                if ((uint8_t)sub_144f29850(v19, 0xe5b043d3, 0) == 0) {
                                                    if ((uint8_t)sub_144f29850(v19, 0xe5b043d3, 1) == 0) {
                                                        v22 = sub_144f29850(v19, 0x5737dcca, 3);
                                                        if ((uint8_t)v22 == 0) {
                                                            v22 = sub_144f29850(v19, 0x5737dcca, 0);
                                                            if ((uint8_t)v22 == 0) {
                                                                v22 = sub_144f29850(v19, 0x5737dcca, 1);
                                                            }
                                                        }
                                                        v21 = (uint8_t)v22 != 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint32_u *)v5 = v21;
        v18 = v21;
    }
    if (v18 == 1) {
        if (!(v12 > *(float_u *)v14)) {
            v18 = 1;
        } else {
            *(uint32_u *)v5 = 0;
            v18 = 0;
        }
    }
    v23 = *(ptr_u *)a3->f0x0_64;
    v24 = sub_144f29850(v23, 0x6994ef3f, 3);
    if ((uint8_t)v24 == 0) {
        v24 = sub_144f29850(v23, 0x6994ef3f, 0);
        if ((uint8_t)v24 == 0) {
            v24 = sub_144f29850(v23, 0x6994ef3f, 1);
            if ((uint8_t)v24 == 0) {
                return;
            }
        }
    }
    v25 = (void *)v23->f0x50_64;
    v26 = v25 + ((uint32_t)(uint8_t)v24 << 4);
    if (*(uint8_t *)(v26 - 4) == 0) {
        v27 = *(uint64_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)(v26 - 8) << 3));
        if (v27 <= -1) {
            v28 = (void *)((uint64_t)v27 & 0x7fffffffffffffff);
            if (v28 != NULL) {
                if ((uint8_t)sub_140948520(v28) == 0) {
                    if ((uint32_t)sub_144de7de0(*(uint32_u *)v28) != 0) {
                        *(uint64_u *)v3 = sub_1450e2130(v28);
                        *(uint32_u *)v4 = 0x3e800000;
                        *(uint32_u *)v5 = 2;
                        v29 = 0.25f;
                        goto L_b41;
                    }
                }
            }
        }
    }
    v30 = sub_144f29850(v23, 0xc8e8c282, 3);
    if ((uint8_t)v30 == 0) {
        v30 = sub_144f29850(v23, 0xc8e8c282, 0);
        if ((uint8_t)v30 == 0) {
            v30 = sub_144f29850(v23, 0xc8e8c282, 1);
            if ((uint8_t)v30 == 0) goto L_1454294a3;
        }
    }
    v31 = v25 + ((uint32_t)(uint8_t)v30 << 4);
    if (*(uint8_t *)(v31 - 4) == 0) {
        v32 = *(uint64_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)(v31 - 8) << 3));
        if (v32 <= -1) {
            v33 = (struct s_145429040_34 *)((uint64_t)v32 & 0x7fffffffffffffff);
            if (v33 != NULL) {
                if ((uint8_t)sub_140948520(v33) == 0) {
                    if ((uint32_t)sub_144de7de0(v33->f0x0_32) != 0) {
                        v34 = 0;
                        goto L_b62;
                    }
                }
            }
        }
    }
L_1454294a3:
    v35 = sub_144f29850(v23, 0x7d4f12e2, 3);
    if ((uint8_t)v35 == 0) {
        v35 = sub_144f29850(v23, 0x7d4f12e2, 0);
        if ((uint8_t)v35 == 0) {
            v35 = sub_144f29850(v23, 0x7d4f12e2, 1);
            if ((uint8_t)v35 == 0) goto L_b63;
        }
    }
    v36 = v25 + ((uint32_t)(uint8_t)v35 << 4);
    if (*(uint8_t *)(v36 - 4) != 0) goto L_b63;
    v37 = *(uint64_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)(v36 - 8) << 3));
    if (v37 > -1) goto L_b63;
    v33 = (struct s_145429040_34 *)((uint64_t)v37 & 0x7fffffffffffffff);
    if (v33 != NULL) {
        if ((uint8_t)sub_140948520(v33) != 0) goto L_b63;
        if ((uint32_t)sub_144de7de0(v33->f0x0_32) == 0) goto L_b63;
        v34 = 8;
    L_b62:
        v38 = *(uint32_u *)(g_146186884 + v34);
        *(uint32_u *)v5 = v38;
        *(uint64_u *)v3 = sub_1450e2130(v33);
        v23 = *(ptr_u *)a3->f0x0_64;
        v18 = v38;
    }
L_b63:
    v39 = sub_144f29850(v23, 0x17d3b5c2, 3);
    if ((uint8_t)v39 == 0) {
        v39 = sub_144f29850(v23, 0x17d3b5c2, 0);
        if ((uint8_t)v39 == 0) {
            v39 = sub_144f29850(v23, 0x17d3b5c2, 1);
            if ((uint8_t)v39 == 0) {
                v29 = 1.0f;
                goto L_b41;
            }
        }
    }
    v40 = v23->f0x50_64 + ((uint32_t)(uint8_t)v39 << 4);
    if (*(uint8_t *)(v40 - 4) != 0) {
        v29 = 1.0f;
    } else {
        v41 = *(uint64_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)(v40 - 8) << 3));
        v42 = (void *)((uint64_t)v41 & 0x7fffffffffffffff);
        v43 = v41 > -1;
        if (v43 || v42 == NULL) {
            if (v43) {
                v29 = 1.0f;
                goto L_b41;
            }
            if (v42 == NULL) {
                v29 = 1.0f;
                goto L_b41;
            }
        }
        if ((uint8_t)sub_140948520(v42) != 0) {
            v29 = 1.0f;
        } else if ((uint32_t)sub_144de7de0(*(uint32_u *)v42) == 0) {
            v29 = 1.0f;
        } else {
            v44 = *(float_u *)(v9 + ((uint64_t)(v10 + v18) << 2));
            if (!(90.0f > v44)) {
                v29 = 1.0f;
            } else {
                v45 = v44 * 0.011111111f;
                *(float_u *)v4 = v45;
                *(uint64_u *)v3 = sub_1450e2130(v42);
                v29 = v45;
            }
        }
    }
L_b41:
    v46 = (struct s_145429040_32 *)a3->f0x0_64;
    v47 = (struct s_145429040_33 *)v46->f0x0_64;
    v48 = sub_144f29850(v47, 0xb9bb32c, 3);
    if ((uint8_t)v48 == 0) {
        v48 = sub_144f29850(v47, 0xb9bb32c, 0);
        if ((uint8_t)v48 == 0) {
            v48 = sub_144f29850(v47, 0xb9bb32c, 1);
            if ((uint8_t)v48 == 0) {
                return;
            }
        }
    }
    v49 = (void *)v46->f0xc88_64;
    v50 = v47->f0x50_64 + ((uint32_t)(uint8_t)v48 << 4);
    if (*(float_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v50 - 8) << 3)) + *(uint16_u *)(v49 + (uint64_t)*(uint16_u *)v49 * 24 + (uint64_t)*(uint16_u *)(v50 - 6) * 24 + 12)) >= 1.0f) {
        *(float_u *)v4 = v29 * 0.25f;
    }
    return;
}
