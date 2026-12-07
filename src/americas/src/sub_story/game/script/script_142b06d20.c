#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b06d20.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"

void *sub_142b06d20(uint32_t a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v9, v11;
    void *v2, *v3, *v10;
    struct s_142b06d20_32 *v4;
    uint64_t v7, v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147bd458c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147bd4590;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(ptr_u *)v2;
        v5 = v4->f0x30_32;
        if (v5 == 0) goto continue_b9;
        v6 = v5 - 1;
        v7 = v4->f0x38_64;
        v8 = v6 & a1;
        v9 = *(uint32_u *)(v7 + (v8 << 5));
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
        if (((v9 == a1) | (v9 == 0)) == 0) {
            v10 = (void *)(v7 + 32);
            do {
                v8 = (uint32_t)(((v8 << 5) + (uint64_t)v10 - v7) >> 5) & v6;
                v11 = *(uint32_u *)(v7 + (v8 << 5));
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
            } while (v11 != 0 && v11 != a1);
        }
        if ((uint8_t)rbx != 0) {
            return (void *)(v7 + (v8 << 5) + 8);
        }
    continue_b9:
        v2 = v2 + 8;
    } while (v2 != v3);
    return NULL;
}
