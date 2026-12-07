#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145979c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/text/text_141bea380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587aeb0.h"
#include "americas/src/sub_story/game/peds/peds_145979d90.h"

struct class_14651f060 *class_14651f060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_14651f060::dtor()
{
    uint16_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_14651f060_vtbl *)((void *)&g_14651f060));
    v1 = this->f0x4fa_16;
    if (v1 != 0) {
        sub_145979d20(((void *)(this->f0x4f0_64)), v1);
    }
    v2 = this->f0x442_16;
    if (v2 != 0) {
        sub_145979d20(((void *)(this->f0x438_64)), v2);
    }
    v3 = this->f0x38a_16;
    if (v3 != 0) {
        sub_145979d20(((void *)(this->f0x380_64)), v3);
    }
    v4 = this->f0x2d2_16;
    if (v4 != 0) {
        sub_145979d20(((void *)(this->f0x2c8_64)), v4);
    }
    v5 = this->f0x21a_16;
    if (v5 != 0) {
        sub_145979d20(((void *)(this->f0x210_64)), v5);
    }
    sub_14587b0f0(this->f0xb0_64, this->f0xba_16);
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}

void sub_145979d20(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint16_t v5;

    v1 = (uint64_t)a2 * 792;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        if (*(uint16_u *)(((char *)(v3)) + 778) != 0) {
            v4 = *(uint64_u *)(((char *)(v3)) + 768);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = *(uint16_u *)(((char *)(v3)) + 10);
        if (v5 != 0) {
            sub_145979d90(((void *)(*(uint64_u *)v3)), v5);
        }
        v2 = v2 + 792;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}
