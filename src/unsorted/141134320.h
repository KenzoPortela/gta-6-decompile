#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141134320_32 s_140005a50_0
#define s_141134320_33 s_140166af0_37
#define s_141134320_34 s_140166af0_37
#define s_141134320_35 s_140005a50_0
#define s_141134320_36 s_140005a50_0

struct s_141134320_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[560];
    uint8_t f0x240_8;
    uint8_t f0x241_8;
    uint8_t f0x242_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141134320_0) == 579, "");

struct s_141134320_0;

float sub_141134320(struct s_141134320_0 *a1);

#ifdef __cplusplus
}
#endif
