#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d2b00_16 s_140034e90_1
#define s_1403d2b00_32 s_140034e90_1
#define s_1403d29f0_33 s_140003ab0_36
#define s_1403d2b00_34 s_140052c00_37

struct s_1403d29f0_32 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d29f0_32) == 472, "");
struct s_1403d2b00_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2b00_0) == 48, "");
struct s_1403d2b00_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[84];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2b00_33) == 144, "");
#define s_1403d2a40_32 class_146560330

struct s_1403d2b00_0;
struct s_140034e90_1;
struct s_1450cc2d0_0;

uint64_t sub_1403d29f0(uint32_t a1, struct s_1450cc2d0_0 *a2, uint32_t a3);
uint64_t sub_1403d2a40(uint32_t a1, void *a2, uint32_t a3);
struct s_1403d2b00_16 *sub_1403d2b00(struct s_1403d2b00_0 *a1);

#ifdef __cplusplus
}
#endif
