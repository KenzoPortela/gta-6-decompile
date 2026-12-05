#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7bec0_1 s_1401807d0_0
#define s_140a7c190_1 s_1401807d0_0
#define s_140a7c190_0 s_140a7bec0_0
#define s_140a7bec0_33 s_140072420_39
#define s_140a7c110_0 s_140a7bec0_33

struct s_140a7bec0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bec0_0) == 76, "");
struct s_140a7bec0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bec0_32) == 40, "");
struct s_140a7c190_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c190_32) == 40, "");

struct s_140a7bec0_0;
struct s_1401807d0_0;
struct s_140072420_39;
struct s_140a7bec0_0;
struct s_1401807d0_0;

void sub_140a7bec0(struct s_140a7bec0_0 *a1, struct s_140a7bec0_1 *a2);
void sub_140a7c110(struct s_140a7c110_0 *a1, uint32_t a2);
void sub_140a7c190(struct s_140a7c190_0 *a1, struct s_140a7c190_1 *a2);

#ifdef __cplusplus
}
#endif
