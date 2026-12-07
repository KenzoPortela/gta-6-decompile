#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a79730.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"

int32_t class_146526650::vf1(uint32_t a2)
{
    struct s_143a79730_32 *v1;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x638_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 1584));
    } else if (this->f0xc48_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 3136));
    } else if (this->f0x1258_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 4688));
    } else if (this->f0x1868_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 6240));
    } else if (this->f0x1e78_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 7792));
    } else if (this->f0x2488_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 9344));
    } else if (this->f0x2a98_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x2a90));
    } else if (this->f0x30a8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x30a0));
    } else if (this->f0x36b8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x36b0));
    } else if (this->f0x3cc8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x3cc0));
    } else if (this->f0x42d8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x42d0));
    } else if (this->f0x48e8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x48e0));
    } else if (this->f0x4ef8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x4ef0));
    } else if (this->f0x5508_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x5500));
    } else if (this->f0x5b18_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x5b10));
    } else if (this->f0x6128_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x6120));
    } else if (this->f0x6738_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x6730));
    } else if (this->f0x6d48_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x6d40));
    } else if (this->f0x7358_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x7350));
    } else if (this->f0x7968_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x7960));
    } else if (this->f0x7f78_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x7f70));
    } else if (this->f0x8588_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x8580));
    } else if (this->f0x8b98_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x8b90));
    } else if (this->f0x91a8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x91a0));
    } else if (this->f0x97b8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x97b0));
    } else if (this->f0x9dc8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x9dc0));
    } else if (this->f0xa3d8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0xa3d0));
    } else if (this->f0xa9e8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0xa9e0));
    } else if (this->f0xaff8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0xaff0));
    } else if (this->f0xb608_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0xb600));
    } else {
        if (this->f0xbc18_32 != a2) {
            return 2;
        }
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0xbc10));
    }
    return (uint32_t)(v1->f0xcd_8 == 5);
}
