#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/peds/peds_14398fa80.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db530.h"

uint64_t sub_140890530(struct s_140890530_0 *a1)
{
    uint64_t v1;

    sub_140890570(a1);
    v1 = sub_1451db530(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return sub_1408906a0(a1, 0);
    }
    return v1;
}

uint64_t sub_140890570(struct s_140890570_0 *a1)
{
    struct s_140890570_32 *v1;
    uint64_t v2;
    bool v3;
    struct s_140890570_33 *v4;

    v1 = (struct s_140890570_32 *)sub_140890620(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (a1->f0x638_64 != 0) {
        return (uint64_t)v1;
    }
    a1->f0x620_64 = 0;
    sub_140890690(a1, (void *)a1 + 1568);
    a1->f0x618_64 = (uint64_t)a1;
    v2 = atomic_cas64((uint64_t)&a1->f0x638_64, 0, (uint64_t)&v1->f0x10_64);
    v3 = v2 == 0;
    if (-v2 != 0) {
        return v3 ? 0 : v2;
    }
    v4 = (struct s_140890570_33 *)v1->f0x18_64;
    if (v4 == NULL) {
        v1->f0x18_64 = (uint64_t)&a1->f0x618_64;
    } else {
        a1->f0x630_64 = v1->f0x18_64;
        v4->f0x10_64 = (uint64_t)&a1->f0x618_64;
        v1->f0x18_64 = (uint64_t)&a1->f0x618_64;
        if (v1->f0x10_64 != 0) {
            v1->f0x20_64 = v1->f0x20_64 + 1;
            return (uint64_t)v1;
        }
    }
    v1->f0x10_64 = (uint64_t)&a1->f0x618_64;
    v1->f0x20_64 = v1->f0x20_64 + 1;
    return (uint64_t)v1;
}

void *sub_140890620(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f6 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void *sub_140890690(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14398fa80;
    return a1;
}

uint64_t sub_1408906a0(struct s_1408906a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14501cbf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!((~a2 & 0x100010) != 0 || (uint8_t)v1 == 0), 1)) {
        return v1;
    }
    return sub_14123d500(a1);
}
