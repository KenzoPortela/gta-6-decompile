#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145638b30.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

struct xbox__services__log_output *xbox__services__log_output::ctor()
{
    this->vt = ((struct xbox__services__log_output_vtbl *)((void *)&vtable_xbox__services__log_output));
    _Mtx_init_in_situ(((char *)((void *)this)) + 8, 2);
    return this;
}
