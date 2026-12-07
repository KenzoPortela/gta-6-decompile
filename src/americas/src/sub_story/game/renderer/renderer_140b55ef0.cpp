#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55ef0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141792190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145449550.h"

void sub_140b55ef0(uint64_t a1, struct s_140b55ef0_1 *a2)
{
    uint64_t v1;
    struct class_1462f9aa0 *v2;
    uint32_t v3;
    void *v4, *v5, *v6, *v7, *v8;
    uint8_t local_278[48];
    uint8_t local_248[16];
    uint8_t local_238[512];

    *(ptr_u *)&local_248[8] = local_238;
    *(uint64_u *)local_248 = 64;
    sub_145449550(a2, ((struct s_140003fc0_0 *)(local_248)));
    v1 = a2->f0x8_64;
    *(uint128_t *)local_278 = 0;
    *(uint32_u *)&local_278[16] = 0;
    *(uint128_u *)&local_278[24] = 0;
    *(uint64_u *)&local_278[40] = 0;
    sub_1403dd990(((struct s_1403dd990_0 *)(local_278)), ((void *)(a1)), ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)), 0);
    if (a2->f0x14c_32 != 0) {
        v2 = (struct class_1462f9aa0 *)a2->f0x150_64;
        do {
            if (!(v2->f0x10_f32 > 0.0f)) goto continue_b3;
            ((struct class_1462f9aa0 *)(v2))->vf2();
            v3 = *(uint32_u *)&local_248[4];
            *(ptr_u *)&local_278[40] = v2;
            if (v3 == 0) goto continue_b3;
            v4 = *(ptr_u *)&local_248[8];
            do {
                v5 = *(ptr_u *)v4;
                VCALL(v5, 9)(v5, local_278);
                v4 = ((char *)(v4)) + 8;
            } while ((uint64_t)v4 != ((uint64_t)*(uint32_u *)&local_248[4] << 3) + *(uint64_u *)&local_248[8]);
        continue_b3:
            v2 = ((struct class_1462f9aa0 *)(((char *)((void *)v2)) + 32));
        } while ((uint64_t)v2 != ((uint64_t)a2->f0x14c_32 << 5) + a2->f0x150_64);
    }
    v6 = *(ptr_u *)&local_248[8];
    if (*(uint32_u *)&local_248[4] == 0) {
        v7 = v6;
    } else {
        do {
            v8 = *(ptr_u *)v6;
            VCALL(v8, 8)(v8, local_278);
            v7 = *(ptr_u *)&local_248[8];
            v6 = ((char *)(v6)) + 8;
        } while ((uint64_t)v6 != (uint64_t)v7 + ((uint64_t)*(uint32_u *)&local_248[4] << 3));
    }
    *(uint32_u *)&local_248[4] = 0;
    if ((void *)local_238 != v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return;
}
