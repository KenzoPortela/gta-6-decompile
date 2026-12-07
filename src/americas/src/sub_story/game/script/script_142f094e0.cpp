#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f094e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/script/script_142f09420.h"

int8_t class_1463ac800::vf4(struct s_140151410_33 *a2)
{
    void *v1, *v5, *v8, *v13;
    struct s_142f094e0_32 *v2;
    struct s_142f094e0_33 *v3;
    uint32_t v4, v7, v9, v15, v18;
    struct s_142f094e0_34 *v6;
    uint8_t v10;
    uint64_t v11, v14, v16, v17;
    bool v12;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_142f094e0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142f094e0_33 *)v2->f0x128_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x138_32;
    if (v4 == -1) {
        return 0;
    }
    v5 = *(ptr_u *)(v3->f0x50_64 + ((uint64_t)v4 << 6) + 16);
    if (v5 == NULL) {
        v5 = (void *)v3->f0xa0_64;
        if (v5 == NULL) {
            return 0;
        }
    }
    v6 = (struct s_142f094e0_34 *)sub_142f095e0(v3, v4);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x4_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)v6->f0x8_64;
    v9 = this->f0x14_32;
    if (v9 == 0) {
        v10 = (uint64_t)v7 * 5;
        v11 = (uint64_t)v7 * 40 - 40;
        do {
            v12 = v8 == v5;
            v10 = v12;
            if (v12) {
                return v10;
            }
            v8 = ((char *)(v8)) + 40;
            v11 = v11 - 40;
        } while (v11 != -40);
        return v10;
    }
    v13 = (void *)this->f0x18_64;
    v14 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
    while (v8 != v5) {
        if (v14 == 40) {
            return 0;
        }
        v8 = ((char *)(v8)) + 40;
        v14 = v14 - 40;
    }
    v15 = *(uint32_u *)(((char *)(v8)) + 32);
    v16 = ((uint64_t)v9 << 2) - 4;
    v17 = 0;
    v10 = 0;
    for (;;) {
        v18 = *(uint32_u *)(((char *)(v13)) + v17);
        v10 = v15 != v18;
        if (v15 == v18) {
            return v10;
        }
        if (v16 != v17) {
            v17 = v17 + 4;
        } else {
            break;
        }
    }
    return v10;
}

void *sub_142f095e0(struct s_142f095e0_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return NULL;
    }
    if (a2 != -1) {
        if ((uint8_t)sub_142f09630(a1) != 0) {
            if (a1->f0x4c_32 <= a2) {
                return NULL;
            }
            return (void *)(((uint64_t)a2 << 6) + a1->f0x50_64);
        }
    }
    return ((char *)((void *)a1)) + 144;
}

int8_t sub_142f09630(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149e250a4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e250a8;
    v3 = (uint64_t)v1 * 112;
    while (*(uint64_u *)(((char *)(v2)) + 56) != (uint64_t)a1) {
        if (v3 == 112) {
            return 0;
        }
        v2 = ((char *)(v2)) + 112;
        v3 = v3 - 112;
    }
    return *(uint64_u *)(((char *)(v2)) + 96) != 0;
}
