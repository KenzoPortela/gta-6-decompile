#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddd630.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void class_14651e490::vf22()
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_140ddd730_0 *v5;
    struct s_140ddd730_0 *v7;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (this->f0x8_64 & 0xfffffffffffffff0) + 156;
    v3 = *(uint32_u *)v2;
    v4 = *(uint8_t *)(sub_144e59150(v3) + 43);
    if (__builtin_expect(!!(((((v4 & 2) == 0) | v4) & 1) == 0), 0)) {
        v5 = (struct s_140ddd730_0 *)sub_140ddd6d0(v1);
        if (v5 == NULL) {
            v6 = v3;
        } else {
            sub_140ddd730(v5, 0x6c856aeb, 4);
            v6 = *(uint32_u *)v2;
        }
    } else {
        v6 = v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v6) == 0), 1)) {
        v7 = (struct s_140ddd730_0 *)sub_140ddd6d0(v1);
        if (v7 != NULL) {
            sub_140ddd730(v7, 0xdfe66cfb, 4); return;
        }
    }
    return;
}

void *sub_140ddd6d0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v2 = ((char *)(a1)) + v1;
    v3 = *(uint8_t *)(((char *)(v2)) + 24);
    if (__builtin_expect(!!(v3 != 30), 1)) {
        return *(ptr_u *)(((char *)(a1)) + ((uint64_t)v3 << 3) + 160);
    }
    v4 = *(uint8_t *)(((char *)(v2)) + 25);
    if (v4 != 30) {
        return *(ptr_u *)(((char *)(a1)) + ((uint64_t)v4 << 3) + 160);
    }
    v5 = *(uint8_t *)(((char *)(v2)) + 26);
    if (v5 != 30) {
        return *(ptr_u *)(((char *)(a1)) + ((uint64_t)v5 << 3) + 160);
    }
    v6 = *(uint8_t *)(((char *)(v2)) + 27);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v2)) + 28);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v2)) + 29);
            if (v9 == 30) {
                return NULL;
            }
            v7 = v9;
        }
    }
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)v7 << 3) + 160);
}
