#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68c40.h"
#include "americas/src/sub_story/game/script/script_140c993c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"
#include "americas/src/sub_story/game/audio/audio_14460ad50.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d290.h"

void sub_145e68c40(uint64_t a1, struct class_14664d710 *a2)
{
    if (a2 != NULL) {
        ((struct class_146644060 *)((struct class_146644060 *)a2))->ctor();
        a2->vt = ((struct class_14664d710_vtbl *)((void *)&g_14664d710));
    }
    return;
}
