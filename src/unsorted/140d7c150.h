#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d7c150_36 s_140096f50_37
#define s_140d7c1f0_32 s_140218410_32

struct s_140d7c150_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c150_0) == 16, "");
struct s_140d7c150_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c150_32) == 12, "");
struct s_140d7c150_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c150_33) == 24, "");
struct s_140d7c150_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c150_34) == 48, "");
struct s_140d7c150_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7c150_35) == 64, "");

struct s_140d7c150_0;

uint64_t sub_140d7c150(struct s_140d7c150_0 *a1);
uint64_t sub_140d7c1f0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
