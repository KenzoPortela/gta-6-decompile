#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457972f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2890.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dfd0.h"

int32_t sub_1457972f0(void *a1, uint64_t a2)
{
    sub_145797320(a2);
    return sub_145797350(a1, a2);
}

void sub_145797320(uint64_t a1)
{
    sub_1411b37f0(sub_145797340(), a1); return;
}

struct class_14659e650 *sub_145797340(void)
{
    return *(ptr_u *)&g_14696ac98;
}

int32_t sub_145797350(void *a1, uint64_t a2)
{
    return sub_141cc2890(a1, sub_145797340(), a2);
}
