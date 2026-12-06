#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f17fb0_0 s_14015f080_0
#define s_140f17d30_0 s_140151590_0
#define s_140f180f0_0 s_140003fc0_0
#define s_140f182c0_0 s_140003fc0_0

struct s_140f17e90_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f17e90_0) == 168, "");
#define s_140f17d30_32 class_146628a10

struct s_140151590_0;
struct s_140f17e90_0;
struct s_14015f080_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

uint64_t sub_140f17d30(struct s_140f17d30_0 *a1, uint32_t a2, struct s_140f17e90_0 *a3);
void sub_140f17e90(struct s_140f17e90_0 *a1);
struct s_140f17fb0_0 *sub_140f17fb0(struct s_140f17fb0_0 *a1);
void sub_140f180f0(struct s_140f180f0_0 *a1);
void sub_140f182c0(struct s_140f182c0_0 *a1);

#ifdef __cplusplus
}
#endif
