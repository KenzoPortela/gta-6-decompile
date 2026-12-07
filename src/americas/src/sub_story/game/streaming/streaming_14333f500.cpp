#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f500.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f4a0.h"

int8_t class_1463f8f80::vf10(struct s_14333f500_1 *a2)
{
    float v1, v2;
    bool v3;

    if (this->f0x8_32 == a2->f0x8_32) {
        v1 = this->f0x10_f32;
        v2 = a2->f0x10_f32;
        v3 = f32_unordered(v1, v2);
        if (__builtin_expect(!!(!f32_lessgreater(v1, v2) && !v3), 1)) {
            return this->f0x14_32 == a2->f0x14_32;
        }
    }
    return 0;
}
