#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456eb0f0_0 s_140095400_0

struct s_145b3cc80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3cc80_0) == 16, "");

struct s_140095400_0;
struct s_145b3cc80_0;

uint64_t sub_145b3cc50(struct s_1456eb0f0_0 *a1);
void sub_145b3cc80(struct s_145b3cc80_0 *a1);

#ifdef __cplusplus
}
#endif
