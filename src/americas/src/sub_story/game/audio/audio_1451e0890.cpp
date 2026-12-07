#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e0890.h"
#include "americas/src/sub_story/game/audio/audio_1403237b0.h"
#include "americas/src/sub_story/game/text/text_140341d40.h"
#include "americas/src/sub_story/game/audio/audio_14460eb10.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_146643310::vf4()
{
    struct s_1451e0890_32 *v1;
    void *v2;

    v1 = (struct s_1451e0890_32 *)sub_145073c10();
    if (v1 != NULL) {
        v2 = (void *)v1->f0x238_64;
        if (v2 != NULL) {
            return sub_1403237b0(((struct s_140072420_39 *)(((char *)(v2)) + 488)), this->f0x10_32, this->f0x18_32, this->f0x14_32);
        }
    }
    return 0;
}
