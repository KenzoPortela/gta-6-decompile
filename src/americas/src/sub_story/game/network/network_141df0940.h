#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df0940_0 s_140787a70_0
#define s_141df0940_33 s_14185a720_32
#define s_141df0940_34 s_14185a720_32
#define s_141df0940_2 s_141df0940_1

struct s_141df0940_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df0940_1) == 16, "");
struct s_141df0940_32 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df0940_32) == 480, "");
struct s_141df0940_35 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df0940_35) == 480, "");
struct s_141df0940_36 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df0940_36) == 472, "");
struct s_141df0940_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df0940_37) == 16, "");

struct s_140787a70_0;
struct s_141df0940_1;
struct s_141df0940_1;

void sub_141df0940(struct s_141df0940_0 *a1, struct s_141df0940_1 *a2, struct s_141df0940_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
