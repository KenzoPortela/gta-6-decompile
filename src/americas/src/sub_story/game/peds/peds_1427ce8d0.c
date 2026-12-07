#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427ce8d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

float sub_1427ce8d0(struct s_1427ce8d0_0 *a1)
{
    void *v1, *v9, *v27, *v45;
    struct s_1427ce8d0_32 *v2;
    struct s_1427ce8d0_33 *v3;
    uint32_t v4;
    int32_t v5, v6, v24, v42;
    uint64_t v7, v8, v12, v16, v20, v25, v26, v30, v34, v38, v43, v44, v48, v52, v56;
    struct s_1427ce8d0_34 *v10;
    int8_t v11, v15, v19, v29, v33, v37, v47, v51, v55;
    struct s_1427ce8d0_35 *v13;
    float v14, v18, v22, v32, v36, v40, v50, v54, v58;
    struct s_1427ce8d0_36 *v17;
    struct s_1427ce8d0_37 *v21;
    struct s_1427ce8d0_38 *v23;
    struct s_1427ce8d0_39 *v28;
    struct s_1427ce8d0_40 *v31;
    struct s_1427ce8d0_41 *v35;
    struct s_1427ce8d0_42 *v39;
    struct s_1427ce8d0_43 *v41;
    struct s_1427ce8d0_44 *v46;
    struct s_1427ce8d0_45 *v49;
    struct s_1427ce8d0_46 *v53;
    struct s_1427ce8d0_47 *v57;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_1427ce8d0_32 *)VCALL(v1, 35)(v1);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = (struct s_1427ce8d0_33 *)v2->f0x220_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v3->f0x1d0_32;
        if (v6 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = (int64_t)v6 << 4;
            v8 = 0;
            v4 = 0;
            v5 = 0;
            do {
                v9 = (void *)v3 + v8;
                v10 = *(ptr_u *)v9;
                if (v10 == NULL) goto continue_b27;
                v11 = v10->f0x24_8;
                if (v11 >= 0) {
                    v12 = v10->f0x40_64 + ((int64_t)v11 << 7);
                    if (*(uint8_t *)(v12 + 117) == 1) {
                        v13 = *(ptr_u *)(v12 + 96);
                        if (v13 != NULL && v13->f0x40_64 != 0) {
                            v14 = *(float_u *)(v9 + 8) * *(float_u *)(v12 + 108);
                            if (v14 != 0.0f) {
                                v4 = as_u32(v14 + as_f32(v4));
                                v5 = v5 + 1;
                            }
                        }
                    }
                }
                v15 = v10->f0x25_8;
                if (v15 >= 0) {
                    v16 = v10->f0x40_64 + ((int64_t)v15 << 7);
                    if (*(uint8_t *)(v16 + 117) == 1) {
                        v17 = *(ptr_u *)(v16 + 96);
                        if (v17 != NULL && v17->f0x40_64 != 0) {
                            v18 = *(float_u *)(v9 + 8) * *(float_u *)(v16 + 108);
                            if (v18 != 0.0f) {
                                v4 = as_u32(v18 + as_f32(v4));
                                v5 = v5 + 1;
                            }
                        }
                    }
                }
                v19 = v10->f0x26_8;
                if (v19 < 0) goto continue_b27;
                v20 = v10->f0x40_64 + ((int64_t)v19 << 7);
                if (*(uint8_t *)(v20 + 117) != 1) goto continue_b27;
                v21 = *(ptr_u *)(v20 + 96);
                if (v21 == NULL || v21->f0x40_64 == 0) goto continue_b27;
                v22 = *(float_u *)(v9 + 8) * *(float_u *)(v20 + 108);
                if (v22 != 0.0f) {
                    v4 = as_u32(v22 + as_f32(v4));
                    v5 = v5 + 1;
                }
            continue_b27:
                v8 = v8 + 16;
            } while (v7 != v8);
        }
    }
    v23 = (struct s_1427ce8d0_38 *)v2->f0x228_64;
    if (v23 != NULL) {
        v24 = v23->f0x1d0_32;
        if (v24 != 0) {
            v25 = (int64_t)v24 << 4;
            v26 = 0;
            do {
                v27 = (void *)v23 + v26;
                v28 = *(ptr_u *)v27;
                if (v28 == NULL) goto continue_b53;
                v29 = v28->f0x24_8;
                if (v29 >= 0) {
                    v30 = v28->f0x40_64 + ((int64_t)v29 << 7);
                    if (*(uint8_t *)(v30 + 117) == 1) {
                        v31 = *(ptr_u *)(v30 + 96);
                        if (v31 != NULL && v31->f0x40_64 != 0) {
                            v32 = *(float_u *)(v27 + 8) * *(float_u *)(v30 + 108);
                            if (v32 != 0.0f) {
                                v4 = as_u32(v32 + as_f32(v4));
                                v5 = v5 + 1;
                            }
                        }
                    }
                }
                v33 = v28->f0x25_8;
                if (v33 >= 0) {
                    v34 = v28->f0x40_64 + ((int64_t)v33 << 7);
                    if (*(uint8_t *)(v34 + 117) == 1) {
                        v35 = *(ptr_u *)(v34 + 96);
                        if (v35 != NULL && v35->f0x40_64 != 0) {
                            v36 = *(float_u *)(v27 + 8) * *(float_u *)(v34 + 108);
                            if (v36 != 0.0f) {
                                v4 = as_u32(v36 + as_f32(v4));
                                v5 = v5 + 1;
                            }
                        }
                    }
                }
                v37 = v28->f0x26_8;
                if (v37 < 0) goto continue_b53;
                v38 = v28->f0x40_64 + ((int64_t)v37 << 7);
                if (*(uint8_t *)(v38 + 117) != 1) goto continue_b53;
                v39 = *(ptr_u *)(v38 + 96);
                if (v39 == NULL || v39->f0x40_64 == 0) goto continue_b53;
                v40 = *(float_u *)(v27 + 8) * *(float_u *)(v38 + 108);
                if (v40 != 0.0f) {
                    v4 = as_u32(v40 + as_f32(v4));
                    v5 = v5 + 1;
                }
            continue_b53:
                v26 = v26 + 16;
            } while (v25 != v26);
        }
    }
    v41 = (struct s_1427ce8d0_43 *)v2->f0x230_64;
    if (v41 == NULL) {
        if (v5 == 0) {
            return as_f32(v4);
        }
        return as_f32(v4) / (float)v5;
    }
    v42 = v41->f0x1d0_32;
    if (v42 == 0) {
        if (v5 == 0) {
            return as_f32(v4);
        }
        return as_f32(v4) / (float)v5;
    }
    v43 = (int64_t)v42 << 4;
    v44 = 0;
    do {
        v45 = (void *)v41 + v44;
        v46 = *(ptr_u *)v45;
        if (v46 == NULL) goto continue_b79;
        v47 = v46->f0x24_8;
        if (v47 >= 0) {
            v48 = v46->f0x40_64 + ((int64_t)v47 << 7);
            if (*(uint8_t *)(v48 + 117) == 1) {
                v49 = *(ptr_u *)(v48 + 96);
                if (v49 != NULL && v49->f0x40_64 != 0) {
                    v50 = *(float_u *)(v45 + 8) * *(float_u *)(v48 + 108);
                    if (v50 != 0.0f) {
                        v4 = as_u32(v50 + as_f32(v4));
                        v5 = v5 + 1;
                    }
                }
            }
        }
        v51 = v46->f0x25_8;
        if (v51 >= 0) {
            v52 = v46->f0x40_64 + ((int64_t)v51 << 7);
            if (*(uint8_t *)(v52 + 117) == 1) {
                v53 = *(ptr_u *)(v52 + 96);
                if (v53 != NULL && v53->f0x40_64 != 0) {
                    v54 = *(float_u *)(v45 + 8) * *(float_u *)(v52 + 108);
                    if (v54 != 0.0f) {
                        v4 = as_u32(v54 + as_f32(v4));
                        v5 = v5 + 1;
                    }
                }
            }
        }
        v55 = v46->f0x26_8;
        if (v55 < 0) goto continue_b79;
        v56 = v46->f0x40_64 + ((int64_t)v55 << 7);
        if (*(uint8_t *)(v56 + 117) != 1) goto continue_b79;
        v57 = *(ptr_u *)(v56 + 96);
        if (v57 == NULL || v57->f0x40_64 == 0) goto continue_b79;
        v58 = *(float_u *)(v45 + 8) * *(float_u *)(v56 + 108);
        if (v58 != 0.0f) {
            v4 = as_u32(v58 + as_f32(v4));
            v5 = v5 + 1;
        }
    continue_b79:
        v44 = v44 + 16;
    } while (v43 != v44);
    if (v5 != 0) {
        v4 = as_u32(as_f32(v4) / (float)v5);
    }
    return as_f32(v4);
}
