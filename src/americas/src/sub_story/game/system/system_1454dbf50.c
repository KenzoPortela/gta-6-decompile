#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454dbf50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"

void *sub_1454dbf50(uint32_t a1, void *a2)
{
    uint64_t rdi;
    struct s_1454dbf50_32 *v1;
    struct s_1454dbf50_33 *v2;
    void *v3, *v5, *v7;
    uint32_t v4, v9;
    uint64_t v6, v8, v10;
    uint8_t local_14[4];

    v1 = (struct s_1454dbf50_32 *)sub_144e34680(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1454dbf50_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    if (*(uint8_t *)&g_14aaec138 != 0) {
        *(uint32_u *)a2 = 1;
        v3 = (void *)sub_1433615b0(v2->f0xc_32, v2->f0x10_64, local_14);
        return v3;
    }
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        v3 = NULL;
        *(uint32_u *)a2 = (int8_t)rdi;
        return v3;
    }
    v5 = (void *)v2->f0x10_64;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 == NULL) goto continue_1454dbfa8;
        if ((*(uint8_t *)(v7 + 152) & 1) == 0) goto continue_1454dbfa8;
        if ((*(uint8_t *)(v7 + 44) & 0xf) == 4 && *(uint8_t *)(v7 + 45) >= 240 && (*(uint8_t *)(v7 + 46) & 1) == 0) {
            v8 = 16;
            rdi = 0;
            break;
        }
        if ((*(uint8_t *)(v7 + 76) & 0xf) == 4 && *(uint8_t *)(v7 + 77) >= 240 && (*(uint8_t *)(v7 + 78) & 1) == 0) {
            v8 = 48;
            rdi = (rdi & 0xffffffffffffff00) | 1;
            break;
        }
        if ((*(uint8_t *)(v7 + 108) & 0xf) == 4 && *(uint8_t *)(v7 + 109) >= 240 && (*(uint8_t *)(v7 + 110) & 1) == 0) {
            v8 = 80;
            rdi = (rdi & 0xffffffffffffff00) | 2;
            break;
        }
    continue_1454dbfa8:
        v6 = v6 + 1;
        if (v4 == v6) {
            v3 = NULL;
            *(uint32_u *)a2 = (int8_t)rdi;
            return v3;
        }
    }
    v9 = *(uint32_u *)(v7 + v8 + 24);
    if ((~v9 & 0x3fffff) != 0) {
        v10 = sub_14003b530(&g_14a92e8a0, v9);
        if (v10 != 0) {
            v3 = *(ptr_u *)v10;
            *(uint32_u *)a2 = (int8_t)rdi;
            return v3;
        }
    }
    v3 = NULL;
    *(uint32_u *)a2 = (int8_t)rdi;
    return v3;
}
