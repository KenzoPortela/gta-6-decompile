#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140003fc0_1 s_140003fc0_0
#define s_140003fc0_32 s_140001550_32
#define s_140003fc0_34 s_140003a10_33
#define s_140003fc0_35 s_140003a10_33

struct s_140003fc0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003fc0_0) == 16, "");
struct s_140003fc0_33 {
    uint8_t _pad_0x0[5192];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003fc0_33) == 5200, "");
struct s_140003fc0_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003fc0_36) == 16, "");

struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_140003fc0(struct s_140003fc0_0 *a1, struct s_140003fc0_1 *a2);

#ifdef __cplusplus
}
#endif
