#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496b7b0_0 s_14001bfc0_32

struct s_14496b890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496b890_0) == 16, "");
struct s_14496b890_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496b890_32) == 12, "");
struct s_14496b890_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496b890_33) == 24, "");

struct s_14001bfc0_32;
struct s_14496b890_0;

void sub_14496b7b0(struct s_14496b7b0_0 *a1, void *a2, uint32_t a3, void *a4);
void *sub_14496b890(struct s_14496b890_0 *a1);

#ifdef __cplusplus
}
#endif
