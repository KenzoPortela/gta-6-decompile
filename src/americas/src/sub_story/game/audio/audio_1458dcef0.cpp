#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dcef0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"

struct class_1463bbf80 *class_1463bbf80::vf4()
{
    struct class_1463bbf80 *v1;

    v1 = (struct class_1463bbf80 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1463bbf80 *)(v1))->ctor(this->f0x128_32, this->f0x140_32, this->f0x168_8, this->f0x180_8);
    }
    return v1;
}
