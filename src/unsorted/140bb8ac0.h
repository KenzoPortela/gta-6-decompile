#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb8b60_0 s_1400ba990_0
#define s_140bb8d30_0 s_1400ba990_0
#define s_1400ba990_0 s_140005030_32

struct s_140bb8b60_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8b60_32) == 96, "");
struct s_140bb8b60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8b60_33) == 68, "");
struct s_140bb8b60_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8b60_34) == 24, "");
struct s_140bb8b60_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8b60_35) == 24, "");
struct s_140bb8d30_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8d30_32) == 96, "");
struct s_140bb8d30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8d30_33) == 24, "");
struct s_140bb8d30_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8d30_34) == 24, "");
#define s_140bb8b10_0 class_14646da30

struct class_14646da30;
struct s_140005030_32;
struct s_140005030_32;

extern uint32_t g_148f05de0;

void sub_140bb8b10(struct class_14646da30 *a1);
void sub_140bb8b60(struct s_140bb8b60_0 *a1, struct class_14646da30 *a2);
void sub_140bb8d30(struct s_140bb8d30_0 *a1);

#ifdef __cplusplus
}
#endif
