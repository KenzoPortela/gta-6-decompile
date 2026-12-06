#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410935f0_0 s_140975040_0
#define s_1410935f0_32 s_14020a340_34
#define s_1410937e0_32 s_1400095a0_32

struct s_1410934d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410934d0_0) == 16, "");
struct s_1410934d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410934d0_32) == 32, "");
struct s_1410935f0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410935f0_3) == 16, "");
struct s_1410937e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410937e0_0) == 32, "");

struct s_1410934d0_0;
struct s_140975040_0;
struct s_1410935f0_3;
struct s_1410937e0_0;

void *sub_1410934d0(struct s_1410934d0_0 *a1);
void sub_1410935f0(struct s_1410935f0_0 *a1, void *a2, void *a3, struct s_1410935f0_3 *a4);
void sub_1410937e0(struct s_1410937e0_0 *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
