#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b960.h"
#include "americas/src/sub_story/game/audio/audio_1443a4ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144f22150.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/system/system_14555ee70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140033cc0(struct s_140033cc0_0 *a1, void *a2)
{
    void *v1, *v13, *v18, *v19, *v30, *v31, *v34, *v38, *v39, *v43, *v44, *v51, *v52;
    uint64_t v2, v8, v9, v11, v15, v16, v20, v21, v23, v25, v28, v29, v37, v40, v41, v42, v48, v50;
    struct s_140033cc0_35 *v3, *v10, *v27, *v36, *v49;
    struct s_140033cc0_36 *v4;
    uint8_t v5, v35, v46;
    struct s_140033cc0_38 *v6, *v12;
    struct s_140033cc0_42 *v7, *v14;
    struct s_140033cc0_46 *v17;
    uint32_t v22, v26, v32, v33, v45;
    int32_t v24, v47;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = (struct s_140033cc0_36 *)v3->f0x12328_64;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = (struct s_140033cc0_36 *)v3->f0x12328_64;
    }
    v5 = v4->f0x79_8;
    if (v3->f0x1237d_8 != v5) {
        v3->f0x1237d_8 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != v5) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v6 = (struct s_140033cc0_38 *)v4->f0x8_64;
    if (v6 != NULL) {
        if ((~v6->f0x50_64 & 0x300000000000000) == 0) {
            if ((uint8_t)sub_144d9db40(a1->f0x40_64) == 0) {
                return 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
            }
            if (v3->f0x12320_64 != 0) {
                v3->f0x12320_64 = 0;
                v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
            }
            if (v3->f0x12530_32 != 0) {
                *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
                v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
            }
            v3->f0x12530_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
            }
            v7 = (struct s_140033cc0_42 *)a1->f0x8_64;
            v8 = v7->f0x18_64;
            if (v3->f0xda40_64 != v8) {
                sub_144f80240(v3, v8, ((uint32_t)v7->f0xc_16 & 0xfff) * v7->f0x8_32);
            }
            v9 = *(uint64_u *)(*(uint64_u *)a1->f0x40_64 + 40);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14555ee70(*(uint64_u *)v2, v9);
            return 2;
        }
    }
    sub_144f22150();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v2;
    v11 = a1->f0x10_64;
    if (v10->f0x12638_64 != v11) {
        v10->f0x12638_64 = v11;
        v10->f0x12523_8 = v10->f0x12523_8 | 1;
    }
    v12 = (struct s_140033cc0_38 *)v4->f0x8_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = *(ptr_u *)(a1->f0x8_64 + 64);
    if ((v12->f0x56_8 & 0x10) != 0) {
        if (*(uint32_u *)v13 == 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v2;
        }
        if (v10->f0x12320_64 != 0) {
            v10->f0x12320_64 = 0;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v2;
        }
        if (v10->f0x12530_32 != 0) {
            *(v256_t *)((void *)v10 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v10 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v10 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v10 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v10 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v10 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v10 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v10 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v10 + 0x12618) = v256(0, 0, 0, 0);
            v10->f0x12523_8 = v10->f0x12523_8 | 0x20;
        }
        v10->f0x12530_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v2;
        }
        v14 = (struct s_140033cc0_42 *)a1->f0x8_64;
        v15 = v14->f0x18_64;
        if (v10->f0xda40_64 == v15) {
            return 1;
        }
        sub_144f80240(v10, v15, ((uint32_t)v14->f0xc_16 & 0xfff) * v14->f0x8_32);
    } else {
        v16 = v12->f0x48_64;
        v17 = (struct s_140033cc0_46 *)a1->f0x20_64;
        v18 = (void *)*(uint64_t __seg_gs *)0x58;
        v19 = (void *)v17->f0x118_64;
        v20 = v17->f0x8_64;
        local_48 = (uint64_t)v19;
        if (*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v2;
            v17 = (struct s_140033cc0_46 *)a1->f0x20_64;
        }
        if (v10->f0x12320_64 != (uint64_t)v17) {
            v10->f0x12320_64 = (uint64_t)v17;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x80;
        }
        if (((v20 != 0) & (v16 != 0)) != 1) {
            if ((int8_t)v17->f0x55_8 > -1) {
                return 1;
            }
            v21 = 0;
        } else {
            local_60 = (uint64_t)v13;
            local_68 = (uint64_t)a1;
            local_58 = v2;
            v22 = 0;
            v23 = 0;
            v24 = 0xffffffff;
            do {
                v25 = v22;
                v26 = *(uint32_u *)(v19 + (v25 << 2)) >> 26;
                if (*(int8_t *)(a1->f0x20_64 + 85) <= -1) {
                    v25 = (uint32_t)sub_14078b960((uint8_t)v26);
                }
                if ((int32_t)v25 >= 0) {
                    if ((*(uint32_u *)a2 >> (v26 & 0x1f)) & 1) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v27 = *(ptr_u *)v2;
                        v28 = sub_1443a4ab0();
                        v29 = (uint32_t)v25;
                        v30 = (void *)v27 + (v29 << 3);
                        v31 = v30 + 0x12420;
                        if (*(uint64_u *)v31 != v28 || *(uint64_u *)(v30 + 0x12538) != 4) {
                            *(uint64_u *)v31 = v28;
                            *(uint64_u *)(v30 + 0x12538) = 4;
                            v27->f0x12523_8 = v27->f0x12523_8 | 0x20;
                            v32 = v25 + 1;
                            v27->f0x12530_32 = v32;
                            v23 = v23 | ((uint64_t)1 << (v29 & 0x3f));
                            goto L_b54;
                        }
                        v33 = v25 + 1;
                    } else {
                        v34 = v13 + v26;
                        v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        if (*(uint8_t *)(v34 + 260) == 0) {
                            if (v35 == 0) {
                                sub_1455db994();
                            }
                            v36 = *(ptr_u *)v2;
                            v37 = (uint32_t)v25;
                            v38 = (void *)v36 + (v37 << 3);
                            v39 = v38 + 0x12420;
                            if (*(uint64_u *)v39 != 0) {
                                *(uint64_u *)v39 = 0;
                                *(uint64_u *)(v38 + 0x12538) = 0;
                                v36->f0x12523_8 = v36->f0x12523_8 | 0x20;
                            }
                            v40 = v37;
                            v36->f0x12530_32 = v37;
                            v23 = v23 | ((uint64_t)1 << (v40 & 0x3f));
                            goto L_b54;
                        }
                        if (v35 == 0) {
                            sub_1455db994();
                        }
                        v27 = *(ptr_u *)v2;
                        v41 = a1->f0x8_64;
                        v42 = ((uint64_t)*(uint32_u *)(v13 + ((uint64_t)v26 << 2)) << 32) | *(uint8_t *)(v34 + 208);
                        v29 = (uint32_t)v25;
                        v43 = (void *)v27 + (v29 << 3);
                        v44 = v43 + 0x12420;
                        if (*(uint64_u *)v44 == v41 && *(uint64_u *)(v43 + 0x12538) == v42) {
                            v45 = v25 + 1;
                            v27->f0x12530_32 = v45;
                            v23 = v23 | ((uint64_t)1 << (v29 & 0x3f));
                            goto L_b54;
                        }
                        *(uint64_u *)v44 = v41;
                        *(uint64_u *)(v43 + 0x12538) = v42;
                        v27->f0x12523_8 = v27->f0x12523_8 | 0x20;
                        v33 = v25 + 1;
                    }
                    v27->f0x12530_32 = v33;
                    v23 = v23 | ((uint64_t)1 << (v29 & 0x3f));
                }
            L_b54:
                v46 = ((uint8_t)ctz64(v20) + 1) & 0x3f;
                v16 = lshr64(v16, v46);
                v47 = v24 <= (int32_t)v25 ? (uint32_t)v25 : (uint32_t)v24;
                if (v16 == 0) break;
                v20 = lshr64(v20, v46);
                v22 = v22 + 1;
                v24 = v47;
            } while (v20 != 0);
            if (*(int8_t *)(a1->f0x20_64 + 85) > -1) {
                return 1;
            }
            if (v47 < 0) {
                v21 = 0;
            } else {
                v21 = (uint32_t)(v47 + 1);
                v48 = 0;
                do {
                    if ((v23 >> (v48 & 0x3f)) & 1) {
                        v48 = v48 + 1;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v49 = *(ptr_u *)v2;
                        v50 = sub_1443a4ab0();
                        v51 = (void *)v49 + (v48 << 3);
                        v52 = v51 + 0x12420;
                        if (*(uint64_u *)v52 != v50 || *(uint64_u *)(v51 + 0x12538) != 4) {
                            *(uint64_u *)v52 = v50;
                            *(uint64_u *)(v51 + 0x12538) = 4;
                            v49->f0x12523_8 = v49->f0x12523_8 | 0x20;
                        }
                        v48 = v48 + 1;
                        v49->f0x12530_32 = v48;
                    }
                } while (v48 != v21);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)(*(uint64_u *)v2 + 0x12530) = v21;
    }
    return 1;
}
