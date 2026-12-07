#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c9190_0 s_140040120_33
#define s_1413c91e0_33 s_14003aff0_32

struct s_1413c91e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c91e0_0) == 24, "");
struct s_1413c91e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c91e0_32) == 16, "");

struct s_140040120_33;
struct s_1413c91e0_0;

int32_t sub_1413c9190(struct s_1413c9190_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4);
int8_t sub_1413c91e0(struct s_1413c91e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
