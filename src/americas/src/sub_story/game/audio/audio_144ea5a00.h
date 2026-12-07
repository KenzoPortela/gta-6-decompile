#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ea5a00_35 s_140006000_32

struct s_144ea5a00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea5a00_0) == 16, "");
struct s_144ea5a00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea5a00_32) == 16, "");
struct s_144ea5a00_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea5a00_33) == 88, "");
struct s_144ea5a00_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea5a00_34) == 16, "");

struct s_144ea5a00_0;

void *sub_144ea5a00(struct s_144ea5a00_0 *a1);
void sub_144ea5ab0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
