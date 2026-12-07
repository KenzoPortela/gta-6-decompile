#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140086c70_0 s_14000bb80_33
#define s_140086c70_33 s_140086c70_32
#define s_1406e9e00_0 s_1400716e0_0

struct s_140086c70_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[376];
    uint64_t f0x1a0_64;
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086c70_32) == 425, "");

struct s_14000bb80_33;
struct s_1400716e0_0;

void sub_140086c70(struct s_140086c70_0 *a1, uint32_t a2, struct s_1406e9e00_0 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
