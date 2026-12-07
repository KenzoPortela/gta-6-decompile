#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e807a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e807a0_0) == 36, "");
struct s_142e808b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e808b0_0) == 40, "");
struct s_142e80980_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e80980_0) == 40, "");

struct class_14659e650;
struct s_142e807a0_0;
struct s_142e808b0_0;
struct s_142e80980_0;

extern uint64_t g_146a4f398;
extern uint64_t g_146a4f480;

void sub_142e80790(uint64_t a1, struct s_142e807a0_0 *a2);
void sub_142e807a0(struct s_142e807a0_0 *a1);
void sub_142e808b0(struct s_142e808b0_0 *a1);
void sub_142e80980(struct s_142e80980_0 *a1);
struct class_14659e650 *sub_142e809c0(void);
void *sub_142e809d0(void);
void sub_142e80a00(uint64_t a1, void *a2);
struct class_14659e650 *sub_142e80a10(void);
void sub_142e80a20(uint64_t a1, struct s_142e808b0_0 *a2);

#ifdef __cplusplus
}
#endif
