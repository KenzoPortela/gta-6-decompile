#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ec3ca0_32 s_140014c20_0
#define s_143ec3cc0_32 s_140003fc0_36

struct s_143ec3b20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec3b20_32) == 16, "");
struct s_143ec3c10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec3c10_32) == 16, "");
struct s_143ec3c50_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec3c50_32) == 16, "");
struct s_143ec3d00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec3d00_32) == 16, "");

struct class_14655d3b0;

extern const uint8_t g_14655d3b0[];

void sub_143ec3cf0(void *a1);

#ifdef __cplusplus
}
#endif
