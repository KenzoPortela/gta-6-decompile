#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f2060.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"

int32_t sub_1435f2060(struct s_1435f2060_0 *a1, struct s_1435f2060_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v6, v9, v10, v11, v12, v16, v21, v24, v27, v31, v37, v40;
    uint64_t v2, v13, v14, v20, v28, v29, v38;
    void *v4, *v7, *v8, *v17, *v25, *v26, *v39, *v41;
    struct s_1435f2060_32 *v5;
    struct s_1435f2060_33 *v15;
    struct s_1435f2060_0 *v18, *v19, *v22, *v33, *v35;
    struct s_1435f2060_34 *v23;
    struct s_1435f2060_35 *v30;
    bool v32, v34;
    int32_t v36;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x38_8 & 2) == 0) {
        return v1;
    }
    if (a1->f0x10_16 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x8_64 + (v2 << 2));
        if ((uint16_t)v3 > 4799) goto continue_b52;
        v4 = *(ptr_u *)&g_14ab7f678;
        v5 = *(ptr_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3) + 32);
        if (v5 == NULL) goto continue_b52;
        v6 = v3 >> 16;
        if (v6 >= v5->f0x18_16) goto continue_b52;
        v7 = (void *)v5->f0x10_64;
        if (v7 == NULL) goto continue_b52;
        v8 = v7 + (uint64_t)v6 * 24;
        v9 = *(uint32_u *)(v8 + 12);
        if ((a2->f0x94_32 & v9) != 0) goto continue_b52;
        v10 = a2->f0x90_32;
        if (v10 != 0 && (v10 & v9) == 0) goto continue_b52;
        v11 = *(uint32_u *)v8;
        v12 = a1->f0x0_32;
        if (v11 != v12) {
            v13 = v11;
        } else {
            v13 = *(uint32_u *)(v8 + 4);
        }
        v14 = v13 & 0xffff;
        if (v14 == 0xffff) break;
        if ((uint32_t)v14 > 4799) break;
        v15 = *(ptr_u *)(v4 + (v14 << 3) + 32);
        if (v15 == NULL) break;
        v16 = (uint32_t)v13 >> 16;
        if (v16 >= v15->f0x8_16) break;
        v17 = (void *)v15->f0x0_64;
        if (v17 == NULL) break;
        v18 = v17 + (v16 << 6);
        v19 = a1;
        while ((v18->f0x38_8 & 2) == 0) {
            if (v18->f0x10_16 != 0) {
                v20 = 0;
                do {
                    v21 = *(uint32_u *)(v18->f0x8_64 + (v20 << 2));
                    if ((uint16_t)v21 > 4799) {
                        v22 = NULL;
                    } else {
                        v23 = *(ptr_u *)(v4 + ((uint64_t)(uint16_t)v21 << 3) + 32);
                        if (v23 == NULL) {
                            v22 = NULL;
                        } else {
                            v24 = v21 >> 16;
                            if (v24 >= v23->f0x18_16) {
                                v22 = NULL;
                            } else {
                                v25 = (void *)v23->f0x10_64;
                                if (v25 == NULL) {
                                    v22 = NULL;
                                } else {
                                    v26 = v25 + (uint64_t)v24 * 24;
                                    v27 = *(uint32_u *)v26;
                                    if (v27 != v18->f0x0_32) {
                                        v28 = v27;
                                    } else {
                                        v28 = *(uint32_u *)(v26 + 4);
                                    }
                                    v29 = v28 & 0xffff;
                                    if (v29 == 0xffff) {
                                        v22 = NULL;
                                    } else if ((uint32_t)v29 > 4799) {
                                        v22 = NULL;
                                    } else {
                                        v30 = *(ptr_u *)(v4 + (v29 << 3) + 32);
                                        if (v30 == NULL) {
                                            v22 = NULL;
                                        } else {
                                            v31 = (uint32_t)v28 >> 16;
                                            if (v31 >= v30->f0x8_16) {
                                                v22 = NULL;
                                            } else {
                                                v22 = (struct s_1435f2060_0 *)((v31 << 6) + v30->f0x0_64);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v32 = v22 == v19;
                    v33 = v32 ? v18 : v22;
                    v34 = v22 == NULL;
                    v35 = (struct s_1435f2060_0 *)(v34 ? (uint64_t)v19 : (v32 ? (uint64_t)v19 : (uint64_t)v18));
                    if (v34 || v22 != v19) {
                        if (!v34) {
                            v19 = v35;
                            v18 = v33;
                            goto continue_b39;
                        }
                        return v1;
                    }
                    v20 = v20 + 1;
                    v18 = v33;
                    v19 = v35;
                } while (v20 < v18->f0x10_16);
                v19 = v35;
                v18 = v33;
            }
        continue_b39:
            if (v18 == NULL) {
                return v1;
            }
        }
        if (sub_140ce6e70(v12) != 0) break;
        if (sub_140ce6e70(v18->f0x0_32) != 0) break;
        v36 = a2->f0x0_32;
        if (v36 >= 1) {
            v37 = a1->f0x0_32;
            v38 = 0;
            do {
                v39 = (void *)a2 + (v38 << 3);
                v40 = *(uint32_u *)(v39 + 4);
                if (v40 != v37) {
                    if (v40 == v18->f0x0_32 && *(uint32_u *)(v39 + 8) == v37) goto continue_b52;
                } else if (*(uint32_u *)(v39 + 8) == v18->f0x0_32) goto continue_b52;
                v38 = v38 + 1;
            } while ((uint64_t)v36 != v38);
        }
        a2->f0x0_32 = v36 + 1;
        v41 = (void *)a2 + ((int64_t)v36 << 3);
        *(uint32_u *)(v41 + 4) = a1->f0x0_32;
        *(uint32_u *)(v41 + 8) = v18->f0x0_32;
        if (a2->f0x0_32 == 16) {
            v1 = 0;
            break;
        }
    continue_b52:
        v2 = v2 + 1;
    } while (v2 < a1->f0x10_16);
    return v1;
}
