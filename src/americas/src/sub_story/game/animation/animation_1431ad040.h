#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431ad040_0 s_1400016d0_33
#define s_1431ad040_34 s_1400065c0_32
#define s_1431ad040_35 s_1400682f0_33
#define s_1431ad040_36 s_140014250_35

struct s_1431ad040_32 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431ad040_32) == 2008, "");
struct s_1431ad040_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431ad040_33) == 16, "");

struct s_1400016d0_33;

int8_t sub_1431ad040(struct s_1431ad040_0 *a1);

#ifdef __cplusplus
}
#endif
