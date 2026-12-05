#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c3040_2 s_1401f16c0_34
#define s_1411c3350_1 s_1401f16c0_34

struct s_1411c3040_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[32];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3040_32) == 176, "");
#define s_1411c3040_0 class_1463c0040

#define s_1411c3040_0 class_1463c0040
struct class_1463c0040;
struct s_1401f16c0_34;
struct s_1401f16c0_34;

int32_t sub_1411c3040(struct s_1411c3040_0 *a1, void *a2, struct s_1411c3040_2 *a3, uint64_t a4, uint64_t a5);
void *sub_1411c3350(void *a1, struct s_1411c3350_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
