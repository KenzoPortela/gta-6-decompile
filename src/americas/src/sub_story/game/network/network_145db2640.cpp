#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2640.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1414994d0.h"
#include "americas/src/sub_story/game/network/network_1456c4150.h"

int8_t class_14655df20::vf20()
{
    struct s_1456c4170_1 *v1;
    void *v2;
    uint8_t local_640[1576];

    v1 = (struct s_1456c4170_1 *)this->f0x25c0_64;
    if (v1 != NULL) {
        ((struct class_14654bd40 *)((struct class_14654bd40 *)local_640))->ctor();
        v2 = ((char *)((void *)this)) + 296;
        sub_1456c4170(this->f0x11f_8, v1, ((struct s_1404e0f50_0 *)(v2)), ((struct s_1456c43a0_0 *)(local_640)));
    }
    return 1;
}
