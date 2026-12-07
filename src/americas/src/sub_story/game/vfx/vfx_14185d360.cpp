#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d360.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140433960.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

int8_t sub_14185d360(void)
{
    sub_14185d370();
    return 1;
}

void sub_14185d370(void)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_14185d390(); return;
}

void class_146209258::sub_14185d390()
{
    void *v1, *v8, *v9, *v12, *v14, *v17, *v18, *v21, *v25;
    uint32_t v2, v6, v11, v22, v23, v24, v26, v28;
    uint64_t v3, v5, v7, v10, v13, v15, v16, v19, v20, v27;
    struct s_14185d390_32 *v4;

    *(uint32_u *)&g_149251cf4 = 0;
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = ((struct s_1406c26a0_32 *)(*(ptr_u *)v1));
        v5 = 8;
        for (;;) {
            if ((v4->f0x518_8 & 1) != 0) {
                v6 = this->f0xb4_32;
                if (v6 == this->f0xb0_32) {
                    sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 176)), (v6 > 1 ? v6 >> 1 : 1) + v6);
                    v7 = this->f0xb4_32;
                } else {
                    v7 = v6;
                }
                v8 = (void *)this->f0xb8_64;
                this->f0xb4_32 = v7 + 1;
                *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v4;
            }
            v4 = ((struct s_1406c26a0_32 *)(*(ptr_u *)(((char *)(v1)) + v5)));
            if (v4 == NULL) break;
            if (v3 == v5) break;
            v5 = v5 + 8;
        }
    }
    v9 = (void *)this->f0xb8_64;
    v10 = this->f0xb4_32;
    sub_1401667d0(v9, ((char *)(v9)) + (v10 << 3), v10);
    v11 = this->f0xb4_32;
    if (v11 == 0) {
        this->f0xb4_32 = 0;
        return;
    }
    v12 = (void *)this->f0xb8_64;
    v13 = (uint64_t)v11 << 3;
    v14 = ((char *)(v12)) + v13;
    v15 = 8;
    for (;;) {
        if (v13 == v15) {
            v16 = v11;
            break;
        }
        v17 = ((char *)(v12)) + v15;
        v18 = ((char *)(v17)) - 8;
        v19 = *(uint64_u *)v18;
        v15 = v15 + 8;
        if (v19 == *(uint64_u *)v17) {
            if ((uint64_t)v17 + 8 != (uint64_t)v14) {
                do {
                    v20 = *(uint64_u *)(((char *)(v12)) + v15);
                    if (v19 != v20) {
                        v18 = ((char *)(v18)) + 8;
                        *(uint64_u *)v18 = v20;
                    }
                    v15 = v15 + 8;
                    v19 = v20;
                } while (v13 != v15);
                v12 = (void *)this->f0xb8_64;
            }
            v21 = ((char *)(v18)) + 8;
            if (v21 == v14) {
                v16 = v11;
                break;
            }
            memmove(v21, v14, ((uint64_t)(((char *)(v12)) + v13 - (uint64_t)v14)));
            v22 = this->f0xb4_32;
            v23 = (uint32_t)(((uint64_t)v14 - (uint64_t)v21) >> 3);
            v24 = v22 - v23;
            this->f0xb4_32 = v24;
            if (v22 == v23) {
                this->f0xb4_32 = 0;
                return;
            }
            v12 = (void *)this->f0xb8_64;
            v16 = v24;
            break;
        }
    }
    v25 = ((char *)(v12)) + (v16 << 3);
    v26 = 0;
    do {
        v27 = sub_14185d560(((struct s_140007c20_0 *)(*(uint64_u *)v12)));
        v12 = ((char *)(v12)) + 8;
        v28 = v26 + ((uint8_t)v27 ^ 1);
        v26 = v28;
    } while (v12 != v25);
    this->f0xb4_32 = 0;
    if (v28 != 0) {
        *(uint32_u *)&g_149251cf4 = 1;
    }
    return;
}

int8_t sub_14185d560(struct s_14185d560_0 *a1)
{
    struct s_14185d560_32 *v1;
    struct s_14185d560_33 *v2;

    if (a1->f0x154_16 != 0) {
        ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(a1);
        return 1;
    }
    v1 = (struct s_14185d560_32 *)a1->f0x100_64;
    if ((v1->f0x1b9_8 & 0x30) == 0) {
        if ((v1->f0x154_8 & 1) == 0) {
            return 0;
        }
        v2 = ((struct s_140433960_32 *)(*(ptr_u *)&g_149fe6500));
        ((fn_t)v2->f0x210_64)(((char *)((void *)v2)) + 504, v1->f0x48_64);
        return 1;
    }
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(a1);
    return 1;
}
