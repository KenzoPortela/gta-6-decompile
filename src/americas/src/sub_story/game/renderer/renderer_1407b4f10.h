#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b4f20_33 s_140007210_32
#define s_1407b4f20_34 s_140001440_32

struct s_1407b4f20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4f20_0) == 48, "");
struct s_1407b4f20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4f20_32) == 24, "");
struct s_1407b4f20_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4f20_35) == 40, "");

struct s_1407b4f20_0;

uint64_t sub_1407b4f10(struct s_1407b4f20_0 *a1);
uint64_t sub_1407b4f20(struct s_1407b4f20_0 *a1);
void *sub_1407b4fb0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
