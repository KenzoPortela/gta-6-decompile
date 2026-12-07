#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5dbb0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"

void class_146638db0::vf1(void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    struct s_140b5dbb0_32 *v2;
    int32_t v3;
    void *v5;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_140b5dbb0_32 *)this->f0x8_64;
        v2->f0x29_8 = 0;
        v3 = v2->f0x4c_32;
        if ((int32_t)v2->f0x50_32 <= v3) {
            sub_1407d5f90(v2);
            v4 = v2->f0x4c_32;
        } else {
            v4 = (uint32_t)v3;
        }
        v5 = (void *)v2->f0x60_64;
        v2->f0x4c_32 = v4 + 1;
        *(uint8_t *)(((char *)(a2)) + v1) = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
        v1 = v1 + 1;
    } while (a3 != v1);
    return;
}
