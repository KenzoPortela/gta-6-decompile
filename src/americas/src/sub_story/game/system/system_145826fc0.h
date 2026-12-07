#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145827090_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145827090_32) == 16, "");
#define s_145827010_0 class_1465b52b0

struct class_146187af0;
struct class_1465b52b0;

extern const uint8_t g_146187af0[];
extern const uint8_t g_1465b52b0[];

struct class_1465b52b0 *sub_145826fc0(uint64_t a1);
void sub_145827010(struct class_1465b52b0 *a1, uint64_t a2);
uint64_t sub_145827090(uint64_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
