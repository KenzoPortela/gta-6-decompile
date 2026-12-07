#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a32680.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"

int8_t sub_140a32680(struct class_1466cb1e0 *a1)
{
    uint16_t v1;

    if (((uint32_t)a1->f0x509_16 & 0x180) == 0) {
        v1 = a1->f0x500_16;
        if (((uint32_t)v1 & 0x408) == 0) {
            return a1->f0x56c_8 ^ 1;
        }
    }
    return 0;
}
