#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006b210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/stats/stats_14003a990.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/stats/stats_1413cf9f0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/peds/peds_144da1140.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144e34030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14555e640.h"
#include "americas/src/sub_story/game/renderer/renderer_14555e800.h"
#include "americas/src/sub_story/game/system/system_145574d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14006b210(struct s_14006b210_0 *a1, struct s_14006b210_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v11, v30, v34, v40;
    struct s_14006b210_36 *v3, *v5;
    struct s_14006b210_41 *v4;
    uint8_t v6, v7, v8, v9, v12, v17, v26;
    struct s_14006b210_39 *v10;
    struct s_14006b210_37 *v13, *v14, *v16, *v25, *v37, *v39, *v42;
    uint64_t v15, v20, v21, v24, v31, v32, v33, v36;
    struct s_14006b210_33 *v18, *v27, *v35;
    struct s_14006b210_34 *v19, *v28;
    void *v22, *v23, *v38, *v41;
    struct s_14006b210_38 *v29;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)a2->f0x0_64 + 8);
    if ((uint8_t)sub_1455ad130() != 0) {
        return;
    }
    v2 = (uint32_t)sub_144e34030(a1);
    if (v2 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v3->f0xa34_8 != 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = (struct s_14006b210_41 *)a1->f0x10_64;
            v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v6 = v5->f0xac0_32 == 5;
            v7 = v4 != NULL;
            if ((v6 | v7) != 1) goto L_b76;
            v8 = v7;
            v9 = v6;
        } else {
            v4 = (struct s_14006b210_41 *)a1->f0x10_64;
            v8 = v4 != NULL;
            v9 = 1;
        }
        v10 = (struct s_14006b210_39 *)a1->f0x40_64;
        if (v10 == NULL) {
            v11 = v4->f0x8_32;
        } else {
            v11 = (v10->f0xa_32 & 0x7fffff) * 3;
        }
        v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v8 == 0) {
            if (v12 == 0) {
                sub_1455db994();
            }
            v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            if (v13->f0x12638_64 != 0) {
                v13->f0x12638_64 = 0;
                v13->f0x12523_8 = v13->f0x12523_8 | 1;
            }
        } else {
            if (v12 == 0) {
                sub_1455db994();
            }
            v14 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            if (v14->f0x12638_64 != (uint64_t)v4) {
                v14->f0x12638_64 = (uint64_t)v4;
                v14->f0x12523_8 = v14->f0x12523_8 | 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v16 = *(ptr_u *)v15;
        v17 = a3 != 0 ? (uint32_t)35 : 4;
        if (v16->f0x1237d_8 != v17) {
            v16->f0x1237d_8 = v17;
            v16->f0x12520_64 = ((uint32_t)(v16->f0x123fd_8 != v17) << 18) | (v16->f0x12520_64 & 0xfffffffffffbffff);
        }
        v18 = (struct s_14006b210_33 *)a2->f0x0_64;
        v19 = (struct s_14006b210_34 *)v18->f0x0_64;
        if ((v19->f0x88_8 & 2) != 0) {
            if ((v18->f0xa0_32 & 0x400000) != 0) {
                v20 = a2->f0x14_32;
                v21 = (uint64_t)(a2->f0x10_32 * v19->f0x40_32) * 20 + v18->f0x58_64 + (uint64_t)*(uint32_u *)((void *)v19 + ((int64_t)(int32_t)a2->f0x8_32 << 2) + 80) * 20 + v20 * 20 + (uint64_t)a2->f0x18_32 * 20;
                if (v9 != 0) {
                    sub_143355510(a1, v21);
                    goto L_b76;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)v15;
                    v20 = __clobbered_r8;
                }
                sub_14248d500(v16, v21, v20, __noarg);
                if ((*(uint32_u *)v16->f0x12198_64 & 0xc000000) != 0) goto L_b76;
                if ((uint8_t)sub_144e88f60(v16) == 0) goto L_b76;
                v22 = (void *)v16->f0x12198_64;
                while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v22, 0, 1);
                }
                sub_140056cb0(v16, __noarg, __noarg);
                goto L_b76;
            }
        }
        if (v9 != 0) {
            sub_1413cfa10(a1, v1, 0);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)v15;
            }
            sub_14248ce00(v16, v11, v1, 0, 0);
            if ((*(uint32_u *)v16->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v16) != 0) {
                    v23 = (void *)v16->f0x12198_64;
                    while ((*(uint32_u *)v23 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v23, 0, 1);
                    }
                    sub_140056cb0(v16, __noarg, __noarg);
                }
            }
        }
    } else if (v2 == 2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v25 = *(ptr_u *)v24;
        v26 = a3 != 0 ? (uint32_t)35 : 4;
        if (v25->f0x1237d_8 != v26) {
            v25->f0x1237d_8 = v26;
            v25->f0x12520_64 = ((uint32_t)(v25->f0x123fd_8 != v26) << 18) | (v25->f0x12520_64 & 0xfffffffffffbffff);
        }
        v27 = (struct s_14006b210_33 *)a2->f0x0_64;
        v28 = (struct s_14006b210_34 *)v27->f0x0_64;
        if ((v28->f0x88_8 & 2) != 0) {
            if ((v27->f0xa0_32 & 0x400000) != 0) {
                v29 = (struct s_14006b210_38 *)v27->f0x80_64;
                v30 = a2->f0x10_32 * v28->f0x40_32 + *(uint32_u *)((void *)v28 + ((int64_t)(int32_t)a2->f0x8_32 << 2) + 80) + a2->f0x14_32 + a2->f0x18_32;
                v31 = sub_14003a990(*(uint64_u *)(a1->f0x40_64 + 8));
                if ((v27->f0xa4_8 & 4) != 0) {
                    if ((uint32_t)v31 == 0) {
                        sub_145574d50();
                        goto L_b68;
                    }
                    v32 = v29->f0x78_64;
                } else {
                    if ((uint32_t)v31 == 0) {
                        if (v27->f0x94_32 == 0) {
                            sub_145574d50();
                            goto L_b68;
                        }
                        if ((((v29->f0x0_8 & 1) == 0) | a4) != 0) {
                            sub_145574d50();
                            goto L_b68;
                        }
                    }
                    v32 = v29->f0x50_64;
                }
                v33 = sub_144da2350(sub_144da8e10(v32));
                v34 = (((uint32_t)v33 >> 2) + v30 + v27->f0x74_32) | 0x8000000;
                sub_144da1140(v34, (uint32_t)v31);
            L_b68:
                v35 = (struct s_14006b210_33 *)a2->f0x0_64;
                if ((v35->f0xa4_8 & 4) != 0) {
                    v36 = v35->f0x88_64;
                } else {
                    v36 = ((uint64_t)v35->f0x74_32 << 4) + v29->f0x38_64;
                }
                if (v36 == 0) goto L_b76;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v37 = *(ptr_u *)v24;
                v37->f0x121a4_8 = 1;
                sub_14555e800(v37, v36 + ((uint64_t)v30 << 4), __noarg, __noarg);
                if ((*(uint32_u *)v37->f0x12198_64 & 0xc000000) != 0) goto L_b76;
                if ((uint8_t)sub_144e88f60(v37) == 0) goto L_b76;
                v38 = (void *)v37->f0x12198_64;
                while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v38, 0, 1);
                }
                sub_140056cb0(v37, __noarg, __noarg);
                goto L_b76;
            }
        }
        sub_145574d50();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v39 = *(ptr_u *)v24;
        v40 = *(uint32_u *)(a1->f0x40_64 + 8) & 0x7fff;
        v39->f0x121a4_8 = 1;
        sub_14555e640(v39, v40 * v1, __noarg, __noarg);
        if ((*(uint32_u *)v39->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v39) != 0) {
                v41 = (void *)v39->f0x12198_64;
                while ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v41, 0, 1);
                }
                sub_140056cb0(v39, __noarg, __noarg);
            }
        }
    }
L_b76:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v42->f0x12530_32 != 0) {
        *(v256_t *)((void *)v42 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v42 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v42 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v42 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v42 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v42 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v42 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v42 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v42 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v42 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v42 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v42 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v42 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v42 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v42 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v42 + 0x12618) = v256(0, 0, 0, 0);
        v42->f0x12523_8 = v42->f0x12523_8 | 0x20;
    }
    v42->f0x12530_32 = 0;
    return;
}
