#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"

uint64_t class_14639b400::vf16()
{
    uint64_t v1;

    v1 = this->vt->vf46(this);
    if ((uint32_t)v1 != ((uint32_t (*)(FD_ANYARGS))this->vt->vf47)(this)   + 1) {
        return 0;
    }
    return this->vt->vf50__purecall(this);
}
