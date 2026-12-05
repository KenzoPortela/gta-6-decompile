#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140056c50_33 s_140031a00_38

struct s_140056c50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[104];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140056c50_0) == 204, "");
struct s_140056c50_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140056c50_32) == 32, "");

struct s_140056c50_0;

int8_t sub_140056c50(struct s_140056c50_0 *a1);

#ifdef __cplusplus
}
#endif
