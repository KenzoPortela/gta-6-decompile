#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145917f70_1 s_1400016d0_33
#define s_145917f30_0 s_140007210_32
#define s_145917f70_0 s_141778690_32
#define s_145917f70_32 s_14001cf20_0
#define s_145917f70_36 s_1403313a0_36

struct s_145917f70_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145917f70_33) == 48, "");
struct s_145917f70_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145917f70_34) == 48, "");
struct s_145917f70_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145917f70_35) == 24, "");

struct class_1463c0030;
struct s_140007210_32;
struct s_1400016d0_33;

void *sub_145917f30(struct s_145917f30_0 *a1, struct s_145917f70_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
