#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140abf9e0_0 s_140007210_32
#define s_140abf9e0_32 s_140145ca0_42

struct s_140abf9e0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abf9e0_33) == 1096, "");
struct s_140abf9e0_34 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abf9e0_34) == 328, "");

struct s_140007210_32;

void sub_140abf9e0(struct s_140abf9e0_0 *a1);

#ifdef __cplusplus
}
#endif
