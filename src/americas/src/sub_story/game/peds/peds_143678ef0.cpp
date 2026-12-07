#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143678ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/camera/camera_14203ee50.h"
#include "americas/src/sub_story/game/peds/peds_142db0050.h"
#include "americas/src/sub_story/game/network/network_143678b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484ec0 *class_146484ec0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_146484ec0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xe580e401) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x91bfffd6) | (a2 == 0x3cd06ff4);
    }
    return v1;
}

void *class_146484ec0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe580e401;
    return a2;
}

struct class_14659e650 *class_146484ec0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78ef8));
}

uint64_t class_146484ec0::vf19(struct s_143678b90_1 *a2)
{
    uint32_t v1, v3, v9, v11, v18, v31, v36, v37;
    void *v2, *v22, *v25, *v33;
    struct s_143678f60_32 *v4;
    uint16_t v5;
    bool v6, v8, v15, v40;
    struct s_143678f60_35 *v7, *v10;
    uint64_t v12, v23, v26, v28, v29;
    struct s_143678f60_34 *v13;
    int32_t v14, v16, v39;
    uint8_t v17, v19;
    float v20, v30, v32, v35;
    struct s_143678f60_33 *v21;
    struct s_143678f60_36 *v24;
    struct s_143678f60_37 *v27;
    struct s_143678f60_38 *v34;
    struct s_143678f60_39 *v38;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a2->f0x18_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = ((struct s_143678f60_32 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)(v1 % v3) << 3))));
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                v2 = NULL;
            } else {
                while (v1 != v4->f0x0_32) {
                    v4 = (struct s_143678f60_32 *)v4->f0x8_64;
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
    v5 = this->f0x20_16;
    if (__builtin_expect(!!(v5 != 1), 0)) {
        v6 = v5 != 0;
        if (!v6) {
            if (v2 != NULL) {
                *(uint32_u *)v2 = 0;
            }
            return 0;
        }
        v7 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
        v8 = v2 == NULL;
        if (__builtin_expect(!!(!v8), 1)) {
            if (a2->f0x0_8 != 0) {
                v9 = *(uint32_u *)v2;
                v10 = v7;
                v11 = 0;
                do {
                    v12 = v10->f0x8_64 + ((uint64_t)v11 << 4);
                    if (*(uint32_u *)v12 == v9) {
                        v13 = ((struct s_140001830_35 *)(*(ptr_u *)(v12 + 8)));
                        return v13->f0x10_64;
                    }
                    v14 = v11 + 1;
                    v15 = v14 >= v10->f0x10_16;
                    v16 = v15 ? 0 : v14;
                    v10 = v15 ? NULL : v10;
                    v11 = v16;
                } while (((v10 != NULL) | (v11 != 0)) != 0);
                v17 = v9 != 0;
                if (v6) {
                    v18 = v9;
                    goto L_b23;
                }
                v19 = 1;
                v20 = 0.0f;
                goto L_b41;
            }
        }
        if (v8) {
            v21 = (struct s_143678f60_33 *)this->f0x18_64;
            goto L_b35;
        }
        v18 = *(uint32_u *)v2;
    L_b23:
        v21 = (struct s_143678f60_33 *)this->f0x18_64;
        if (v18 != 0) {
            v22 = ((char *)((void *)v21)) + 8;
            v20 = 0.0f;
            v23 = v5;
            do {
                v24 = ((struct s_1413c23b0_1 *)(*(ptr_u *)v22));
                if (v24 != NULL && v24->f0x10_64 != 0 && v18 != *(uint32_u *)(((char *)(v22)) - 8)) {
                    v20 = v20 + v24->f0x8_f32;
                }
                v22 = ((char *)(v22)) + 16;
                v23 = v23 - 1;
            } while (v23 != 0);
            v19 = 0;
            v17 = 1;
            goto L_b41;
        }
    L_b35:
        v25 = ((char *)((void *)v21)) + 8;
        v20 = 0.0f;
        v26 = v5;
        do {
            v27 = ((struct s_1413c23b0_1 *)(*(ptr_u *)v25));
            if (v27 != NULL && v27->f0x10_64 != 0) {
                v20 = v20 + v27->f0x8_f32;
            }
            v25 = ((char *)(v25)) + 16;
            v26 = v26 - 1;
        } while (v26 != 0);
        v19 = 0;
        v17 = 0;
    L_b41:
        v28 = *(uint64_u *)&g_146df5b88;
        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        *(uint64_u *)&g_146df5b88 = v29;
        if (v19 != 0) {
            return 0;
        }
        v30 = v20 * 3.051851e-5f * (float)(int32_t)((uint32_t)v29 & 0x7fff);
        v31 = 0;
        v32 = 0.0f;
        do {
            v33 = (void *)(v7->f0x8_64 + ((uint64_t)v31 << 4));
            v34 = ((struct s_1413c23b0_1 *)(*(ptr_u *)(((char *)(v33)) + 8)));
            if (v34 == NULL) continue;
            if (v34->f0x10_64 == 0) continue;
            if (v17 == 0 || *(uint32_u *)v2 != *(uint32_u *)v33) {
                v35 = v32 + v34->f0x8_f32;
                if (v35 >= v30) {
                    v36 = a2->f0x8_32;
                    if (v36 == 0) {
                        return v34->f0x10_64;
                    }
                    v37 = a2->f0x18_32;
                    if (v37 == 0) {
                        sub_142db0050(((struct s_1400fb5b0_0 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 8, v33);
                        return v34->f0x10_64;
                    }
                    v38 = ((struct s_143678f60_39 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)(v36 % v37) << 3))));
                    for (; v38 != NULL; v38 = ((struct s_143678f60_39 *)(v38->f0x8_64))) {
                        if (v36 == v38->f0x0_32) {
                            v38->f0x4_32 = *(uint32_u *)v33;
                            return v34->f0x10_64;
                        }
                    }
                    sub_142db0050(((struct s_1400fb5b0_0 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 8, v33);
                    return v34->f0x10_64;
                }
                v32 = v35;
            }
            v39 = v31 + 1;
            v40 = v39 >= v7->f0x10_16;
            v31 = v40 ? 0 : v39;
            v7 = v40 ? NULL : v7;
        } while (((v7 != NULL) | (v31 != 0)) != 0);
        return 0;
    }
    v13 = ((struct s_140001830_35 *)(*(ptr_u *)(this->f0x18_64 + 8)));
    return v13->f0x10_64;
}

void class_146484ec0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_146484ec0_vtbl *)((void *)&g_146484ec0));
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
