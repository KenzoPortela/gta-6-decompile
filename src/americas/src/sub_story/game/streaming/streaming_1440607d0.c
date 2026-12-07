#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1440607d0.h"

int8_t sub_1440607d0(uint128_t a1, double a2)
{
    return 9.999999960041972e-13 > as_f64((uint64_t)(insert128(a1, as_u64(as_f64((uint64_t)a1) - a2), 0, 64) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)));
}
