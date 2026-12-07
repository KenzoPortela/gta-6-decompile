#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec1570.h"
#include "americas/src/sub_story/game/streaming/streaming_140466360.h"

int8_t class_146325830__vf3(struct class_146325830 *self, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5;
    bool v6;

    v1 = self->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = ((uint64_t)v1 << 2) - 4;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = *(uint32_u *)(v2 + v4) == a2;
            v5 = v6;
            if (v6) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 4;
        }
    }
    return 0;
}
