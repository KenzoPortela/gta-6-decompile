#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401eb8e0_0 s_1401eaba0_0
#define s_1401eb910_0 s_1401eaba0_0
#define s_1401eb8e0_32 s_1401eabf0_0
#define s_1401eb910_32 s_1401eabf0_0

struct s_1401eb910_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401eb910_33) == 52, "");

struct s_1401eac40_0;
struct s_1401eaba0_0;
struct s_1401eaba0_0;

int8_t sub_1401eb8e0(struct s_1401eb8e0_0 *a1, uint8_t a2);
void *sub_1401eb910(struct s_1401eb910_0 *a1, uint8_t a2);
void *sub_1401eb9b0(uint32_t a1, struct s_1401eac40_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
