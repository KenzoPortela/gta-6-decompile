#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c4850_0 s_140122ce0_37

struct s_1443c4850_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4850_1) == 16, "");
struct s_1443c4850_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4850_33) == 32, "");
#define s_1443c4850_32 class_1461e0340

struct s_140122ce0_37;
struct s_1443c4850_1;

extern uint8_t g_149c3e1fa[];

void sub_1443c4850(struct s_1443c4850_0 *a1, struct s_1443c4850_1 *a2);

#ifdef __cplusplus
}
#endif
