#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e5e920_32 s_1412db420_34

struct s_142e5e920_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e5e920_0) == 72, "");

struct class_14659e650;
struct s_142e5e920_0;

extern uint64_t g_146a3a3c8;

void sub_142e5e920(struct s_142e5e920_0 *a1);
struct class_14659e650 *sub_142e5e9a0(void);
void *sub_142e5e9b0(void);
void sub_142e5e9e0(uint64_t a1, void *a2);
void sub_142e5e9f0(uint64_t a1, struct s_142e5e920_0 *a2);
void *sub_142e5ea00(void *a1);

#ifdef __cplusplus
}
#endif
