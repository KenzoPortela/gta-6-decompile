#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144775000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_144774ee0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

uint64_t class_146679970::vf3(void *a2)
{
    struct s_144775000_32 *v1;
    uint8_t v2, v37;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000000);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000002);
    v1 = (struct s_144775000_32 *)this->f0x8_64;
    v2 = v1->f0x14_8 & 0xfe;
    if (__builtin_expect(!!(v2 != 12), 0)) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    L_b65:
        return v3;
    }
    v4 = this->f0x30_64;
    if (__builtin_expect(!!(((v4 == (uint64_t)sub_1451cf5c0) | (v4 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
    L_b67:
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v4 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v6 = this->f0x48_64;
    if (__builtin_expect(!!(((v6 == (uint64_t)sub_1451cf5c0) | (v6 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v6 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v7 = this->f0x60_64;
    if (__builtin_expect(!!(((v7 == (uint64_t)sub_1451cf5c0) | (v7 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v7 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v8 = this->f0x78_64;
    if (__builtin_expect(!!(((v8 == (uint64_t)sub_1451cf5c0) | (v8 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v8 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v9 = this->f0x90_64;
    if (__builtin_expect(!!(((v9 == (uint64_t)sub_1451cf5c0) | (v9 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v9 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v10 = this->f0xa8_64;
    if (((v10 == (uint64_t)sub_1451cf5c0) | (v10 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v10 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v11 = this->f0xc0_64;
    if (((v11 == (uint64_t)sub_1451cf5c0) | (v11 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v11 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v12 = this->f0xd8_64;
    if (((v12 == (uint64_t)sub_1451cf5c0) | (v12 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v12 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v13 = this->f0xf0_64;
    if (((v13 == (uint64_t)sub_1451cf5c0) | (v13 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v13 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v14 = this->f0x108_64;
    if (((v14 == (uint64_t)sub_1451cf5c0) | (v14 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v14 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v15 = this->f0x120_64;
    if (((v15 == (uint64_t)sub_1451cf5c0) | (v15 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v15 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v16 = this->f0x138_64;
    if (((v16 == (uint64_t)sub_1451cf5c0) | (v16 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v16 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v17 = this->f0x150_64;
    if (((v17 == (uint64_t)sub_1451cf5c0) | (v17 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v17 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v18 = this->f0x168_64;
    if (((v18 == (uint64_t)sub_1451cf5c0) | (v18 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v18 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v19 = this->f0x180_64;
    if (((v19 == (uint64_t)sub_1451cf5c0) | (v19 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v19 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v20 = this->f0x198_64;
    if (((v20 == (uint64_t)sub_1451cf5c0) | (v20 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v20 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v21 = this->f0x1b0_64;
    if (((v21 == (uint64_t)sub_1451cf5c0) | (v21 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v21 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v22 = this->f0x1c8_64;
    if (((v22 == (uint64_t)sub_1451cf5c0) | (v22 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v22 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v23 = this->f0x1e0_64;
    if (((v23 == (uint64_t)sub_1451cf5c0) | (v23 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v23 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v24 = this->f0x1f8_64;
    if (((v24 == (uint64_t)sub_1451cf5c0) | (v24 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v24 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v25 = this->f0x210_64;
    if (((v25 == (uint64_t)sub_1451cf5c0) | (v25 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v25 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v26 = this->f0x228_64;
    if (((v26 == (uint64_t)sub_1451cf5c0) | (v26 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v26 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v27 = this->f0x240_64;
    if (((v27 == (uint64_t)sub_1451cf5c0) | (v27 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v27 != (uint64_t)sub_1453a5bc0) {
        v28 = this->f0x258_64;
        if (((v28 == (uint64_t)sub_1451cf5c0) | (v28 == (uint64_t)sub_144f9e650)) != 0) {
            v5 = 0xc001a;
            goto L_b67;
        }
        if (v28 != (uint64_t)sub_1453a5bc0) {
            v29 = this->f0x270_64;
            if (((v29 == (uint64_t)sub_1451cf5c0) | (v29 == (uint64_t)sub_144f9e650)) != 0) {
                v5 = 0xc001a;
                goto L_b67;
            }
            if (v29 != (uint64_t)sub_1453a5bc0) {
                v30 = this->f0x288_64;
                if (((v30 == (uint64_t)sub_1451cf5c0) | (v30 == (uint64_t)sub_144f9e650)) != 0) {
                    v5 = 0xc001a;
                    goto L_b67;
                }
                if (v30 != (uint64_t)sub_1453a5bc0) {
                    v31 = this->f0x2a0_64;
                    if (((v31 == (uint64_t)sub_1451cf5c0) | (v31 == (uint64_t)sub_144f9e650)) != 0) {
                        v5 = 0xc001a;
                        goto L_b67;
                    }
                    if (v31 != (uint64_t)sub_1453a5bc0) {
                        v32 = this->f0x2b8_64;
                        if (((v32 == (uint64_t)sub_1451cf5c0) | (v32 == (uint64_t)sub_144f9e650)) != 0) {
                            v5 = 0xc001a;
                            goto L_b67;
                        }
                        if (v32 != (uint64_t)sub_1453a5bc0) {
                            v33 = this->f0x2d0_64;
                            if (((v33 == (uint64_t)sub_1451cf5c0) | (v33 == (uint64_t)sub_144f9e650)) != 0) {
                                v5 = 0xc001a;
                                goto L_b67;
                            }
                            if (v33 != (uint64_t)sub_1453a5bc0) {
                                v34 = this->f0x2e8_64;
                                if (((v34 == (uint64_t)sub_1451cf5c0) | (v34 == (uint64_t)sub_144f9e650)) != 0) {
                                    v5 = 0xc001a;
                                    goto L_b67;
                                }
                                if (v34 != (uint64_t)sub_1453a5bc0) {
                                    v35 = this->f0x300_64;
                                    if (((v35 == (uint64_t)sub_1451cf5c0) | (v35 == (uint64_t)sub_144f9e650)) != 0) {
                                        v5 = 0xc001a;
                                        goto L_b67;
                                    }
                                    if (v35 != (uint64_t)sub_1453a5bc0) {
                                        v36 = this->f0x318_64;
                                        v37 = v36 == (uint64_t)sub_144f9e650;
                                        v3 = ((uint64_t)sub_144f9e650 & 0xffffffffffffff00) | v37;
                                        if (((v36 == (uint64_t)sub_1451cf5c0) | v37) != 0) {
                                            v5 = 0xc001a;
                                            goto L_b67;
                                        }
                                        if (v36 != (uint64_t)sub_1453a5bc0) goto L_b65;
                                        v5 = 0xd001a;
                                        goto L_b67;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v5 = 0xd001a;
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
}
