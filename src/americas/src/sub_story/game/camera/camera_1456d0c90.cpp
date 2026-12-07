#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0c90.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_14669a6e0::vf42(uint32_t a2)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;
    bool v6;
    uint8_t v7;
    uint32_t v8;

    v1 = sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)));
    v2 = (void *)this->f0x10_64;
    v3 = VCALL(v2, 22)(v2);
    v4 = this->f0x8_64;
    v5 = (void *)this->f0x10_64;
    if (__builtin_expect(!!((uint32_t)v1 == a2), 0)) {
        v6 = v4 == 0;
        v7 = (v5 == NULL) | v6 | ((uint8_t)v3 ^ 1);
        if (v7 != 1) {
            v8 = 0;
        } else {
            v8 = ((uint16_t (*)(FD_ANYARGS))VCALL(v5, 126))(v5, v6, v7, 0);
        }
    } else {
        if (((uint8_t)v3 & (v4 != 0)) == 1 && v5 != NULL) {
            return this->vt->vf54(this, a2);
        }
        v8 = 0;
    }
    return v8;
}
