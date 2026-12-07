#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c01010_33 s_140001830_35

struct s_144c01010_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01010_0) == 16, "");
struct s_144c01010_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01010_32) == 32, "");

struct s_144c01010_0;

int32_t sub_144c00fc0(uint64_t a1, uint32_t a2, void *a3, void *a4);
int8_t sub_144c01010(struct s_144c01010_0 *a1);

#ifdef __cplusplus
}
#endif
