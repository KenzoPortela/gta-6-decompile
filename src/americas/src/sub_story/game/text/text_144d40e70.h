#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d40f20_33 s_1402bd670_32
#define s_144d40f20_34 s_1402bd670_32
#define s_144d40e70_1 s_1400720b0_37
#define s_144d40f20_32 s_1412dc7a0_34

struct s_144d40f20_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d40f20_1) == 24, "");
struct s_144d40f20_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d40f20_35) == 88, "");

struct class_1467288e0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d40f20_1;

extern const uint8_t g_146734798[];

void *sub_144d40e70(void *a1, struct s_144d40e70_1 *a2);
uint64_t sub_144d40f20(uint64_t a1, struct s_144d40f20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
