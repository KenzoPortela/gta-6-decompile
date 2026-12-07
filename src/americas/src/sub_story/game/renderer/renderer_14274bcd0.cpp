#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d0b00.h"

uint64_t class_1462e7b80::vf4()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint64_t local_100;
    uint8_t local_e9[97];
    uint8_t local_79[89];

    v1 = this->f0x144_32;
    if (v1 == this->f0x148_32) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 320;
    local_100 = (uint64_t)&g_146302060;
    *(uint128_u *)&local_e9[65] = 0;
    *(uint64_u *)&local_e9[81] = 0;
    while (this->f0x144_32 != this->f0x148_32) {
        if ((uint8_t)sub_1458d0b00(((struct s_1458d0b00_0 *)(v2)), ((struct class_146302060 *)(&local_100))) != 0) {
            v3 = *(uint64_u *)&local_e9[73];
            *(ptr_u *)&local_e9[89] = (void *)&g_146302060;
            if (v3 != 0) {
                ((fn_t)v3)((uint64_t)local_79 & 0xfffffffffffffff0, (uint64_t)local_e9 & 0xfffffffffffffff0);
            }
            v4 = *(uint64_u *)&local_e9[81];
            *(uint64_u *)&local_79[65] = *(uint64_u *)&local_e9[65];
            *(uint64_u *)&local_79[73] = v3;
            *(uint64_u *)&local_79[81] = v4;
            this->vt->vf7__purecall(this);
            break;
        }
    }
    local_100 = (uint64_t)&g_146302060;
    v5 = *(uint64_u *)&local_e9[81];
    if (v5 != 0) {
        v5 = ((fn_t)v5)((uint64_t)local_e9 & 0xfffffffffffffff0);
    }
    return v5;
}
