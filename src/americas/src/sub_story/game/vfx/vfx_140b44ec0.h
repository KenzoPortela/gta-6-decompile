#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b44ec0_0 s_1400016d0_33
#define s_140b44ef0_33 s_1401aded0_32

struct s_140b44ef0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44ef0_32) == 40, "");
struct s_140b44ef0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44ef0_34) == 88, "");

struct s_1400016d0_33;

uint64_t sub_140b44ec0(struct s_140b44ec0_0 *a1);
void sub_140b44ef0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
