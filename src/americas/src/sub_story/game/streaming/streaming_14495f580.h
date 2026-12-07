#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495f580_0 s_140d2e760_0

struct s_14495f580_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f580_32) == 24, "");
struct s_14495f5e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f5e0_0) == 16, "");
struct s_14495f5e0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f5e0_32) == 12, "");
struct s_14495f5e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f5e0_33) == 33, "");

struct s_140d2e760_0;
struct s_14495f5e0_0;

int32_t sub_14495f580(struct s_14495f580_0 *a1, uint8_t a2, uint32_t a3);
int8_t sub_14495f5e0(struct s_14495f5e0_0 *a1);

#ifdef __cplusplus
}
#endif
