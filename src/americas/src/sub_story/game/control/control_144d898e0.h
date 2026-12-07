#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d898e0_0 s_140d05cf0_42
#define s_144d898e0_32 s_140007210_32
#define s_144d898e0_34 s_140014c20_0
#define s_144d898e0_35 s_140007210_32
#define s_144d898e0_36 s_1400095a0_32
#define s_144d898e0_38 s_141bd92e0_36
#define s_144d89af0_0 s_1400720b0_37

struct s_144d898e0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d898e0_33) == 24, "");
struct s_144d898e0_37 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d898e0_37) == 168, "");

struct s_140d05cf0_42;
struct s_1400720b0_37;

void sub_144d898e0(struct s_144d898e0_0 *a1, uint64_t a2, void *a3);
void sub_144d89af0(struct s_144d89af0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
