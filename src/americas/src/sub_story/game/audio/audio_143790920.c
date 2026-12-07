#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143790920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t class_14650dee0__vf5(uint64_t a1, struct s_143790920_1 *a2)
{
    void *v1, *v8, *v12, *v14, *v30, *v31, *v33, *v46, *v47, *v49;
    uint8_t v2, v3, v26;
    struct s_140a22d30_0 *v4;
    struct s_143790920_32 *v5, *v6, *v7;
    uint64_t v9, v15, v17, v19, v24, v27, v29, v34, v37, v42, v45, v50, v54;
    int32_t v10, v16, v23, v25, v28, v35, v41, v44, v52;
    struct s_143790920_33 *v11;
    uint32_t v13, v18, v21, v22, v32, v36, v39, v40, v43, v48, v51, v53, v56, v57, v58, v59;
    struct s_143790920_34 *v20;
    struct s_143790920_35 *v38;
    struct s_143790920_37 *v55;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = v2;
    v4 = *(ptr_u *)v1;
    v5 = (struct s_143790920_32 *)sub_140a22d30(v4, v2);
    if (v5 == NULL) {
        return 2;
    }
    v6 = (struct s_143790920_32 *)sub_144da10f0(v5->f0x9c_32);
    if (v6 == NULL) {
        v5 = v6;
        return 2;
    }
    v7 = (struct s_143790920_32 *)sub_140a22e50(v4, v2);
    if (v7 == NULL) {
        v5 = v7;
        return 2;
    }
    v8 = (void *)v6 + 288;
    v9 = sub_144e92640(v8, 82);
    if ((uint32_t)v9 != -1) {
        v10 = v6->f0x1a4_32;
        if (v10 >= 1) {
            v11 = (void *)v6 + 424;
            v12 = (void *)v6 + 428;
            v13 = (uint32_t)v9 & 0xffff0000;
            v14 = v12;
            v15 = 0;
            for (;;) {
                if ((*(uint32_u *)(v14 - 4) ^ v13) > 255) goto continue_1437909f0;
                v16 = *(uint32_u *)v14;
                if (((uint32_t)v16 & 0x7fffffff) != 0x4210d548) goto continue_1437909f0;
                if (v16 <= -1) {
                    v17 = 0;
                    break;
                }
            L_b17:
                v18 = *(uint32_u *)((void *)v11 + (v15 << 4) + 8);
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 == 0x1ffff) {
                    v17 = 0;
                    break;
                }
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 == NULL) {
                    v17 = 0;
                    break;
                }
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                v17 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
                break;
            continue_1437909f0:
                v15 = v15 + 1;
                if ((uint64_t)v10 == v15) {
                    v15 = 0;
                    do {
                        if ((*(uint32_u *)(v12 - 4) ^ v13) > 255) goto continue_143790a2f;
                        v23 = *(uint32_u *)v12;
                        if (((uint32_t)v23 & 0x7fffffff) != 0x6f175677) goto continue_143790a2f;
                        if (v23 >= 0) goto L_b17;
                        v17 = 0;
                        goto break_b21;
                    continue_143790a2f:
                        v15 = v15 + 1;
                        v12 = v12 + 16;
                    } while ((uint64_t)v10 != v15);
                    v17 = 0;
                    break;
                }
                v14 = v14 + 16;
            }
        break_b21:
            if (v17 == (uint64_t)v7) {
                v24 = v10;
                do {
                    if ((v11->f0x0_32 ^ (uint32_t)v9) > 255) goto continue_b24;
                    v25 = v11->f0x4_32;
                    if (((uint32_t)v25 & 0x7fffffff) != 0x6d3bb062) goto continue_b24;
                    if (v25 < 0) break;
                    v26 = 1;
                    if ((v11->f0x8_8 & 1) == 0) break;
                    return v26;
                continue_b24:
                    v11 = (void *)v11 + 16;
                    v24 = v24 - 1;
                } while (v24 != 0);
            }
        }
    }
    v27 = sub_144e92640(v8, 398);
    if ((uint32_t)v27 != -1) {
        v28 = v6->f0x1a4_32;
        if (v28 < 1) {
            v29 = 0;
        } else {
            v30 = (void *)v6 + 424;
            v31 = (void *)v6 + 428;
            v32 = (uint32_t)v27 & 0xffff0000;
            v33 = v31;
            v34 = 0;
            for (;;) {
                if ((*(uint32_u *)(v33 - 4) ^ v32) > 255) goto continue_143790b5b;
                v35 = *(uint32_u *)v33;
                if (((uint32_t)v35 & 0x7fffffff) != 0x4210d548) goto continue_143790b5b;
                if (v35 <= -1) {
                    v29 = 0;
                    break;
                }
            L_b39:
                v36 = *(uint32_u *)(v30 + (v34 << 4) + 8);
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 == 0x1ffff) {
                    v29 = 0;
                    break;
                }
                v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3));
                if (v38 == NULL) {
                    v29 = 0;
                    break;
                }
                v39 = v38->f0x30_32;
                v40 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                v29 = (((v36 >> 22) ^ ((v40 >> 17) & 0x3ff)) | ((v40 & v39) ^ v39)) == 0 ? v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64 : 0;
                break;
            continue_143790b5b:
                v34 = v34 + 1;
                if ((uint64_t)v28 == v34) {
                    v34 = 0;
                    do {
                        if ((*(uint32_u *)(v31 - 4) ^ v32) > 255) goto continue_143790b97;
                        v41 = *(uint32_u *)v31;
                        if (((uint32_t)v41 & 0x7fffffff) != 0x6f175677) goto continue_143790b97;
                        if (v41 >= 0) goto L_b39;
                        v29 = 0;
                        goto break_b43;
                    continue_143790b97:
                        v34 = v34 + 1;
                        v31 = v31 + 16;
                    } while ((uint64_t)v28 != v34);
                    v29 = 0;
                    break;
                }
                v33 = v33 + 16;
            }
        }
    break_b43:
        if (v29 == (uint64_t)v7 && (((uint32_t)(int8_t)v27 & 0xffffff00) | (uint8_t)v27) == 27) {
            v42 = sub_140f59450(v5, v7);
            if ((uint8_t)v42 != 0) {
                return 1;
            }
            v1 = (void *)a2->f0x0_64;
            v3 = a2->f0x8_8;
        }
    }
    v5 = (struct s_143790920_32 *)sub_140a22e70(v1, v3);
    if (v5 == NULL) {
        return 2;
    }
    v43 = *(uint32_u *)(sub_1400230a0((void *)v5 + 56) + 52);
    if (v43 != 0xe3ae98e1 && v43 != 0x1299f6b7 && v43 != 0xffcb511a) {
        v5 = (struct s_143790920_32 *)(uint64_t)v43;
        return 2;
    }
    v5 = (struct s_143790920_32 *)sub_144e92640(v8, 137);
    if ((uint32_t)(uint64_t)v5 == -1) {
        return 2;
    }
    v44 = v6->f0x1a4_32;
    if (v44 < 1) {
        v45 = 0;
    } else {
        v46 = (void *)v6 + 424;
        v47 = (void *)v6 + 428;
        v48 = (uint32_t)(uint64_t)v5 & 0xffff0000;
        v49 = v47;
        v50 = 0;
        for (;;) {
            if ((*(uint32_u *)(v49 - 4) ^ v48) > 255) goto continue_143790d02;
            v51 = *(uint32_u *)v49;
            if ((v51 & 0x7fffffff) != 0x4210d548) goto continue_143790d02;
            v52 = v51;
        L_b62:
            if (v52 < 0) {
                v45 = 0;
                break;
            }
            v53 = *(uint32_u *)(v46 + (v50 << 4) + 8);
            v54 = (uint64_t)v53 & 0x1ffff;
            if (v54 == 0x1ffff) {
                v45 = 0;
                break;
            }
            v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
            if (v55 == NULL) {
                v45 = 0;
                break;
            }
            v56 = v55->f0x30_32;
            v57 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
            v45 = (((v53 >> 22) ^ ((v57 >> 17) & 0x3ff)) | ((v57 & v56) ^ v56)) == 0 ? v55->f0x8_32 * (uint32_t)v54 + v55->f0x0_64 : 0;
            break;
        continue_143790d02:
            v50 = v50 + 1;
            if ((uint64_t)v44 != v50) {
                v49 = v49 + 16;
            } else {
                v50 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v47 - 4) ^ v48) <= 255) {
                        v58 = *(uint32_u *)v47;
                        if ((v58 & 0x7fffffff) == 0x6f175677) {
                            v52 = v58;
                            goto L_b62;
                        }
                    }
                    v50 = v50 + 1;
                    if ((uint64_t)v44 == v50) {
                        v45 = 0;
                        goto break_b67;
                    }
                    v47 = v47 + 16;
                }
            }
        }
    }
break_b67:
    if (v45 == (uint64_t)v7) {
        v59 = ((uint32_t)(int8_t)(uint64_t)v5 & 0xffffff00) | (uint8_t)(uint64_t)v5;
        if (v59 > 15) {
            v5 = (struct s_143790920_32 *)(uint64_t)(uint8_t)(uint64_t)v5;
        } else {
            if (((uint32_t)0xc406 >> (v59 & 0x1f)) & 1) {
                return 1;
            }
            v5 = (struct s_143790920_32 *)1;
        }
    }
    return 2;
}
