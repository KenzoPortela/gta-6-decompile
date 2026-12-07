#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c601d0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c601d0(struct s_145c601d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v13, v15, v16, v17, v23, v25, v27, v28, v29, v35, v37, v39, v40, v41,
        v47, v49, v51, v52, v53, v59;
    void *v2, *v10, *v14, *v22, *v26, *v34, *v38, *v46, *v50, *v58;
    uint64_t v6, v7, v8, v9, v18, v19, v20, v21, v30, v31, v32, v33, v42, v43, v44, v45, v54, v55, v56,
        v57, v61, v62, v63, v64, v65;
    bool v12, v24, v36, v48, v60;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(v2 + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 3)(v10, 1);
            }
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b24;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b24:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_140cb9ac0(a1);
    v13 = a1->f0x10_32;
    v14 = (void *)a1->f0x18_64;
    v15 = v13 << 4;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    } else {
        v16 = 0;
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 272;
    v19 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
    if (v19 != v18) {
        v20 = v18 + 16;
        v21 = v19 + 16;
        for (;;) {
            v22 = *(ptr_u *)(v14 + v21 + 8);
            if (v22 != NULL) {
                VCALL(v22, 3)(v22, 1);
            }
            if (v16 != v15) {
                v23 = v16 + 1;
                for (;;) {
                    v24 = v23 == v15;
                    if (v23 >= v15) {
                        if (v24) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) goto L_b41;
                    v23 = v23 + 1;
                }
                v23 = v15;
            } else {
                v23 = v15;
            }
        L_b41:
            v21 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4) + 16;
            if (v21 == v20) break;
            v16 = v23;
        }
    }
    local_48 = (uint64_t)&a1->f0x10_32;
    sub_140cb9ac0((void *)a1 + 16);
    v25 = a1->f0x30_32;
    v26 = (void *)a1->f0x38_64;
    v27 = v25 << 4;
    if (v27 != 0) {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    } else {
        v28 = 0;
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 272;
    v31 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
    if (v31 != v30) {
        v32 = v30 + 16;
        v33 = v31 + 16;
        for (;;) {
            v34 = *(ptr_u *)(v26 + v33 + 8);
            if (v34 != NULL) {
                VCALL(v34, 3)(v34, 1);
            }
            if (v28 != v27) {
                v35 = v28 + 1;
                for (;;) {
                    v36 = v35 == v27;
                    if (v35 >= v27) {
                        if (v36) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) goto L_b58;
                    v35 = v35 + 1;
                }
                v35 = v27;
            } else {
                v35 = v27;
            }
        L_b58:
            v33 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4) + 16;
            if (v33 == v32) break;
            v28 = v35;
        }
    }
    sub_140cb9ac0((void *)a1 + 48);
    v37 = a1->f0x40_32;
    v38 = (void *)a1->f0x48_64;
    v39 = v37 << 4;
    if (v39 != 0) {
        v40 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) break;
            v41 = v40 + 1;
            if (v39 == v41) {
                v40 = v39;
                break;
            }
            v40 = v41;
        }
    } else {
        v40 = 0;
    }
    v42 = (uint64_t)(v37 & 0xfffffff) * 272;
    v43 = (uint64_t)(v40 >> 4) * 272 + (uint8_t)(v40 << 4);
    if (v43 != v42) {
        v44 = v42 + 16;
        v45 = v43 + 16;
        for (;;) {
            v46 = *(ptr_u *)(v38 + v45 + 8);
            if (v46 != NULL) {
                VCALL(v46, 3)(v46, 1);
            }
            if (v40 != v39) {
                v47 = v40 + 1;
                for (;;) {
                    v48 = v47 == v39;
                    if (v47 >= v39) {
                        if (v48) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) goto L_b75;
                    v47 = v47 + 1;
                }
                v47 = v39;
            } else {
                v47 = v39;
            }
        L_b75:
            v45 = (uint64_t)(v47 >> 4) * 272 + (uint8_t)(v47 << 4) + 16;
            if (v45 == v44) break;
            v40 = v47;
        }
    }
    sub_140cb9ac0((void *)a1 + 64);
    v49 = a1->f0x20_32;
    v50 = (void *)a1->f0x28_64;
    v51 = v49 << 4;
    if (v51 != 0) {
        v52 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) break;
            v53 = v52 + 1;
            if (v51 == v53) {
                v52 = v51;
                break;
            }
            v52 = v53;
        }
    } else {
        v52 = 0;
    }
    v54 = (uint64_t)(v49 & 0xfffffff) * 272;
    v55 = (uint64_t)(v52 >> 4) * 272 + (uint8_t)(v52 << 4);
    if (v55 != v54) {
        v56 = v54 + 16;
        v57 = v55 + 16;
        for (;;) {
            v58 = *(ptr_u *)(v50 + v57 + 8);
            if (v58 != NULL) {
                VCALL(v58, 3)(v58, 1);
            }
            if (v52 != v51) {
                v59 = v52 + 1;
                for (;;) {
                    v60 = v59 == v51;
                    if (v59 >= v51) {
                        if (v60) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v59 >> 4) * 272 + (v59 & 0xf)))) goto L_b92;
                    v59 = v59 + 1;
                }
                v59 = v51;
            } else {
                v59 = v51;
            }
        L_b92:
            v57 = (uint64_t)(v59 >> 4) * 272 + (uint8_t)(v59 << 4) + 16;
            if (v57 == v56) break;
            v52 = v59;
        }
    }
    sub_140cb9ac0((void *)a1 + 32);
    sub_145c607c0((void *)a1 + 80);
    sub_140cb9ac0((void *)a1 + 64);
    v61 = a1->f0x48_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    a1->f0x48_64 = 0;
    sub_140cb9ac0((void *)a1 + 48);
    v62 = a1->f0x38_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x38_64 = 0;
    sub_140cb9ac0((void *)a1 + 32);
    v63 = a1->f0x28_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    a1->f0x28_64 = 0;
    sub_140cb9ac0((void *)a1 + 16);
    v64 = a1->f0x18_64;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    a1->f0x18_64 = 0;
    sub_140cb9ac0(a1);
    v65 = a1->f0x8_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_145c607c0(struct s_145c607c0_0 *a1)
{
    uint64_t v1;

    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
