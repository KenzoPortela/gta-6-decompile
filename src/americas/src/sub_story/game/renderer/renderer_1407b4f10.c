#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4f10.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/audio/audio_142564920.h"

uint64_t sub_1407b4f10(struct s_1407b4f20_0 *a1)
{
    return sub_1407b4f20(a1);
}

uint64_t sub_1407b4f20(struct s_1407b4f20_0 *a1)
{
    uint32_t v1;
    struct s_1407b4f20_35 *v2;
    uint64_t v3;
    bool v4;
    struct s_1407b4f20_32 *v5;

    a1->f0x10_64 = 0;
    sub_1407b4fb0(a1, (void *)a1 + 16);
    a1->f0x8_64 = (uint64_t)a1;
    v1 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
    v2 = (struct s_1407b4f20_35 *)sub_140890620(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = atomic_cas64((uint64_t)&a1->f0x28_64, 0, (uint64_t)&v2->f0x10_64);
    v4 = v3 == 0;
    if (-v3 != 0) {
        return v4 ? 0 : v3;
    }
    v5 = (struct s_1407b4f20_32 *)v2->f0x18_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        a1->f0x20_64 = v2->f0x18_64;
        v5->f0x10_64 = (uint64_t)&a1->f0x8_64;
        v2->f0x18_64 = (uint64_t)&a1->f0x8_64;
        if (__builtin_expect(!!(v2->f0x10_64 != 0), 0)) {
            v2->f0x20_64 = v2->f0x20_64 + 1;
            return (uint64_t)v2;
        }
    } else {
        v2->f0x18_64 = (uint64_t)&a1->f0x8_64;
    }
    v2->f0x10_64 = (uint64_t)&a1->f0x8_64;
    v2->f0x20_64 = v2->f0x20_64 + 1;
    return (uint64_t)v2;
}

void *sub_1407b4fb0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142564920;
    return a1;
}
