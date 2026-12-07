#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c79d0.h"
#include "americas/src/sub_story/game/task/ai_14286cc80.h"
#include "americas/src/sub_story/game/task/ai_14286cd80.h"
#include "americas/src/sub_story/game/task/ai_143693650.h"
#include "americas/src/sub_story/game/task/ai_1436c6f50.h"

int8_t class_146498930::vf180(struct s_1436c7760_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_14286cc80(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = sub_14286cd80((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 14), ((struct s_14000b830_32 *)(a2->f0x20_64)));
    if ((uint8_t)v2 == 0 && (*(uint8_t *)(((char *)(v1)) + 13) != 0 || this->f0xa60_8 != 0)) {
        return 0;
    }
    v1 = (void *)v2;
    return 1;
}
