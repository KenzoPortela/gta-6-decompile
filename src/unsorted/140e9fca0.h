#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9fd10_0 s_140e9fca0_0
#define s_140e9fca0_32 s_140140f80_34

struct s_140e9fca0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint8_t f0x50_8;
    uint16_t f0x51_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9fca0_0) == 83, "");

struct s_140e9fca0_0;
struct s_140e9fca0_0;

struct s_140e9fca0_0 *sub_140e9fca0(struct s_140e9fca0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_140e9fd10(struct s_140e9fd10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
