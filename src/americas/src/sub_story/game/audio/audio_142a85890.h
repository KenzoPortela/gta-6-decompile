#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14105b8c0_0 s_14050c330_0

struct s_142a85890_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a85890_0) == 84, "");

struct s_14050c330_0;
struct s_142a85890_0;

struct s_14105b8c0_0 *sub_142a85890(struct s_142a85890_0 *a1);

#ifdef __cplusplus
}
#endif
