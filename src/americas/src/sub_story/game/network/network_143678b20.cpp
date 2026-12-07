#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143678b20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/camera/camera_14203ee00.h"
#include "americas/src/sub_story/game/peds/peds_142db0050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484f60 *class_146484f60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_146484f60__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7f4ba261) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x91bfffd6) | (a2 == 0x3cd06ff4);
    }
    return v1;
}

void *class_146484f60__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7f4ba261;
    return a2;
}

struct class_14659e650 *class_146484f60__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78fe8));
}

uint64_t class_146484f60::vf19(struct s_143678b90_1 *a2)
{
    uint32_t v1, v3, v8, v10, v16, v23, v25, v27, v36, v40, v42, v48, v49;
    void *v2, *v26, *v38, *v41;
    struct s_143678b90_32 *v4;
    uint64_t v5, v11, v28, v29, v33, v34, v43, v44;
    struct s_143678b90_33 *v6, *v9, *v15, *v22;
    bool v7, v13, v20, v31, v46, v52;
    int32_t v12, v14, v19, v21, v30, v32, v45, v51;
    float v17, v35, v37, v47;
    struct s_143678b90_35 *v18;
    struct s_143678b90_34 *v24;
    struct s_143678b90_36 *v39;
    struct s_143678b90_38 *v50;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a2->f0x18_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = ((struct s_143678b90_32 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)(v1 % v3) << 3))));
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                v2 = NULL;
            } else {
                while (v1 != v4->f0x0_32) {
                    v4 = (struct s_143678b90_32 *)v4->f0x8_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        goto L_b8;
                    }
                }
                v2 = ((char *)((void *)v4)) + 4;
            }
        }
    }
L_b8:
    if (__builtin_expect(!!(this->f0x20_16 == 0), 0)) {
        if (v2 != NULL) {
            *(uint32_u *)v2 = 0;
        }
        v5 = 0;
    } else {
        v6 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
        v7 = v2 == NULL;
        if (!v7) {
            if (a2->f0x0_8 != 0) {
                v8 = *(uint32_u *)v2;
                v9 = v6;
                v10 = 0;
                do {
                    v11 = v9->f0x8_64 + ((uint64_t)v10 << 4);
                    if (*(uint32_u *)v11 == v8) {
                        return *(uint64_u *)(*(uint64_u *)(v11 + 8) + 16);
                    }
                    v12 = v10 + 1;
                    v13 = v12 >= v9->f0x10_16;
                    v9 = v13 ? NULL : v9;
                    v14 = v13 ? 0 : v12;
                    v10 = v14;
                } while (((v9 != NULL) | (v10 != 0)) != 0);
            }
        }
        if (v7) {
            v15 = v6;
            v16 = 0;
            v17 = 0.0f;
            do {
                v18 = ((struct s_1413c23b0_1 *)(*(ptr_u *)(v15->f0x8_64 + ((uint64_t)v16 << 4) + 8)));
                if (v18 != NULL && v18->f0x10_64 != 0) {
                    v17 = v17 + v18->f0x8_f32;
                }
                v19 = v16 + 1;
                v20 = v19 >= v15->f0x10_16;
                v21 = v20 ? 0 : v19;
                v15 = v20 ? NULL : v15;
                v16 = v21;
            } while (((v15 != NULL) | (v16 != 0)) != 0);
        } else {
            v22 = v6;
            v23 = 0;
            v17 = 0.0f;
            do {
                v24 = ((struct s_143678b90_34 *)(*(ptr_u *)(v22->f0x8_64 + ((uint64_t)v23 << 4) + 8)));
                if (v24 == NULL || v24->f0x10_64 == 0) goto continue_b23;
                v25 = v24->f0x1c_32;
                if (v25 == 0) {
                    v17 = v17 + v24->f0x8_f32;
                } else {
                    v26 = (void *)v24->f0x20_64;
                    v27 = *(uint32_u *)v2;
                    v28 = (uint64_t)v25 << 2;
                    v29 = 0;
                    while (*(uint32_u *)(((char *)(v26)) + v29) != v27) {
                        v29 = v29 + 4;
                        if (v28 == v29) goto continue_b23;
                    }
                    v17 = v17 + v24->f0x8_f32;
                }
            continue_b23:
                v30 = v23 + 1;
                v31 = v30 >= v22->f0x10_16;
                v32 = v31 ? 0 : v30;
                v22 = v31 ? NULL : v22;
                v23 = v32;
            } while (((v22 != NULL) | (v23 != 0)) != 0);
        }
        v33 = *(uint64_u *)&g_146df5b88;
        v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        *(uint64_u *)&g_146df5b88 = v34;
        v35 = v17 * 3.051851e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fff);
        v36 = 0;
        v37 = 0.0f;
        do {
            v38 = (void *)(v6->f0x8_64 + ((uint64_t)v36 << 4));
            v39 = ((struct s_143678b90_34 *)(*(ptr_u *)(((char *)(v38)) + 8)));
            if (v39 == NULL) continue;
            if (v39->f0x10_64 == 0) continue;
            if (!v7) {
                v40 = v39->f0x1c_32;
                if (v40 != 0) {
                    v41 = (void *)v39->f0x20_64;
                    v42 = *(uint32_u *)v2;
                    v43 = (uint64_t)v40 << 2;
                    v44 = 0;
                    while (*(uint32_u *)(((char *)(v41)) + v44) != v42) {
                        v44 = v44 + 4;
                        if (v43 == v44) {
                            v45 = v36 + 1;
                            v46 = v45 >= v6->f0x10_16;
                            v36 = v46 ? 0 : v45;
                            v6 = v46 ? NULL : v6;
                            goto continue_b40;
                        }
                    }
                }
            }
            v47 = v37 + v39->f0x8_f32;
            if (v47 >= v35) {
                v48 = a2->f0x8_32;
                if (__builtin_expect(!!(v48 == 0), 0)) {
                    return v39->f0x10_64;
                }
                v49 = a2->f0x18_32;
                if (v49 == 0) {
                    sub_142db0050(((struct s_1400fb5b0_0 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 8, v38);
                    return v39->f0x10_64;
                }
                v50 = ((struct s_143678b90_38 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)(v48 % v49) << 3))));
                for (; v50 != NULL; v50 = ((struct s_143678b90_38 *)(v50->f0x8_64))) {
                    if (v48 == v50->f0x0_32) {
                        v50->f0x4_32 = *(uint32_u *)v38;
                        return v39->f0x10_64;
                    }
                }
                sub_142db0050(((struct s_1400fb5b0_0 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 8, v38);
                return v39->f0x10_64;
            }
            v37 = v47;
            v51 = v36 + 1;
            v52 = v51 >= v6->f0x10_16;
            v36 = v52 ? 0 : v51;
            v6 = v52 ? NULL : v6;
        continue_b40:;
        } while (((v6 != NULL) | (v36 != 0)) != 0);
        v5 = 0;
    }
    return v5;
}

void class_146484f60::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_146484f60_vtbl *)((void *)&g_146484f60));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(this->f0x18_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
