#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7e610.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"

int32_t class_146526550::vf1(uint32_t a2)
{
    struct s_143a7e610_32 *v1;

    if (__builtin_expect(!!(this->f0x28_32 == a2), 0)) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x45d8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x45d0));
    } else if (this->f0x8b88_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x8b80));
    } else if (this->f0xd138_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0xd130));
    } else if (this->f0x116e8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x116e0));
    } else if (this->f0x15c98_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x15c90));
    } else if (this->f0x1a248_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x1a240));
    } else if (this->f0x1e7f8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x1e7f0));
    } else if (this->f0x22da8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x22da0));
    } else if (this->f0x27358_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x27350));
    } else if (this->f0x2b908_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x2b900));
    } else if (this->f0x2feb8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x2feb0));
    } else if (this->f0x34468_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x34460));
    } else if (this->f0x38a18_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x38a10));
    } else if (this->f0x3cfc8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x3cfc0));
    } else if (this->f0x41578_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x41570));
    } else if (this->f0x45b28_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x45b20));
    } else if (this->f0x4a0d8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x4a0d0));
    } else if (this->f0x4e688_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x4e680));
    } else if (this->f0x52c38_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x52c30));
    } else if (this->f0x571e8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x571e0));
    } else if (this->f0x5b798_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x5b790));
    } else if (this->f0x5fd48_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x5fd40));
    } else {
        if (this->f0x642f8_32 != a2) {
            return 2;
        }
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x642f0));
    }
    return (uint32_t)(v1->f0xcd_8 == 5);
}
