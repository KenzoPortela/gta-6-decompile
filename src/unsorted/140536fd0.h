#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405370c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405370c0_0) == 16, "");
struct s_1405370c0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405370c0_32) == 64, "");
#define s_140536fd0_32 class_146628a10

struct s_1405370c0_0;

extern uint64_t g_149ce1da0;

void sub_140536fd0(void *a1);
void sub_1405370c0(struct s_1405370c0_0 *a1);

#ifdef __cplusplus
}
#endif
