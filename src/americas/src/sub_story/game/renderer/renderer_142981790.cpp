#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142981790.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1403e35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a4c0.h"

uint64_t class_146306520::vf8(uint32_t a2)
{
    struct class_146306520 *self = this;
    uint64_t v1, v3, v4, v6, v7, v9, v12;
    uint32_t v2, v5, v10, v15;
    bool v8, v14;
    uint16_t v11, v13;

    v1 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(self)), a2)));
    v2 = self->f0x134_32;
    v3 = self->f0x128_64;
    v4 = self->f0x120_64;
    if ((~v4 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v5 = (uint16_t)(v4 >> 32) * v2;
        v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v3 + v5) << 32);
        v7 = atomic_cas64((uint64_t)&self->f0x120_64, v4, v6);
        v8 = v4 == v7;
        v4 = v8 ? v4 : v7;
        if (v8) break;
        if ((~v4 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v9 = self->f0x128_64;
    v10 = self->f0x134_32;
    v11 = ((uint32_t)v3 + v5 - (uint32_t)v9) / v10;
    if (v11 == 0xffff) {
        __trap("bp");
    }
    if (v9 != 0) {
        *(uint64_u *)(v9 + v10 * v11) = v1;
    }
    v12 = self->f0x138_16;
    for (;;) {
        *(uint16_u *)(self->f0x140_64 + ((uint64_t)v11 << 1)) = v12;
        v13 = atomic_cas16((uint64_t)&self->f0x138_16, (uint16_t)v12, v11);
        v14 = (uint16_t)v12 == v13;
        if ((uint16_t)v12 != v13) {
            v12 = v14 ? v12 : (v12 & 0xffffffffffff0000) | v13;
        } else {
            break;
        }
    }
    v15 = *(uint32_u *)(*(uint64_u *)sub_144da24a0(((struct class_1461ced80 *)(self)), a2) + 28);
    if (sub_14556a4c0(v15) != 0) {
        __trap("bp");
    }
    return ((uint64_t)(sub_1403e35c0(((struct class_1461ced80 *)(self)), a2)));
}
