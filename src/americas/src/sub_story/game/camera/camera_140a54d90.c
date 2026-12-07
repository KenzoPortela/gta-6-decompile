#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void *sub_140a54d90(void)
{
    struct s_140a54d90_32 *v1;
    void *v2;
    uint32_t local_c;

    sub_144f61e80(&local_c);
    v1 = (struct s_140a54d90_32 *)sub_144f61f30(local_c);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x378_64;
    }
    return v2;
}
