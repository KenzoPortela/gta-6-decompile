#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140882580_1 s_140882510_0
#define s_140882580_32 s_140882510_32
#define s_140882580_16 s_140882510_33
#define s_140882580_33 s_1402fbe40_32
#define s_1408825e0_1 s_14000c2f0_34

struct s_140882510_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[42];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140882510_0) == 99, "");
struct s_140882510_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140882510_32) == 64, "");
struct s_140882510_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[53];
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140882510_33) == 214, "");
struct s_140882510_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140882510_34) == 16, "");
struct s_140882580_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140882580_0) == 136, "");
struct s_1408825e0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408825e0_0) == 112, "");
struct s_1408825e0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408825e0_32) == 64, "");

struct s_140882510_0;
struct s_140882580_0;
struct s_140882510_0;
struct s_1408825e0_0;
struct s_14000c2f0_34;
struct s_140f6b5b0_0;

void sub_140882510(struct s_140882510_0 *a1);
void sub_140882580(struct s_140882580_0 *a1, struct s_140882580_1 *a2);
void sub_1408825d0(struct s_140f6b5b0_0 *a1, uint8_t a2);
void sub_1408825e0(struct s_1408825e0_0 *a1, struct s_1408825e0_1 *a2);

#ifdef __cplusplus
}
#endif
