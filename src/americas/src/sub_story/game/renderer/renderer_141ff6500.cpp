#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6500.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"

int8_t class_1463c7440::vf166(struct s_140679050_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint16_t v3;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        v1 = 0;
    } else {
        v2 = sub_140679260(((struct class_1463c2af0 *)(this)));
        if ((uint8_t)v2 != 0) {
            v1 = 1;
        } else {
            v3 = this->f0xd2_16;
            v1 = ((uint32_t)v3 & 0x1fc) != 0;
        }
    }
    return v1;
}
