#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a23720.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fa80.h"

struct class_146631220 *class_14631cad0__vf1(void)
{
    struct class_14663bde0 *v1;
    struct class_146631220 *v2;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146631220 *)v1->vt->vf10__purecall(v1, 24, 0);
    if (v2 != NULL) {
        ((struct class_146631220 *)(v2))->ctor();
    }
    return v2;
}
