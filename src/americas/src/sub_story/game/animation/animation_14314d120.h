#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314d120_0 s_14023cbc0_0
#define s_14314d9d0_0 s_1409cf100_0
#define s_14314d120_32 s_140ea8f70_0
#define s_14314d9d0_1 s_140058f30_0

struct s_14314d4f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[67];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314d4f0_32) == 116, "");

struct s_14023cbc0_0;
struct s_1409cf100_0;
struct s_140058f30_0;

void sub_14314d120(struct s_14314d120_0 *a1);
void sub_14314d480(void *a1);
void sub_14314d4f0(uint32_t a1);
struct s_14314d9d0_0 *sub_14314d9d0(struct s_14314d9d0_0 *a1, struct s_14314d9d0_1 *a2);

#ifdef __cplusplus
}
#endif
