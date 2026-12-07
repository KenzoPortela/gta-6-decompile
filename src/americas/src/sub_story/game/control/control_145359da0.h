#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145359da0_1 s_140438b20_0
#define s_145359da0_32 s_140150f90_33

struct s_145359da0_0 {
    uint8_t _pad_0x0[4864];
    uint32_t f0x1300_32;
    uint32_t f0x1304_32;
    uint64_t f0x1308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145359da0_0) == 4880, "");

struct s_145359da0_0;
struct s_140438b20_0;

void sub_145359da0(struct s_145359da0_0 *a1, struct s_145359da0_1 *a2);

#ifdef __cplusplus
}
#endif
