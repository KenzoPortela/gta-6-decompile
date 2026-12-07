#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccf410.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3800.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_145ccf410(struct s_145ccf410_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 127) & 0x40) != 0) {
            return 1;
        }
        return (*(uint8_t *)(v1 + 267) & 0x40) >> 6;
    }
    return 0;
}
