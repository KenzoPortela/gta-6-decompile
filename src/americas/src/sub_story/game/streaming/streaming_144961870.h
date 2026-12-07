#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144961870_16 s_14023f840_38
#define s_144961870_32 s_14023f840_38
#define s_144961a10_0 s_140095400_0

struct s_144961870_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961870_0) == 32, "");
struct s_144961a10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961a10_32) == 24, "");

struct s_144961870_0;
struct s_140095400_0;

void sub_144961870(struct s_144961870_0 *a1, void *a2);
void *sub_144961a10(struct s_144961a10_0 *a1);

#ifdef __cplusplus
}
#endif
