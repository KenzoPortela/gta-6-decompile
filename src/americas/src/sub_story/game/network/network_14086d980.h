#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14086d9d0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d9d0_0) == 80, "");
struct s_14086da30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086da30_0) == 124, "");
struct s_14086daa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086daa0_0) == 64, "");
struct s_14086daa0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086daa0_32) == 152, "");

struct s_14086d9d0_0;
struct s_14086da30_0;
struct s_14086daa0_0;

extern uint64_t g_146dd59d0;
extern uint8_t g_1498d56ef;
extern uint64_t g_1498d56f0;
extern uint64_t g_1498d56f8;

void sub_14086d980(void);
void sub_14086d9b0(struct s_14086d9d0_0 *a1);
void sub_14086d9d0(struct s_14086d9d0_0 *a1);
void sub_14086da30(struct s_14086da30_0 *a1);
void sub_14086daa0(struct s_14086daa0_0 *a1);

#ifdef __cplusplus
}
#endif
