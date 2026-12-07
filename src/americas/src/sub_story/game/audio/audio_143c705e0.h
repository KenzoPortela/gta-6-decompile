#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c705e0_1 s_1400016d0_33
#define s_143c705e0_2 s_140073c90_32
#define s_143c705e0_33 s_141d3ed70_50
#define s_143c705e0_35 s_1400b1780_35
#define s_143c705e0_36 s_140100c00_39

struct s_143c705e0_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c705e0_32) == 416, "");
struct s_143c705e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c705e0_34) == 24, "");

struct s_1400016d0_33;
struct s_140073c90_32;

int32_t sub_143c705e0(uint32_t a1, struct s_143c705e0_1 *a2, struct s_143c705e0_2 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
