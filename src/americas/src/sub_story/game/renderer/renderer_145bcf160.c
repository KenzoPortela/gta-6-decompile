#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf160.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc7f0.h"

int8_t sub_145bcf160(struct class_14655d1a0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == 0x86ba714288f9bb91) {
        sub_141dcc7f0(a2 + 8, a1);
    }
    return v1 == 0x86ba714288f9bb91;
}
