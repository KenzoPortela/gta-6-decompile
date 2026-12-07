#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142015f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"

uint64_t sub_142015f30(void *a1, uint64_t a2)
{
    return sub_145003f30(*(uint64_u *)*(uint64_u *)a1, (a2 & 0xffffffffffffff00) | 1);
}
