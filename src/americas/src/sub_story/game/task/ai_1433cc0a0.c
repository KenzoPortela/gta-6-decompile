#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433cc0a0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1436294a0.h"

int8_t sub_1433cc0a0(struct class_1463fc300 *a1)
{
    uint64_t v1, v5, v6;
    uint8_t v2;
    uint32_t v3;
    void *v4;

    v1 = a1->f0x598_64;
    v2 = 1;
    if (((uint32_t)v1 & 0xa0000) != 0) {
        return v2;
    }
    v3 = a1->f0x604_32;
    if (v3 > 3) {
        return 0;
    }
    v4 = (void *)a1 + 1536;
    switch ((uint64_t)v3) {
    case 0:
        if (a1->f0x57c_f32 > *(float_u *)&g_149dc5ccc) {
            sub_1436294a0(v4, a1->f0x10_64);
            v5 = a1->f0x598_64;
            if (((uint32_t)v5 & 0x60000) != 0x40000) {
                a1->f0x598_64 = (~(uint32_t)v5 & 0x40000) | (v5 & 0xfffffffffffdffff);
            }
        }
        break;
    case 1:
        sub_143629580(v4, a1->f0x10_64);
        break;
    case 2:
        v6 = v1 | 0x20000;
        a1->f0x598_64 = v6;
        if ((v1 >> 18) & 1) {
            a1->f0x598_64 = v6 & 0xfffffffffff3ffff;
        }
        return v2;
    case 3:
        if ((v1 >> 18) & 1) {
            a1->f0x598_64 = v1 & 0xfffffffffff1ffff;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}
