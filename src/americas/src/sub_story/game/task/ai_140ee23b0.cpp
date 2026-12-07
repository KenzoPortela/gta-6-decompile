#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee23b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

int8_t class_1463968e0::vf17(uint8_t a2)
{
    uint64_t rdi;
    uint32_t v1, v5;
    uint64_t v2;
    struct s_140ee23b0_32 *v3;
    uint8_t v4;
    void *v6;

    v1 = (rdi & 0xffffffffffffff00) | this->f0x44_8;
    v2 = sub_144da4370(v1);
    if ((uint8_t)v2 == a2) {
        return 1;
    }
    v3 = (struct s_140ee23b0_32 *)this->f0x30_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = this->f0x40_32;
        if (v5 == 0xa1212100 || v5 == 0) {
            return 0;
        }
        if (a2 == 0) {
            v6 = NULL;
        } else {
            v6 = (void *)sub_140ee2440(((void *)(v3->f0x8_64)), v3->f0x10_16, v5);
            if (v6 != NULL) {
                VCALL(v6, 17)(v6, 0,   &v6);
                v1 = (rdi & 0xffffffffffffff00) | this->f0x44_8;
            }
        }
        this->f0x44_8 = ((a2 ^ (uint8_t)v1) & 1) ^ (uint8_t)v1;
        v4 = 1;
    }
    return v4;
}

void *sub_140ee2440(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    struct s_140ee2440_32 *v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    v3 = a1;
    do {
        v4 = ((struct s_14019c630_33 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v4->f0x40_32 == a3) {
            v3 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | v4->f0x44_8);
            if ((uint8_t)sub_144da4370(((uint8_t)(v3))) != 0) {
                return (void *)v4;
            }
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}
