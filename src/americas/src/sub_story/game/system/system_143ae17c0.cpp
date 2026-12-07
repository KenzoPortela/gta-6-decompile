#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ae17c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2da60.h"

void *class_146529070::vf1(float a2)
{
    uint64_t v1;

    if (0.0f >= a2) {
        return ((char *)((void *)this)) + 8;
    }
    if (30.0f >= a2) {
        return ((char *)((void *)this)) + 12;
    }
    if (60.0f >= a2) {
        return ((char *)((void *)this)) + 16;
    }
    if (90.0f >= a2) {
        return ((char *)((void *)this)) + 20;
    }
    if (120.0f >= a2) {
        return ((char *)((void *)this)) + 24;
    }
    if (150.0f >= a2) {
        return ((char *)((void *)this)) + 28;
    }
    if (180.0f >= a2) {
        return ((char *)((void *)this)) + 32;
    }
    if (210.0f >= a2) {
        return ((char *)((void *)this)) + 36;
    }
    if (240.0f >= a2) {
        v1 = 40;
    } else if (270.0f >= a2) {
        v1 = 44;
    } else if (300.0f >= a2) {
        v1 = 48;
    } else {
        v1 = ((uint64_t)!(330.0f >= a2) << 2) + 52;
    }
    return ((char *)((void *)this)) + v1;
}
