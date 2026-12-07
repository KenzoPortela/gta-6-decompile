#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8ac10_2 s_140438bd0_0
#define s_144d8ae40_32 s_140052c00_37
#define s_144d8ae40_33 s_14005c700_43
#define s_144d8af10_32 s_14005c700_43

struct s_144d8ae40_0 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[36];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[40];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[124];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8ae40_0) == 488, "");
struct s_144d8af10_0 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[168];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8af10_0) == 488, "");
struct s_144d8aff0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[956];
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8aff0_32) == 964, "");

struct s_140438bd0_0;
struct s_144d8ae40_0;
struct s_144d8af10_0;

void sub_144d8ac10(void *a1, void *a2, struct s_144d8ac10_2 *a3);
int8_t sub_144d8ae40(struct s_144d8ae40_0 *a1, void *a2);
int32_t sub_144d8af10(struct s_144d8af10_0 *a1);
void sub_144d8aff0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
