#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"

double sub_140623b60(float a1, float a2)
{
    double v1, v2;

    v1 = (double)a2;
    v2 = (double)a1;
    return f64_sqrt(f64_fma(v2, v2, v1 * v1));
}
