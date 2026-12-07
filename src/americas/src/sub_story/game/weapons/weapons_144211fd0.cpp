#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144211fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/audio/audio_143220350.h"

int32_t class_1465bc330::vf7()
{
    uint64_t v1;

    v1 = sub_143220860(((struct class_1465bbed0 *)(((char *)((void *)this)) + 64)));
    if ((uint8_t)v1 == 0) {
        v1 = sub_143220860(((struct class_1465bbed0 *)(((char *)((void *)this)) + 224)));
        if ((uint8_t)v1 == 0) {
            return sub_143220860(((struct class_1465bbed0 *)(((char *)((void *)this)) + 384)));
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
