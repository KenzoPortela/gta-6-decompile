#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/packedTexCoordScaleFactor.h"
#include "americas/src/sub_story/game/system/system_14006def0.h"
#include "americas/src/sub_story/game/system/system_141cf44b0.h"
#include "americas/src/sub_story/game/system/system_1443c5470.h"

uint64_t sub_1443c5440(void)
{
    *(uint32_u *)&g_149c4e1d8 = 0;
    sub_1443c5470();
    return sub_141cf44b0(&g_149c4e1e8, "packedTexCoordScaleFactor");
}
