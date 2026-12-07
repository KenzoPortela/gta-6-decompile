#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81110.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_140c81110(struct s_140c81110_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x60_64;
    return (v1 == 0xfeff70d145a3e92e) | (v1 == 0x3cd3e8a8ea81b468);
}
