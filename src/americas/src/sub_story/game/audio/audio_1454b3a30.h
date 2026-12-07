#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b3a30_32 s_144e67a10_33
#define s_1454b3a30_33 s_144a6b0d0_39
#define s_1454b3a30_34 s_140001440_34
#define s_1454b3a30_36 s_1403bee70_36
#define s_1454b3a30_37 s_140001440_34
#define s_1454b3a30_38 s_140079d80_33
#define s_1454b3a30_39 s_140001440_34
#define s_1454b3a30_40 s_140079d80_33
#define s_1454b3a30_42 s_1403bee70_36
#define s_1454b3a30_43 s_140001440_34
#define s_1454b3a30_45 s_1403bee70_36

struct s_1454b3a30_0 {
    uint8_t _pad_0x0[3104];
    uint64_t f0xc20_64;
    uint64_t f0xc28_64;
    uint64_t f0xc30_64;
    uint8_t _pad_0xc38[32];
    uint32_t f0xc58_32;
    uint8_t _pad_0xc5c[24];
    uint32_t f0xc74_32;
    uint8_t _pad_0xc78[12];
    uint32_t f0xc84_32;
    uint8_t _pad_0xc88[16];
    uint32_t f0xc98_32;
    uint8_t _pad_0xc9c[4];
    uint32_t f0xca0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b3a30_0) == 3236, "");
struct s_1454b3a30_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b3a30_35) == 1096, "");
struct s_1454b3a30_41 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b3a30_41) == 1096, "");
struct s_1454b3a30_44 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b3a30_44) == 1096, "");

struct s_1454b3a30_0;

void sub_1454b3a30(struct s_1454b3a30_0 *a1);
void sub_1454b4dc0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
