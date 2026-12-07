#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f9f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1416aa2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559520 *class_146559520::vf3()
{
    struct class_146559520 *v1;
    uint16_t v2, v7, v12;
    uint64_t v3, v4, v6, v8, v9, v11, v13, v14, v16;
    void *v5, *v10, *v15;

    v1 = (struct class_146559520 *)sub_144f97130(248);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_146559520_vtbl *)((void *)&g_146559520));
    memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 174);
    v1->f0xb8_64 = 0;
    v1->f0xc0_32 = 0;
    v2 = this->f0xc0_16;
    if (v2 != 0) {
        v1->f0xc0_16 = v2;
        v1->f0xc2_16 = v2;
        v3 = (uint32_t)v2 << 2;
        v4 = sub_144d9c140(4, v3);
        v1->f0xb8_64 = v4;
        v5 = (void *)this->f0xb8_64;
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(((char *)(v5)) + v6);
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    v1->f0xc8_64 = 0;
    v1->f0xd0_32 = 0;
    v7 = this->f0xd0_16;
    if (v7 != 0) {
        v1->f0xd0_16 = v7;
        v1->f0xd2_16 = v7;
        v8 = (uint32_t)v7 << 2;
        v9 = sub_144d9c140(4, v8);
        v1->f0xc8_64 = v9;
        v10 = (void *)this->f0xc8_64;
        v11 = 0;
        do {
            *(uint32_u *)(v9 + v11) = *(uint32_u *)(((char *)(v10)) + v11);
            v11 = v11 + 4;
        } while (v8 != v11);
    }
    v1->f0xd8_32 = this->f0xd8_32;
    v1->f0xe0_64 = 0;
    v1->f0xe8_32 = 0;
    v12 = this->f0xe8_16;
    if (v12 != 0) {
        v1->f0xe8_16 = v12;
        v1->f0xea_16 = v12;
        v13 = (uint32_t)v12 << 2;
        v14 = sub_144d9c140(4, v13);
        v1->f0xe0_64 = v14;
        v15 = (void *)this->f0xe0_64;
        v16 = 0;
        do {
            *(uint32_u *)(v14 + v16) = *(uint32_u *)(((char *)(v15)) + v16);
            v16 = v16 + 4;
        } while (v13 != v16);
    }
    v1->f0xf0_32 = this->f0xf0_32;
    return v1;
}
