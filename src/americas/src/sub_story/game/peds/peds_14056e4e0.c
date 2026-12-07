#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14056e4e0.h"
#include "americas/src/sub_story/game/text/text_140343d40.h"

void *sub_14056e4e0(struct class_14653d680 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 1;
    return (void *)a1 + (v1 < 3 ? (uint64_t)v1 * 320 + 400 : 80);
}
