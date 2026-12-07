#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141166350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/renderer/renderer_140113be0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/audio/audio_141166920.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/network/network_14511e720.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/audio/audio_14573ef80.h"

int32_t sub_141166350(struct s_141166350_0 *a1, uint64_t a2)
{
    uint64_t r15;
    uint32_t v1, v6, v11, v18;
    void *v2, *v10, *v17;
    struct s_141166350_32 *v3;
    uint64_t v4, v5, v12, v14, v16, v19, v21, v24, v27, v31, v32, v34, v35;
    struct s_141166350_33 *v7;
    struct s_140114540_1 *v8;
    struct s_141166350_34 *v9;
    uint8_t v13, v15, v20, v28, v33;
    struct s_141166350_38 *v22;
    struct s_141166350_39 *v23;
    struct s_141166350_35 *v25;
    struct s_141166350_36 *v26;
    struct s_141166350_37 *v29;
    struct s_144fe0120_1 *v30;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)(a2 & 0xfffffffffffffff0);
        v3 = (void *)a1 + 8;
        v4 = 0;
        v5 = 0;
        v6 = v1;
        for (;;) {
            if (v3->f0x10_8 == 1) {
                v7 = (struct s_141166350_33 *)v3->f0x0_64;
                if (v7 == NULL) {
                    r15 = 0;
                } else {
                    v8 = (struct s_140114540_1 *)sub_1401eddf0(v7);
                    local_50 = (uint64_t)v8;
                    if (v8 == NULL) {
                        r15 = 0;
                    } else {
                        v9 = (struct s_141166350_34 *)sub_144ed0b20(v7->f0xc_32);
                        if (v9 == NULL) {
                            r15 = (r15 & 0xffffffffffffff00) | v7->f0x18_8;
                            v3->f0x10_8 = (uint8_t)r15 & 1;
                            v6 = a1->f0x4_32;
                            v5 = (v5 & 0xffffffffffffff00) | (((uint8_t)v5 | (uint8_t)r15) & 1);
                            goto L_b16;
                        }
                        v10 = v2 + 156;
                        v11 = *(uint32_u *)v10;
                        v12 = sub_14511e720(*(uint8_t *)(v2 + 48), v11);
                        v13 = v9->f0x215_8;
                        v14 = (uint32_t)v12;
                        v15 = (int32_t)v9->f0x208_32 <= (int32_t)v12;
                        v16 = (r15 & 0xffffffffffffff00) | v15;
                        if ((v13 & 8) != 0) {
                            v17 = v2 + 160;
                            v18 = *(uint32_u *)v17;
                            local_54 = v12;
                            v19 = sub_144d9d7a0((uint16_t)v18, v18 >> 16);
                            v20 = 1;
                            if ((uint8_t)v19 == 0) {
                                v21 = (v19 & 0xffffffffffffff00) | 1;
                            } else {
                                v22 = (struct s_141166350_38 *)VCALL(v9, 2)(v9, 1, v14);
                                local_48 = (uint64_t)v22;
                                if (v22 == NULL) {
                                    v21 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                                } else {
                                    v23 = (struct s_141166350_39 *)sub_144fab120(*(uint32_u *)v10);
                                    if (v23 == NULL) {
                                        v21 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v24 = sub_14062de20(*(uint32_u *)v23->f0x1a0_64);
                                        v21 = (v24 & 0xffffffffffffff00) | 1;
                                        if ((uint8_t)v24 != 0) {
                                            v20 = ((v22->f0xa0_32 ^ *(uint32_u *)v17) & 0xfffcffff) == 0;
                                        }
                                    }
                                }
                            }
                        } else {
                            v20 = 1;
                            v21 = (v12 & 0xffffffffffffff00) | 1;
                        }
                        if ((((v13 & 4) >> 2) | ((v13 >> 1) & v15)) == 0) {
                            if (((v13 >> 3) & v20) == 0) {
                                v21 = sub_141202760(v2, v8);
                                v16 = v14;
                            }
                        }
                        v25 = (struct s_141166350_35 *)v9->f0x178_64;
                        if (v25 != NULL) {
                            v21 = (uint32_t)v21;
                            v26 = (struct s_141166350_36 *)sub_144ed0b20(v25->f0xc_32);
                            if (v26 == NULL) {
                                v27 = 0;
                            } else {
                                v28 = v26->f0x215_8;
                                if ((v28 & 2) == 0 || (int32_t)v26->f0x208_32 > (int32_t)v12) {
                                    v27 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((v28 & 0xc) != 0);
                                } else {
                                    v27 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                                }
                                v29 = (struct s_141166350_37 *)VCALL(v26, 2)(v26);
                                if (v29 != NULL && v29->f0x30_8 == 2) {
                                    v30 = (struct s_144fe0120_1 *)sub_144eb3750(v29->f0x9c_32);
                                    if (v30 != NULL) {
                                        if ((void *)v8 != v30) {
                                            v31 = sub_144fe0120(v8, v30, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                                            if ((uint8_t)v31 == 0) {
                                                v32 = __clobbered_r8;
                                                v16 = v14;
                                                v14 = v32;
                                                v33 = 0;
                                                goto L_b13;
                                            }
                                        }
                                        v16 = v14;
                                        v14 = __clobbered_r8;
                                        v33 = 1;
                                        goto L_b13;
                                    }
                                }
                            }
                            v16 = v14;
                            v14 = __clobbered_r8;
                            v33 = 0;
                        } else {
                            v27 = 0;
                            v33 = 0;
                        }
                    L_b13:
                        r15 = (v16 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v21 == 0) {
                            v34 = (uint32_t)((v27 & 0xffffffffffffff00) | ((uint8_t)v27 & v33));
                        } else {
                            v34 = (v14 & 0xffffffffffffff00) | 1;
                        }
                        if ((uint8_t)sub_141166650(v2, v3, v34) == 0) {
                            v3->f0x10_8 = (uint8_t)r15 & 1;
                            v6 = a1->f0x4_32;
                            v5 = (v5 & 0xffffffffffffff00) | (((uint8_t)v5 | (uint8_t)r15) & 1);
                            goto L_b16;
                        }
                        v35 = sub_140114540(v2, v8, v3->f0x8_32, v3->f0xc_32, 1);
                        if (v35 == 0) {
                            r15 = 0;
                        } else {
                            sub_14573ef80(*(uint32_u *)v10, v35);
                            r15 = 0;
                        }
                    }
                }
                v3->f0x10_8 = (uint8_t)r15 & 1;
                v6 = a1->f0x4_32;
                v5 = (v5 & 0xffffffffffffff00) | (((uint8_t)v5 | (uint8_t)r15) & 1);
            }
        L_b16:
            v4 = v4 + 1;
            v3 = (void *)v3 + 24;
            if (v4 >= v6) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_141166650(struct s_141166650_0 *a1, void *a2, uint8_t a3)
{
    struct s_141166650_32 *r15;
    struct s_14534beb0_0 *v1;
    uint8_t v2, v8;
    struct s_141166650_33 *v3;
    uint32_t v4, v16, v17, v23;
    uint64_t v5, v7, v11, v12, v20, v22;
    bool v6;
    struct s_141166650_34 *v9;
    int32_t v10;
    struct s_144f3add0_0 *v13;
    struct s_141166650_35 *v14;
    struct s_141166650_36 *v15;
    struct s_141166650_32 *v18;
    struct s_140bf3f80_0 *v19;
    struct s_144fbfe40_0 *v21;
    uint8_t local_4e[2];
    uint32_t local_4c;
    uint128_t local_48;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_141166650_33 *)sub_1401eddf0(v1);
        v2 = v3 != NULL;
        if (v3 != NULL && *(uint32_u *)(a2 + 12) == 1) {
            if ((uint8_t)sub_140113950(v3) == 0) {
                r15 = NULL;
                return (uint64_t)r15;
            }
            v2 = 1;
        }
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
        if ((*(uint8_t *)(v5 + 78) & 0x20) != 0 || (*(uint8_t *)(v5 + 218) & 0x20) != 0) {
            return (uint64_t)r15;
        }
    }
    v6 = v2 == 0;
    if (!v6) {
        v7 = sub_144ef6280(v3->f0x9c_32);
        if (v7 != 0) {
            if ((*(uint8_t *)(v7 + 153) & 0x10) != 0) {
                r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                return (uint64_t)r15;
            }
            v8 = (*(uint8_t *)(v7 + 293) & 0x10) >> 4;
            r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | v8);
            if (((a3 ^ 1) | v8) == 0) goto L_b10;
            return (uint64_t)r15;
        }
    }
    if (a3 == 0) {
        r15 = NULL;
        return (uint64_t)r15;
    }
L_b10:
    v9 = (struct s_141166650_34 *)sub_144da10f0(v4);
    if (v9 != NULL && (v9->f0x197_8 & 4) != 0) {
        v10 = v9->f0x188_32;
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v9 + (v11 << 2) + 290) << 16 == 0x1ba0000) {
                    r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                    return (uint64_t)r15;
                }
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    }
    v12 = sub_144f01400(v4);
    if (v12 != 0) {
        sub_140133280(local_4e, 1, 1);
        v13 = (struct s_144f3add0_0 *)sub_144f01450(v12 + 16);
        if (v13 != NULL) {
            if ((uint8_t)sub_144f3add0(v13, 26) != 0) {
                sub_140133500(*(uint8_t *)local_4e, *(uint8_t *)&local_4e[1]);
                r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                return (uint64_t)r15;
            }
            if ((uint8_t)sub_144f3add0(v13, 25) != 0) {
                sub_140133500(*(uint8_t *)local_4e, *(uint8_t *)&local_4e[1]);
                r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                return (uint64_t)r15;
            }
            if ((uint8_t)sub_144f3ad40(v13) != 0) {
                sub_140133500(*(uint8_t *)local_4e, *(uint8_t *)&local_4e[1]);
                r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                return (uint64_t)r15;
            }
        }
        sub_140133500(*(uint8_t *)local_4e, *(uint8_t *)&local_4e[1]);
    }
    if (!v6) {
        v14 = *(ptr_u *)a2;
        if (v14 != NULL) {
            v15 = (struct s_141166650_36 *)sub_144ed0b20(v14->f0xc_32);
            if (v15 != NULL) {
                v16 = a1->f0x9c_32;
                if ((v15->f0x215_8 & 0x10) == 0) {
                    v17 = v16;
                } else {
                    v18 = (struct s_141166650_32 *)sub_144ef6110(v16);
                    if (v18 != NULL) {
                        v19 = (struct s_140bf3f80_0 *)sub_144fc0590(v3->f0x9c_32);
                        if (v19 == NULL) {
                            v17 = v16;
                            r15 = v18;
                        } else {
                            local_48 = 0;
                            sub_1400f1800(v18->f0x128_32, &local_4c);
                            v20 = sub_140bf3f80(v19, local_4c, &g_14a9d6070, &g_14a9d6070, 0, &local_48);
                            r15 = (struct s_141166650_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | 1);
                            if ((uint8_t)v20 != 0) {
                                return (uint64_t)r15;
                            }
                            v17 = a1->f0x9c_32;
                        }
                    } else {
                        v17 = v16;
                    }
                }
                v21 = (struct s_144fbfe40_0 *)sub_144fdf400(v17);
                if (v21 != NULL) {
                    if ((uint8_t)sub_144fbfe40(v21, v3, 0, 0, 0) != 0) {
                        r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                        return (uint64_t)r15;
                    }
                }
            }
        }
    }
    v22 = sub_141166920(a1);
    r15 = (struct s_141166650_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v22 != 0) {
        return (uint64_t)r15;
    }
    v23 = a1->f0x9c_32;
    if ((uint8_t)sub_14037f170(v23) == 0) {
        r15 = NULL;
        return (uint64_t)r15;
    }
    if ((uint8_t)sub_144e72540(v23) == 0) {
        r15 = NULL;
        return (uint64_t)r15;
    }
    return (uint64_t)r15;
}
