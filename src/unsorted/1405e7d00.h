#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e7d00_0 s_14003b570_1
#define s_1405e7d00_33 s_140005d90_32
#define s_1405e7d00_34 s_1405e78f0_34

struct s_1405e7d00_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7d00_1) == 12, "");
struct s_1405e7d00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7d00_32) == 40, "");

struct s_14003b570_1;
struct s_1405e7d00_1;

uint64_t sub_1405e7d00(struct s_1405e7d00_0 *a1, struct s_1405e7d00_1 *a2);

#ifdef __cplusplus
}
#endif
