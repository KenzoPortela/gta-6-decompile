#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a3c80_0 s_1402e4850_0
#define s_1451a3e30_0 s_1402e4850_0
#define s_144e6e530_1 s_1400704c0_1

struct s_1451a3bf0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a3bf0_2) == 50, "");
struct s_1451a3e30_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a3e30_1) == 16, "");

struct class_146600350;
struct s_1400704c0_1;
struct s_1451a3bf0_2;
struct s_1402e4850_0;
struct s_1402e4850_0;
struct s_1451a3e30_1;

void sub_1451a3bf0(struct s_1451a3c80_0 *a1, struct s_144e6e530_1 *a2, struct s_1451a3bf0_2 *a3);
uint64_t sub_1451a3c80(struct s_1451a3c80_0 *a1, struct s_144e6e530_1 *a2, void *a3, uint16_t a4);
uint64_t sub_1451a3cf0(uint32_t a1, void *a2, struct s_144e6e530_1 *a3, struct class_146600350 *a4);
int8_t sub_1451a3d40(uint32_t a1, void *a2, uint64_t a3, void *a4);
void sub_1451a3e30(struct s_1451a3e30_0 *a1, struct s_1451a3e30_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
