#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140344d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_146685d60::sub_140344d10(uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140344d10_32 *v3;
    void *v6;
    struct class_146685d60 *v7, *v8, *v9, *v10, *v12, *v14;
    bool v11, v13;

    v1 = sub_140344e00(((struct s_14023dde0_0 *)(this)), a2);
    if (this->f0x170_32 != 0) {
        return v1;
    }
    v2 = this->f0x110_32;
    v1 = (uint64_t)v2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v1 << 2));
            if (((v4 >> 17) & 0x3ff) == v2 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v1 = ((uint64_t)(sub_144eda390(*(uint32_u *)(((char *)(v6)) + (uint32_t)v1 * v3->f0x8_32 + 156))));
                        if (v1 != 0 && *(int8_t *)(v1 + 252) > 0) {
                            return v1;
                        }
                    }
                }
            }
        }
    }
    if (this->f0x42_8 != 0) {
        return v1;
    }
    v7 = ((struct class_146685d60 *)(*(ptr_u *)&g_149f16010));
    if (v7 == NULL) {
        v8 = NULL;
        this->f0x28_64 = (uint64_t)v8;
    } else if (this->f0x28_64 == 0) {
        v9 = v7;
        this->f0x28_64 = (uint64_t)v9;
    }
    v10 = (struct class_146685d60 *)atomic_cas64((uint64_t)&g_149f16010, (uint64_t)v7, (uint64_t)this);
    v11 = v7 == v10;
    v1 = v11 ? (uint64_t)v7 : (uint64_t)v10;
    if (v7 != v10) {
        for (;;) {
            v12 = (struct class_146685d60 *)atomic_cas64((uint64_t)&g_149f16010, v1, (uint64_t)this);
            v13 = v1 == (uint64_t)v12;
            v14 = (struct class_146685d60 *)(v13 ? v1 : (uint64_t)v12);
            if (v1 != (uint64_t)v12) {
                v1 = (uint64_t)v14;
            } else {
                break;
            }
        }
        this->f0x28_64 = v1;
        v1 = (uint64_t)v14;
    }
    this->f0x42_8 = 1;
    return v1;
}

uint64_t sub_140344e00(struct s_140344e00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v9;
    int8_t v2;
    struct s_140344ee0_0 *v6;
    struct s_140344e00_32 *v7;
    void *v10;

    v1 = a1->f0x170_32;
    if (!((v1 >> (a2 & 0x1f)) & 1)) {
        return v1;
    }
    if (a2 == 2) {
        v2 = a1->f0x174_8 - 1;
        a1->f0x174_8 = v2;
        if (v2 >= 1) {
            return v1;
        }
        v3 = 0xfffffffb;
    } else {
        v3 = ~((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    v4 = v1 & v3;
    a1->f0x170_32 = v4;
    if (v4 != 0) {
        return v4;
    }
    v5 = a1->f0x110_32;
    v6 = (struct s_140344ee0_0 *)((uint64_t)v5 & 0x1ffff);
    if ((uint64_t)v6 == 0x1ffff) {
        return (uint64_t)v6;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return (uint64_t)v6;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return (uint64_t)v6;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) == v9) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v6 = (struct s_140344ee0_0 *)sub_1406663a0(*(uint32_u *)(((char *)(v10)) + (uint32_t)(uint64_t)v6 * v7->f0x8_32 + 156));
            if (v6 != NULL) {
                return sub_140344ee0(v6);
            }
        }
    }
    return (uint64_t)v6;
}

int8_t sub_140344ee0(struct s_140344ee0_0 *a1)
{
    int8_t v1;
    uint8_t v2, v3;

    v1 = a1->f0xfc_8;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        a1->f0xfc_8 = v3;
        v2 = v3;
    }
    return v2;
}
