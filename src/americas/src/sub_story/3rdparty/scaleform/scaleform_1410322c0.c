#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410322c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032300.h"

int8_t sub_1410322c0(struct class_1463ba0c0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    v2 = (uint32_t)sub_141032300(a1, a1->f0x318_64);
    *(uint32_u *)a2 = v2;
    return (v1 != 0x100000) & (v2 == 4);
}
