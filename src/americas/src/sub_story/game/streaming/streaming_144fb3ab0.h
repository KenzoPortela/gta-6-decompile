#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb3be0_0 s_140009e40_0
#define s_144fb3b70_0 s_140094460_0
#define s_144fb3ad0_32 s_140001550_33
#define s_144fb3be0_32 s_144daa1c0_32

struct s_144fb3ad0_0 {
    uint8_t _pad_0x0[74136];
    uint64_t f0x12198_64;
    uint8_t _pad_0x121a0[4];
    uint8_t f0x121a4_8;
    uint8_t _pad_0x121a5[347];
    uint8_t f0x12300_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb3ad0_0) == 74497, "");

struct s_144da9f80_0;
struct s_144fb3ad0_0;
struct s_140094460_0;
struct s_140009e40_0;

void sub_144fb3ab0(struct s_144da9f80_0 *a1);
void sub_144fb3ad0(struct s_144fb3ad0_0 *a1);
void *sub_144fb3b70(struct s_144fb3b70_0 *a1);
void sub_144fb3be0(struct s_144fb3be0_0 *a1);

#ifdef __cplusplus
}
#endif
