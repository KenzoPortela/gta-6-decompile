#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14003a670_1 s_14001b020_1
#define s_14003a670_33 s_14001de10_33

struct s_14003a670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a670_0) == 28, "");
struct s_14003a670_32 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a670_32) == 15160, "");

struct s_14003a670_0;
struct s_14001b020_1;

struct s_14003a670_1 *sub_14003a670(struct s_14003a670_0 *a1, struct s_14003a670_1 *a2);

#ifdef __cplusplus
}
#endif
