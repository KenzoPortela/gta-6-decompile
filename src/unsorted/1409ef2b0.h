#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ef320_0 s_1400910d0_0
#define s_1409ef320_1 s_1402da0c0_55
#define s_1409ef470_0 s_140058f30_0
#define s_1409ef5a0_1 s_1409ef5a0_0

struct s_1409ef420_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ef420_0) == 56, "");
struct s_1409ef420_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ef420_1) == 32, "");

struct s_1400910d0_0;
struct s_1402da0c0_55;
struct s_1409ef420_0;
struct s_1409ef420_1;
struct s_140058f30_0;
struct s_1409ef5a0_0;

void sub_1409ef2b0(uint32_t a1, struct s_1409ef320_1 *a2, struct s_1409ef470_0 *a3);
struct s_1409ef320_0 *sub_1409ef320(struct s_1409ef320_0 *a1, struct s_1409ef320_1 *a2);
struct s_1409ef420_0 *sub_1409ef420(struct s_1409ef420_0 *a1, struct s_1409ef420_1 *a2);
void sub_1409ef470(struct s_1409ef470_0 *a1, struct s_1409ef5a0_1 *a2);

#ifdef __cplusplus
}
#endif
