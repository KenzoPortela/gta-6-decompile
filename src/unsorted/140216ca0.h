#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140216ca0_32 s_140052c00_37
#define s_140216ca0_33 s_140052c00_37
#define s_140216ca0_34 s_140052c00_37
#define s_140216ca0_35 s_140052c00_37
#define s_140216ca0_36 s_140052c00_37
#define s_140216ca0_37 s_140052c00_37

struct s_140216ca0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[20];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[20];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[8];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140216ca0_0) == 268, "");

struct s_140216ca0_0;

void *sub_140216ca0(struct s_140216ca0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
