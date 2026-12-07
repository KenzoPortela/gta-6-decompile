#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"

void *sub_140512ae0(void)
{
    if (*(uint32_u *)&g_14a02cf10 != *(uint32_u *)&g_14a95835c) {
        return NULL;
    }
    return *(ptr_u *)&g_14a02cf08;
}
