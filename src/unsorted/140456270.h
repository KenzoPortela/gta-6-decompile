#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140456270_0 s_1403303f0_32
#define s_140456500_0 s_140453a40_0

struct s_140456270_1 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[140];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[4];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[52];
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456270_1) == 404, "");
struct s_140456500_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456500_1) == 16, "");

struct s_1403303f0_32;
struct s_140456270_1;
struct s_140453a40_0;
struct s_140456500_1;

struct s_140456270_0 *sub_140456270(struct s_140456270_0 *a1, struct s_140456270_1 *a2);
struct s_140456500_0 *sub_140456500(struct s_140456500_0 *a1, struct s_140456500_1 *a2);

#ifdef __cplusplus
}
#endif
