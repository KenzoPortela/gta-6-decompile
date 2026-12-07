#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"

double sub_140623b40(float a1, float a2)
{
    double v1, v2;

    v1 = (double)a1;
    v2 = (double)a2;
    return f64_sqrt(f64_fma(v2, v2, v1 * v1));
}
