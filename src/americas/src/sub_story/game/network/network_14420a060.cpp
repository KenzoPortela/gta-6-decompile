#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14420a060.h"
#include "americas/src/sub_story/game/renderer/renderer_140487340.h"
#include "americas/src/sub_story/game/audio/audio_143221e10.h"

int32_t class_1465bbe10::vf7()
{
    uint64_t v1;

    v1 = sub_143221e10(((struct class_1465bbed0 *)(((char *)((void *)this)) + 24)));
    if ((uint8_t)v1 == 0) {
        v1 = sub_143221e10(((struct class_1465bbed0 *)(((char *)((void *)this)) + 160)));
        if ((uint8_t)v1 == 0) {
            return sub_143221e10(((struct class_1465bbed0 *)(((char *)((void *)this)) + 288)));
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
