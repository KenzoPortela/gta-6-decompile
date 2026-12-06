#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4f6b0_0 s_140151590_0

struct s_140e4f6b0_2 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f6b0_2) == 224, "");
struct s_140e4f820_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f820_0) == 64, "");
#define s_140e4f6b0_32 class_146628a10
#define s_140e4f820_32 class_146628a10

struct s_140151590_0;
struct s_140e4f6b0_2;
struct s_140e4f820_0;

extern uint64_t g_1492e32c0;

uint64_t sub_140e4f6b0(struct s_140e4f6b0_0 *a1, uint32_t a2, struct s_140e4f6b0_2 *a3);
void sub_140e4f820(struct s_140e4f820_0 *a1);

#ifdef __cplusplus
}
#endif
