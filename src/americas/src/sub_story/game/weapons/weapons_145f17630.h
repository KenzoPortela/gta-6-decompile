#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f17630_33 s_145f175e0_32

struct s_145f17630_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f17630_0) == 24, "");
struct s_145f17630_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f17630_32) == 10, "");

struct s_145f17630_0;

uint64_t sub_145f17630(struct s_145f17630_0 *a1);

#ifdef __cplusplus
}
#endif
