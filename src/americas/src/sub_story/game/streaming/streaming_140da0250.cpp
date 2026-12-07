#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0250.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/system/system_140da0300.h"

int32_t class_146501340::vf2()
{
    uint64_t rdi;

    if ((this->f0x18_32 & 0x1fffffff) != 0) {
        if ((uint8_t)sub_140da0300(((char *)((void *)this)) + 24, 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    if ((this->f0x1c_32 & 0x1fffffff) != 0) {
        if ((uint8_t)sub_140da0300(((char *)((void *)this)) + 28, 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    if ((this->f0x20_32 & 0x1fffffff) != 0) {
        if ((uint8_t)sub_140da0300(((char *)((void *)this)) + 32, 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    if ((this->f0x24_32 & 0x1fffffff) != 0) {
        if ((uint8_t)sub_140da0300(((char *)((void *)this)) + 36, 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    if ((this->f0x28_32 & 0x1fffffff) != 0) {
        if ((uint8_t)sub_140da0300(((char *)((void *)this)) + 40, 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}
