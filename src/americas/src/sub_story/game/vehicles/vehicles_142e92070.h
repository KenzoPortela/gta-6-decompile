#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e92070_1 s_1400016d0_33
#define s_142e92070_0 s_140341340_1
#define s_142e92070_32 s_140052c00_37
#define s_142e92070_34 s_140003340_34
#define s_142e92070_35 s_1400095a0_32
#define s_142e92070_38 s_140039400_35
#define s_142e92070_39 s_1400095a0_32
#define s_142e92070_40 s_1401bd2d0_33
#define s_142e92070_41 s_1400095a0_32

struct s_142e92070_2 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[12];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92070_2) == 296, "");
struct s_142e92070_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92070_33) == 48, "");
struct s_142e92070_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92070_36) == 16, "");
struct s_142e92070_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92070_37) == 40, "");

struct s_140341340_1;
struct s_1400016d0_33;
struct s_142e92070_2;

void sub_142e92070(struct s_142e92070_0 *a1, struct s_142e92070_1 *a2, struct s_142e92070_2 *a3);

#ifdef __cplusplus
}
#endif
