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
    self->vt = ((struct class_14671a088_vtbl *)((void *)&g_14671a088));
    sub_1458d2020(((struct s_1458d2020_0 *)(((char *)((void *)self)) + 24)));
    sub_1458d1cc0(((struct s_140150ab0_32 *)(((char *)((void *)self)) + 160)));
    sub_1458241a0(((struct s_140003340_34 *)(((char *)((void *)self)) + 192)));
    sub_1458d1eb0(((struct s_1458d1eb0_0 *)(((char *)((void *)self)) + 224)));
    sub_1458d1c70(((struct s_14582e630_0 *)(((char *)((void *)self)) + 288)));
    sub_1458d1d60(((struct s_14034c5a0_0 *)(((char *)((void *)self)) + 308)));
    sub_1458d1c50(((char *)((void *)self)) + 352);
    sub_1458d1c30(((struct s_14276f660_0 *)(((char *)((void *)self)) + 384)));
    sub_1458d1dc0(((struct s_1458d1dc0_0 *)(((char *)((void *)self)) + 400)));
    sub_1458d1f30(((struct s_1458d1f30_0 *)(((char *)((void *)self)) + 464)));
    sub_1458d1c90(((char *)((void *)self)) + 624);
    sub_1458d1e30(((struct s_141152f70_0 *)(((char *)((void *)self)) + 688)));
    sub_1458d1c10(((struct s_1408e49b0_0 *)(((char *)((void *)self)) + 816)));
    ((struct class_146641280 *)((struct class_146641280 *)&self->f0x340_64))->ctor();
    self->f0x340_64 = (uint64_t)&g_14671a070;
    sub_1458d1be0(((char *)((void *)self)) + 904);
    sub_1458d1bf0(((struct s_1408e49b0_0 *)(((char *)((void *)self)) + 912)));
    return self;
}
