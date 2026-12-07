#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_144618580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f10.h"
#include "americas/src/sub_story/game/text/text_144ca2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/system/system_1458241a0.h"
#include "americas/src/sub_story/game/text/text_1458d1be0.h"
#include "americas/src/sub_story/game/text/text_1458d1bf0.h"
#include "americas/src/sub_story/game/text/text_1458d1c10.h"
#include "americas/src/sub_story/game/text/text_1458d1c30.h"
#include "americas/src/sub_story/game/text/text_1458d1c50.h"
#include "americas/src/sub_story/game/text/text_1458d1c70.h"
#include "americas/src/sub_story/game/text/text_1458d1c90.h"
#include "americas/src/sub_story/game/text/text_1458d1cc0.h"
#include "americas/src/sub_story/game/text/text_1458d1cf0.h"
#include "americas/src/sub_story/game/text/text_1458d1d60.h"
#include "americas/src/sub_story/game/text/text_1458d1dc0.h"
#include "americas/src/sub_story/game/text/text_1458d1e30.h"
#include "americas/src/sub_story/game/text/text_1458d1eb0.h"
#include "americas/src/sub_story/game/text/text_1458d1f30.h"
#include "americas/src/sub_story/game/text/text_1458d2020.h"

struct class_14671a088 *class_14671a088::ctor()
{
    struct class_14671a088 *self = this;
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->vt = (void *)&g_14671a088;
    sub_1458d2020((void *)self + 24);
    sub_1458d1cc0((void *)self + 160);
    sub_1458241a0((void *)self + 192);
    sub_1458d1eb0((void *)self + 224);
    sub_1458d1c70((void *)self + 288);
    sub_1458d1d60((void *)self + 308);
    sub_1458d1c50((void *)self + 352);
    sub_1458d1c30((void *)self + 384);
    sub_1458d1dc0((void *)self + 400);
    sub_1458d1f30((void *)self + 464);
    sub_1458d1c90((void *)self + 624);
    sub_1458d1e30((void *)self + 688);
    sub_1458d1c10((void *)self + 816);
    ((struct class_146641280 *)((struct class_146641280 *)&self->f0x340_64))->ctor();
    self->f0x340_64 = (uint64_t)&g_14671a070;
    sub_1458d1be0((void *)self + 904);
    sub_1458d1bf0((void *)self + 912);
    return self;
}
