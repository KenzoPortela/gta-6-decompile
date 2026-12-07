#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d8fbb0_32 s_140040120_33
#define s_141d8fbb0_33 s_140a9d040_1

struct s_141d8fbb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8fbb0_0) == 16, "");
struct s_141d8fbb0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8fbb0_1) == 16, "");

struct s_141d8fbb0_0;
struct s_141d8fbb0_1;

struct s_141d8fbb0_0 *sub_141d8fbb0(struct s_141d8fbb0_0 *a1, struct s_141d8fbb0_1 *a2);

#ifdef __cplusplus
}
#endif
