#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431c8980_1 s_140214d10_1
#define s_1431c8a40_32 s_14007c4d0_32

struct s_1431c8980_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c8980_32) == 16, "");
struct s_1431c8a40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c8a40_0) == 18, "");

struct s_140214d10_1;
struct s_1431c8a40_0;

int8_t sub_1431c8980(struct s_1431c8a40_0 *a1, struct s_1431c8980_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
void *sub_1431c8a40(struct s_1431c8a40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
