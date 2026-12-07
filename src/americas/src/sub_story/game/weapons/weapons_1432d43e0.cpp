#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d43e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/system/system_140f229f0.h"

void class_1463e2df0::vf5()
{
    struct s_1432d43e0_32 *v1;
    uint32_t v2, v3, v8, v14, v15, v16, v19, v23, v29, v30;
    void *v4, *v5, *v11, *v20, *v26;
    uint64_t v6, v7, v12, v13, v18, v21, v22, v27, v28, v31;
    struct s_1432d43e0_33 *v9;
    int32_t v10, v25;
    struct s_1432d43e0_35 *v17;
    struct s_1432d43e0_36 *v24;
    uint64_t local_18;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_1432d43e0_33 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_1432d43e0_33 *)(((char *)(v5)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == v2) break;
            if (v16 > v2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x19_8 != 1) {
        return;
    }
    sub_140198500(*(uint64_u *)(v9->f0x10_64 + 24), &local_18);
    v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v17 == NULL) {
        return;
    }
    v18 = local_18;
    if (v18 == 0) {
        return;
    }
    if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
        v19 = v17->f0x14_32;
        if (v19 == 0) {
            return;
        }
        v20 = (void *)v17->f0x18_64;
        v21 = (uint64_t)v19 << 2;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(((char *)(v20)) + v22);
            v24 = ((struct s_1404a22b0_33 *)(((char *)(v5)) + v23));
            if (*(uint64_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) != v18) goto continue_1432d4519;
            if (v24 == NULL || v24->f0x19_8 != 1) {
                return;
            }
            sub_1432d4700(((struct s_14031c590_0 *)(v24)), v2); return;
        continue_1432d4519:
            v22 = v22 + 4;
        } while (v21 != v22);
    } else {
        v25 = v17->f0x14_32 - 1;
        if (v25 < 0) {
            return;
        }
        v26 = (void *)v17->f0x18_64;
        v27 = 0;
        v28 = (uint32_t)v25;
        do {
            v29 = (uint32_t)(v27 + v28) >> 1;
            v30 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v29 << 2));
            v24 = ((struct s_1404a22b0_33 *)(((char *)(v5)) + v30));
            v31 = *(uint64_u *)((v30 != 0 ? (uint64_t)v24 : (uint64_t)v30) + 32);
            if (v31 == v18) {
                if (v24 == NULL || v24->f0x19_8 != 1) {
                    return;
                }
                sub_1432d4700(((struct s_14031c590_0 *)(v24)), v2); return;
            }
            if (v31 > v18) {
                v28 = v29 - 1;
            } else {
                v27 = v29 + 1;
            }
        } while ((int32_t)v27 <= (int32_t)v28);
    }
    return;
}

void class_1463e2df0::vf6()
{
    struct s_1432d4590_32 *v1;
    uint32_t v2, v4, v9, v11, v12, v16, v17, v18, v23;
    uint8_t v3;
    void *v5, *v6, *v22;
    uint64_t v7, v8, v14, v15, v19, v20, v21;
    struct s_1432d4590_33 *v10;
    int32_t v13;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922f28));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x20_8;
    if (v3 != 1 || v1->f0x21_8 == 1) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140ed14d0_33 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                v11 = v4;
                break;
            }
            v8 = v8 + 4;
            if (v7 == v8) {
                return;
            }
        }
    } else {
        v12 = v1->f0x14_32;
        v13 = v12 - 1;
        if (v13 < 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v13;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140ed14d0_33 *)(((char *)(v6)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v2) {
                v11 = v12;
                break;
            }
            if (v18 > v2) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return;
    }
    if (v11 == 0) {
        VCALL(v10, 0)(v10, 1); return;
    }
    v19 = (uint64_t)v11 << 2;
    v20 = v19 - 4;
    v21 = 0;
    for (;;) {
        v22 = ((char *)(v5)) + v21;
        v23 = *(uint32_u *)v22;
        if ((v23 == 0 ? (uint64_t)v23 : (uint64_t)v6 + v23) == (uint64_t)v10) break;
        v21 = v21 + 4;
        if (v19 == v21) {
            VCALL(v10, 0)(v10, 1); return;
        }
    }
    if (v20 != v21) {
        memmove(v22, ((char *)(v22)) + 4, v19 - v21 - 4);
        v11 = v1->f0x14_32;
    }
    v1->f0x14_32 = v11 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v3;
    VCALL(v10, 0)(v10, 1); return;
}

struct class_14659e650 *class_1463e2df0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146af40d8));
}

void sub_1432d4700(struct s_1432d4700_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint32_u *)(*(uint64_u *)v4 + 32) == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = ((char *)(v4)) + 8;
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 3) - (uint64_t)v5)));
    a1->f0x34_32 = a1->f0x34_32 - 1;
    return;
}
