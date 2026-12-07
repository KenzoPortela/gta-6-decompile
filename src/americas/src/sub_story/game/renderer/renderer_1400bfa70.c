#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bfa70.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"

void sub_1400bfa70(struct s_1400bfa70_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1400bfa70_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v11, v13, v16, v17, v20, v21, v22, v23, v27, v29, v32, v33, v36, v37,
        v38, v39, v40, v43, v45, v48, v49, v52, v53, v54, v55;
    void *v3, *v12, *v28, *v44;
    uint8_t v6;
    uint128_t v9, v10, v25, v26, v41, v42;
    uint32_t v14, v18, v24, v30, v34, v46, v50;
    bool v15, v19, v31, v35, v47, v51;
    uint32_t local_44;

    v1 = (struct s_1400bfa70_32 *)a1->f0x127c8_64;
    v2 = a2;
    v3 = (void *)a1 + 0x12780;
    if (v1 != NULL) {
        v4 = a3;
        v5 = a4;
    } else {
        sub_140188430(v3);
        v4 = __clobbered_r8;
        v5 = __clobbered_r9;
        v1 = (struct s_1400bfa70_32 *)a1->f0x127c8_64;
    }
    v6 = a1->f0x1237d_8;
    if (v6 == 6) {
        local_44 = a4;
        v7 = a1->f0x12638_64;
        v8 = *(uint64_u *)&g_1475e77d0;
        if (v7 != v8) {
            a1->f0x12638_64 = v8;
            a1->f0x12523_8 = a1->f0x12523_8 | 1;
        }
        v9 = a1->f0x20_64;
        v10 = (v_shuffle64x2(v9, v9, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
        *(uint128_t *)&a1->f0x12520_64 = v10;
        a1->f0x20_64 = 0;
        if (((uint64_t)v10 & 0x30000000000) == 0) {
            v11 = v10;
        } else {
            v5 = a1->f0x122c0_64;
            if (v5 == 0) {
                v11 = v10;
            } else {
                v12 = (void *)a1->f0x12198_64;
                v13 = *(uint32_u *)v12;
                for (;;) {
                    v14 = atomic_cas32((uint64_t)v12, (uint32_t)v13, (uint32_t)(v13 + 0x4000000));
                    v15 = (uint32_t)v13 == v14;
                    v16 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
                    if ((uint32_t)v13 != (uint32_t)v16) {
                        v13 = v16;
                    } else {
                        break;
                    }
                }
                ((fn_t)v5)(v10, (uint64_t)v10, a1->f0x122c8_64);
                v17 = *(uint32_u *)v12;
                for (;;) {
                    v18 = atomic_cas32((uint64_t)v12, (uint32_t)v17, (uint32_t)(v17 + 0xfffffffffc000000));
                    v19 = (uint32_t)v17 == v18;
                    v20 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
                    if ((uint32_t)v17 != (uint32_t)v20) {
                        v17 = v20;
                    } else {
                        break;
                    }
                }
                v11 = a1->f0x12520_64;
                v4 = __clobbered_r8;
                v5 = __clobbered_r9;
            }
        }
        if ((v11 & 0xffffff8fffff0f00) == 0) {
            if (v11 != 0) {
                v21 = a1->f0x20_64;
                a1->f0x20_64 = 0;
                a1->f0x12528_64 = a1->f0x12528_64 | v21;
                a1->f0x12520_64 = 0;
                sub_140032130(a1, v11 | v21);
            }
        } else {
            v22 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v22;
            a1->f0x12520_64 = 0;
            sub_140032520(a1, v11 | v22, v4, v5);
        }
        if (((uint64_t)v10 & 0x700000f0ff) != 0) {
            a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
        }
        a1->f0x121a4_8 = 1;
        sub_144e34010(v3);
        if (a1->f0x32148_64 == 0) goto L_b49;
        v23 = (uint32_t)(v2 * 3 - 6);
        v24 = a4;
    } else {
        if (v6 != 19) {
            v25 = a1->f0x20_64;
            v26 = (v_shuffle64x2(v25, v25, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
            *(uint128_t *)&a1->f0x12520_64 = v26;
            a1->f0x20_64 = 0;
            if (((uint64_t)v26 & 0x30000000000) == 0) {
                v27 = v26;
            } else {
                v5 = a1->f0x122c0_64;
                if (v5 == 0) {
                    v27 = v26;
                } else {
                    v28 = (void *)a1->f0x12198_64;
                    v29 = *(uint32_u *)v28;
                    for (;;) {
                        v30 = atomic_cas32((uint64_t)v28, (uint32_t)v29, (uint32_t)(v29 + 0x4000000));
                        v31 = (uint32_t)v29 == v30;
                        v32 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                        if ((uint32_t)v29 != (uint32_t)v32) {
                            v29 = v32;
                        } else {
                            break;
                        }
                    }
                    ((fn_t)v5)(v26, (uint64_t)v26, a1->f0x122c8_64);
                    v33 = *(uint32_u *)v28;
                    for (;;) {
                        v34 = atomic_cas32((uint64_t)v28, (uint32_t)v33, (uint32_t)(v33 + 0xfffffffffc000000));
                        v35 = (uint32_t)v33 == v34;
                        v36 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
                        if ((uint32_t)v33 != (uint32_t)v36) {
                            v33 = v36;
                        } else {
                            break;
                        }
                    }
                    v27 = a1->f0x12520_64;
                    v4 = __clobbered_r8;
                    v5 = __clobbered_r9;
                }
            }
            if ((v27 & 0xffffff8fffff0f00) == 0) {
                if (v27 != 0) {
                    v37 = a1->f0x20_64;
                    a1->f0x20_64 = 0;
                    a1->f0x12528_64 = a1->f0x12528_64 | v37;
                    a1->f0x12520_64 = 0;
                    sub_140032130(a1, v27 | v37);
                }
            } else {
                v38 = a1->f0x20_64;
                a1->f0x20_64 = 0;
                a1->f0x12528_64 = a1->f0x12528_64 | v38;
                a1->f0x12520_64 = 0;
                sub_140032520(a1, v27 | v38, v4, v5);
            }
            if (((uint64_t)v26 & 0x700000f0ff) != 0) {
                a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
            }
            a1->f0x121a4_8 = 1;
            sub_144e34010(v3);
            if (a1->f0x32148_64 == 0) {
                return;
            }
            v39 = v1->f0x18_64;
            if (v39 < v1->f0x28_64) {
                *(uint32_u *)v39 = (v1->f0x142_8 | v1->f0x140_8 | v1->f0x143_8) == 0 ? (uint32_t)0x4003e600 : 0x4003c300;
                *(uint32_u *)(v39 + 4) = a3;
                *(uint32_u *)(v39 + 8) = a2;
                *(uint32_u *)(v39 + 12) = a4;
                *(uint32_u *)(v39 + 16) = 0;
                v1->f0x18_64 = v39 + 20;
                v1->f0x140_8 = 0;
                v1->f0x142_8 = 0;
                return;
            }
            VCALL(v1, 12)(v1, v2, (uint32_t)a3, (uint32_t)a4, 0);
            return;
        }
        local_44 = a4;
        v7 = a1->f0x12638_64;
        v40 = *(uint64_u *)&g_1475e77c8;
        if (v7 != v40) {
            a1->f0x12638_64 = v40;
            a1->f0x12523_8 = a1->f0x12523_8 | 1;
        }
        v41 = a1->f0x20_64;
        v42 = (v_shuffle64x2(v41, v41, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
        *(uint128_t *)&a1->f0x12520_64 = v42;
        a1->f0x20_64 = 0;
        if (((uint64_t)v42 & 0x30000000000) == 0) {
            v43 = v42;
        } else {
            v5 = a1->f0x122c0_64;
            if (v5 == 0) {
                v43 = v42;
            } else {
                v44 = (void *)a1->f0x12198_64;
                v45 = *(uint32_u *)v44;
                for (;;) {
                    v46 = atomic_cas32((uint64_t)v44, (uint32_t)v45, (uint32_t)(v45 + 0x4000000));
                    v47 = (uint32_t)v45 == v46;
                    v48 = v47 ? (uint64_t)(uint32_t)v45 : (uint64_t)v46;
                    if ((uint32_t)v45 != (uint32_t)v48) {
                        v45 = v48;
                    } else {
                        break;
                    }
                }
                ((fn_t)v5)(v42, (uint64_t)v42, a1->f0x122c8_64);
                v49 = *(uint32_u *)v44;
                for (;;) {
                    v50 = atomic_cas32((uint64_t)v44, (uint32_t)v49, (uint32_t)(v49 + 0xfffffffffc000000));
                    v51 = (uint32_t)v49 == v50;
                    v52 = v51 ? (uint64_t)(uint32_t)v49 : (uint64_t)v50;
                    if ((uint32_t)v49 != (uint32_t)v52) {
                        v49 = v52;
                    } else {
                        break;
                    }
                }
                v43 = a1->f0x12520_64;
                v4 = __clobbered_r8;
                v5 = __clobbered_r9;
            }
        }
        if ((v43 & 0xffffff8fffff0f00) == 0) {
            if (v43 != 0) {
                v53 = a1->f0x20_64;
                a1->f0x20_64 = 0;
                a1->f0x12528_64 = a1->f0x12528_64 | v53;
                a1->f0x12520_64 = 0;
                sub_140032130(a1, v43 | v53);
            }
        } else {
            v54 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v54;
            a1->f0x12520_64 = 0;
            sub_140032520(a1, v43 | v54, v4, v5);
        }
        if (((uint64_t)v42 & 0x700000f0ff) != 0) {
            a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
        }
        a1->f0x121a4_8 = 1;
        sub_144e34010(v3);
        if (a1->f0x32148_64 == 0) goto L_b49;
        v23 = (a2 * 6) >> 2;
        v24 = a4;
    }
    v55 = v1->f0x18_64;
    if (v55 < v1->f0x28_64) {
        *(uint32_u *)v55 = (v1->f0x143_8 | v1->f0x140_8 | (v1->f0x142_8 == 0)) == 0 ? (uint32_t)0x4004e700 : 0x4004c200;
        *(uint32_u *)(v55 + 4) = a3;
        *(uint32_u *)(v55 + 8) = 0;
        *(uint32_u *)(v55 + 12) = v23;
        *(uint32_u *)(v55 + 16) = v24;
        *(uint32_u *)(v55 + 20) = 0;
        v1->f0x18_64 = v55 + 24;
        v1->f0x140_8 = 0;
        v1->f0x142_8 = 1;
    } else {
        VCALL(v1, 13)(v1, v23, (uint32_t)a3, 0, v24, 0);
    }
L_b49:
    if (a1->f0x12638_64 == v7) {
        return;
    }
    a1->f0x12638_64 = v7;
    a1->f0x12523_8 = a1->f0x12523_8 | 1;
    return;
}
