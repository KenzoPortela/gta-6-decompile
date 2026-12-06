#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f18b40_0 s_140337170_32

struct s_140f18a80_0 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f18a80_0) == 700, "");
struct s_140f18af0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f18af0_0) == 20, "");
struct s_140f18b40_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f18b40_32) == 8, "");
struct s_140f18b40_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f18b40_33) == 8, "");

struct s_140f18a80_0;
struct s_140f18af0_0;
struct s_140337170_32;

void sub_140f18a80(struct s_140f18a80_0 *a1, uint64_t a2, uint64_t a3);
void sub_140f18af0(struct s_140f18af0_0 *a1);
void sub_140f18b40(struct s_140f18b40_0 *a1);

#ifdef __cplusplus
}
#endif
