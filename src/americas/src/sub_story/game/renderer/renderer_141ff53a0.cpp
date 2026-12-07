#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff53a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/task/ai_1405005f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"

int8_t class_1463c3be0::vf166(struct s_140679050_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    struct s_141ff53a0_32 *v4;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a2->f0x30_32;
    if ((v3 == 4 || v3 == 1) && (this->f0x422_8 & 1) != 0) {
        return 0;
    }
    if (a3 == 0 || v3 != 1 || this->f0x298_64 != a3) {
        return v2;
    }
    v4 = (struct s_141ff53a0_32 *)this->f0x290_64;
    if (v4 == NULL || v4->f0x1b8_8 != 1 || (this->f0x422_8 & 8) != 0 || (this->f0x420_8 & 0x20) != 0) {
        return v2;
    }
    return (this->f0x421_8 & 0x10) >> 4;
}
