#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143303cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_143303b20.h"

int8_t class_1463f5370::vf3(uint32_t a2)
{
    uint16_t v1, v5;
    struct s_143303cc0_32 *v2;
    void *v3, *v6;
    bool v4;
    uint64_t v7, v8;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143303cc0_32 *)this->f0x8_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    do {
        v4 = v2->f0x0_32 == a2;
        if (v4) break;
        v5 = v2->f0x10_16;
        if (v5 == 0) goto continue_143303d00;
        v6 = (void *)v2->f0x8_64;
        v7 = (uint32_t)v5 << 2;
        v8 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + v8) == a2) {
                return 1;
            }
            v8 = v8 + 4;
        } while (v7 != v8);
    continue_143303d00:
        v2 = ((struct s_140609a20_1 *)(((char *)((void *)v2)) + 24));
    } while (v2 != v3);
    return v4;
}
