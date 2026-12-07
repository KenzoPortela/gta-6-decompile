#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f6a50_0 s_140007b80_0
#define s_1444f6a50_1 s_14020a340_34
#define s_1444f6a50_32 s_140001440_32
#define s_1444f6a50_33 s_140082570_33

struct s_1444f6a50_34 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
    uint16_t f0x490_16;
    uint16_t f0x492_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f6a50_34) == 1172, "");

struct s_140007b80_0;
struct s_14020a340_34;

void sub_1444f6a50(struct s_1444f6a50_0 *a1, struct s_1444f6a50_1 *a2);

#ifdef __cplusplus
}
#endif
