#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069bb30.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/camera/camera_14049b9a0.h"
#include "americas/src/sub_story/game/audio/audio_144edd480.h"

int8_t sub_14069bb30(void)
{
    return sub_14069bb40(*(uint64_u *)&g_14a922f98);
}

int8_t sub_14069bb40(struct class_1463f1b30 *a1)
{
    uint64_t rax;
    uint64_t v1;

    if (a1->f0x1c_32 != 0) {
        rax = sub_144edd480();
        if ((uint8_t)rax != 0) {
            v1 = sub_14049b9a0();
            rax = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v1 != 0) {
                return (uint8_t)rax & 1;
            }
        }
    }
    rax = (rax & 0xffffffffffffff00) | (a1->f0x2032_8 | a1->f0x2031_8);
    return (uint8_t)rax & 1;
}
