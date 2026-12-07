#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a5250.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_1422f7fc0.h"
#include "americas/src/sub_story/game/network/network_14402b650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14586f080.h"

void class_14630f060::sub_1416a5250()
{
    uint16_t v1;
    void *v2, *v5, *v9, *v10, *v11, *v12;
    uint64_t v3, v4;
    struct s_14586f080_0 *v6;
    struct s_1422f82d0_0 *v7;
    struct s_1416a5250_32 *v8;

    v1 = this->f0xc0_16;
    if (v1 != 0) {
        v2 = (void *)this->f0xb8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct s_14586f080_0 *)this->f0x78_64;
    if (v6 != NULL) {
        sub_14586f080(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
    }
    v7 = (struct s_1422f82d0_0 *)this->f0x90_64;
    if (v7 != NULL) {
        sub_1422f8230(((struct s_140003fc0_0 *)(((char *)((void *)v7)) + 16)));
        sub_1422f82d0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 48);
    }
    v8 = (struct s_1416a5250_32 *)this->f0x140_64;
    if (v8 != NULL) {
        sub_14402b650(((struct s_140003fc0_0 *)(v8->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
    }
    v9 = (void *)this->f0xe8_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = (void *)this->f0xf0_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = (void *)this->f0xf8_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    v12 = (void *)this->f0x100_64;
    if (v12 == NULL) {
        return;
    }
    VCALL(v12, 0)(v12, 1); return;
}
