#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe7300.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/scene/scene_141fe72c0.h"

int8_t class_1463ae880::vf2()
{
    uint32_t v1, v5, v9;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v12, v13;

    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            if ((uint8_t)sub_1400fce80(*(uint32_u *)(((char *)(v2)) + v4)) != 0) {
                return 0;
            }
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    v5 = this->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)this->f0x10_64;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        for (;;) {
            if ((uint8_t)sub_1400fce80(*(uint32_u *)(((char *)(v6)) + v8)) == 0) {
                return 0;
            }
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
    }
    v9 = this->f0x1c_32;
    if (v9 == 0) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v10 = (void *)this->f0x20_64;
    v11 = ((uint64_t)v9 << 2) - 4;
    v12 = 0;
    for (;;) {
        v13 = sub_1400fce80(*(uint32_u *)(((char *)(v10)) + v12));
        if ((uint8_t)v13 != 0) {
            return v13;
        }
        if (v11 == v12) {
            return v13;
        }
        v12 = v12 + 4;
    }
}
