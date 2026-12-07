#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d38a0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145df01c0.h"

struct class_1465b5a28 *class_1465b5a28::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465b5a28;
    sub_145df02a0();
    sub_1428d5060(&g_149a62568, this);
    if (a2 != 0) {
        sub_144d9c130(this, 56);
    }
    return this;
}
