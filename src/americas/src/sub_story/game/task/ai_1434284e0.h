#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1434285c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434285c0_0) == 36, "");
struct s_1434285c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434285c0_32) == 24, "");

struct s_1434285c0_0;

extern uint64_t g_1487604c8;

int32_t sub_1434284e0(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t sub_1434285c0(struct s_1434285c0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
