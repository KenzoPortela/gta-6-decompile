#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e427c0_33 s_1403b6c20_1
#define s_140e427c0_34 s_140014c20_0
#define s_140e427c0_35 s_14004a9e0_33
#define s_140e427c0_36 s_140e2dda0_42
#define s_140e427c0_37 s_140e2dda0_44

struct s_140e427c0_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e427c0_2) == 32, "");
struct s_140e427c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e427c0_32) == 64, "");
#define s_140e427c0_0 class_1465b2740

struct class_1465b2740;
struct s_140e427c0_2;

void sub_140e427c0(struct class_1465b2740 *a1, void *a2, struct s_140e427c0_2 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
