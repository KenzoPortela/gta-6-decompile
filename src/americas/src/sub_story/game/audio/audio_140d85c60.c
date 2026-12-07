#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_145092450.h"

uint64_t sub_140d85c60(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = (uint8_t)a3;
    v2 = a1 + v1 * 224;
    if ((*(uint8_t *)(v2 + 1240) & 0x20) != 0) {
        return v1;
    }
    v3 = sub_140643160((uint8_t)a3);
    if (__builtin_expect(!!((uint8_t)sub_145092450(a3) != 0), 0)) {
        if (a4 != 0) {
            v1 = (uint8_t)v3;
            if (*(uint32_u *)(a1 + (v1 << 2) + 800) != a4) {
                return v1;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140643150((uint8_t)a3) == 0), 1)) {
        return sub_14099b2a0(v2 + 1024, __noarg, 1);
    }
    v4 = *(uint32_u *)(a1 + ((uint64_t)(uint8_t)v3 << 2) + 816);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (a4 != 0 && v4 != a4) {
            return v4;
        }
    }
    return sub_14099b2a0(v2 + 1024, __noarg, 1);
}
