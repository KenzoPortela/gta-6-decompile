#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a68a90.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_session_member.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/network/network_141a75f00.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"

uint64_t class_14654bfa0::vf18(void *a2, uint32_t a3)
{
    struct s_141a75fa0_0 *v1;
    uint8_t local_428[1024];

    memset(local_428, 0, 1024);
    this->vt->vf19__purecall(this, local_428, 1024);
    v1 = (struct s_141a75fa0_0 *)sub_144f507b0();
    return sub_141a75f00(v1, a2, a3, ((uint32_t (*)(FD_ANYARGS))this->vt->vf24)(this), ((uint64_t)(local_428)));
}
