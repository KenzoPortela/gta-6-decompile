#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141192680_1 s_1404b6850_0
#define s_141192680_32 s_140002320_36
#define s_141192680_33 s_140002320_36

struct s_141192680_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141192680_0) == 32, "");

struct s_141192680_0;
struct s_1404b6850_0;

int32_t sub_141192680(struct s_141192680_0 *a1, struct s_141192680_1 *a2);

#ifdef __cplusplus
}
#endif
