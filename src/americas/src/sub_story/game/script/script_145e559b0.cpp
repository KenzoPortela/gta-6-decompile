#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e559b0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/scene/scene_14127cf90.h"

int8_t class_14662f540::vf29()
{
    uint64_t v1;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2fd80)), 0x6d1adcc7, 0.3f);
    return sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2fd90)), 0x843b8b19, 0.5f);
}
