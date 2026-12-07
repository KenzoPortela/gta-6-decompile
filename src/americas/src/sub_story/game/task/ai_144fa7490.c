#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"

int8_t sub_144fa7490(void)
{
    struct s_144fa7490_32 *v1;
    uint8_t v2;

    v1 = (struct s_144fa7490_32 *)sub_145073c20();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xe9_8;
    }
    return v2;
}
