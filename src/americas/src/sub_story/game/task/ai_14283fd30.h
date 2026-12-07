#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14283fd30_32 s_1400016d0_33
#define s_14283fd30_34 s_140055dd0_32

struct s_14283fd30_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[353];
    uint8_t f0x3d1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283fd30_0) == 978, "");
struct s_14283fd30_33 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283fd30_33) == 3800, "");

struct s_14283fd30_0;

void sub_14283fd30(struct s_14283fd30_0 *a1);

#ifdef __cplusplus
}
#endif
