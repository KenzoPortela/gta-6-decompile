#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

uint64_t class_146632900::vf2(uint64_t a2, struct class_14663fbb0 *a3, uint16_t a4)
{
    uint16_t v1;
    uint32_t v2, v4;
    bool v3;
    uint64_t v5;

    v1 = this->f0x4a_16;
    v2 = (uint32_t)(((uint32_t)v1 & 0xffffffbf) + ((uint64_t)((uint32_t)v1 & 0x20) << 1)) | ((uint32_t)*(uint16_u *)(this->f0x30_64 + 74) & 0xc0);
    v3 = a3 == NULL;
    if (v3) {
        v4 = v2;
    } else {
        v4 = v2 | ((uint32_t)a3->f0xa_16 & 0x200);
    }
    if (v4 != v1) {
        this->f0x4a_16 = v4;
    }
    if (v3) {
        v5 = v1;
    } else {
        v5 = sub_1401834d0(((struct class_1466327a0 *)(this)), ((void *)(a2)), a3, a4, 1);
    }
    return v5;
}
