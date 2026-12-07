#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143306430.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#include "americas/src/sub_story/game/network/network_143306350.h"

uint64_t class_1463f5110::vf1()
{
    struct s_143306430_32 *v1;
    uint32_t v2, v8;
    struct s_143306430_33 *v3;
    uint16_t v4, v10;
    void *v5;
    uint64_t v6, v7, v9;
    int32_t v11, v13;
    bool v12;
    uint8_t v14;

    v1 = (struct s_143306430_32 *)sub_140203e00();
    if (v1->f0x228_16 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 536));
    do {
        v4 = this->f0x28_16;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)this->f0x20_64;
        v6 = (uint32_t)v4 << 2;
        v7 = v3->f0x8_64 + ((uint64_t)v2 << 3);
        v8 = *(uint32_u *)(v7 + 4);
        v9 = 0;
        while (*(uint32_u *)(((char *)(v5)) + v9) != v8) {
            v9 = v9 + 4;
            if (v6 == v9) goto continue_b8;
        }
        ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)v7);
    continue_b8:
        v10 = v3->f0x10_16;
        v11 = v2 + 1;
        v12 = v11 >= v10;
        v13 = v12 ? 0 : v11;
        v3 = v12 ? NULL : v3;
        v14 = v13 != 0;
        v2 = v13;
    } while (((v3 != NULL) | v14) != 0);
    return ((uint64_t)v10 & 0xffffffffffffff00) | v14;
}
