#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141137350_32 s_1400016d0_33
#define s_141137170_34 s_140001440_34

struct s_141137170_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141137170_0) == 152, "");
struct s_141137170_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141137170_32) == 28, "");
struct s_141137170_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141137170_33) == 60, "");

struct s_141137170_0;

int32_t sub_141137170(struct s_141137170_0 *a1);
int8_t sub_141137350(uint64_t a1);
int32_t sub_1411373d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
