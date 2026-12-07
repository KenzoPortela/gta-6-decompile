#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14524b9a0_1 s_14524b350_34
#define s_14524bad0_0 s_14524ba40_0
#define s_14524b350_34 s_140007210_32

struct s_14524b9a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524b9a0_0) == 72, "");
struct s_14524ba40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524ba40_0) == 32, "");
#define s_14524ba40_1 class_14651ff70

struct s_14524b9a0_0;
struct s_140007210_32;
struct s_14524ba40_0;
#define s_14524ba40_1 class_14651ff70
struct class_14651ff70;
struct s_14524ba40_0;

void sub_14524b9a0(struct s_14524b9a0_0 *a1, struct s_14524b9a0_1 *a2, struct s_14524ba40_1 *a3);
uint64_t sub_14524ba40(struct s_14524ba40_0 *a1, struct s_14524ba40_1 *a2, uint16_t a3);
void sub_14524bad0(struct s_14524bad0_0 *a1);

#ifdef __cplusplus
}
#endif
