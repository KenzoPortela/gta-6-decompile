#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140810d10.h"

int8_t sub_140810d10(uint64_t a1)
{
    return ne1_256(and256(v_eq64x4(v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0), *(v256_u *)&g_1476d5000), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0));
}
