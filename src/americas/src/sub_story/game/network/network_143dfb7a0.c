#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfb7a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"

int32_t sub_143dfb7a0(void *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 == (uint64_t)&g_14abc4b08), 0)) {
        v2 = 4;
    } else if (v1 == (uint64_t)&g_14abc4a80) {
        v3 = *(uint64_u *)&g_14abce178;
        local_8 = (uint64_t)a1;
        if (__builtin_expect(!!(((v3 + 0x1fffff >= (uint64_t)a1) & (v3 <= (uint64_t)a1)) == 1), 1)) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_8 - v4;
            if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                a1 = (void *)local_8;
            }
        }
        v2 = (uint32_t)(*(uint32_u *)*(uint64_u *)((a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8) + 24) == 0x9b7c2ce0) | 8;
    } else if (v1 == (uint64_t)&g_14abc3f58) {
        v2 = 32;
    } else if (v1 == (uint64_t)&g_14abc4b90) {
        v2 = 2;
    } else {
        v2 = (uint32_t)(v1 == (uint64_t)&g_14abc4c18) << 4;
    }
    return v2;
}

int32_t sub_143dfb880(struct s_143dfb880_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfb7a0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return v1;
}
