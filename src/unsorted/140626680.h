#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406266d0_1 s_1400044d0_16

struct s_1406266d0_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406266d0_0) == 1888, "");
struct s_1406266d0_16 {
    uint8_t _pad_0x0[105088];
    union { uint32_t f0x19a80_32; float f0x19a80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406266d0_16) == 105092, "");

struct s_1406266d0_0;
struct s_1400044d0_16;
struct s_1406266d0_16;

struct s_1406266d0_16 *sub_140626680(void *a1, void *a2);
struct s_1406266d0_16 *sub_1406266a0(void *a1, void *a2);
struct s_1406266d0_16 *sub_1406266d0(struct s_1406266d0_0 *a1, struct s_1406266d0_1 *a2);

#ifdef __cplusplus
}
#endif
