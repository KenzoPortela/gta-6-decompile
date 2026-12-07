#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143644590.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/camera/camera_14362fca0.h"

void *sub_143644590(void *a1)
{
    struct s_143644590_32 *v1;
    void *v2;

    v1 = (struct s_143644590_32 *)sub_1406d1f40(a1);
    if (v1 == NULL) {
        v2 = (void *)&g_148efb640;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   == 0) {
        v2 = (void *)&g_148efb640;
    } else {
        v2 = (void *)(sub_1401bcff0(v1) + 544);
    }
    return v2;
}
