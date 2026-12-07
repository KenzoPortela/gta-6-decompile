#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a9b70_1 s_1400016d0_33
#define s_1419a9b70_2 s_141434990_2
#define s_1419a9b70_32 s_140001550_32
#define s_1419a9b70_33 s_140003a10_33
#define s_1419a9b70_34 s_1400095e0_32
#define s_1419a9b70_35 s_140001440_34
#define s_1419a9b70_38 s_140001440_34
#define s_1419a9b70_39 s_140003a10_33
#define s_1419a9b70_40 s_1400ca9a0_35
#define s_1419a9b70_43 s_140293fa0_33
#define s_1419a9b70_44 s_140001440_34
#define s_1419aa440_33 s_1402e0870_1

struct s_1419a9b70_0 {
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[244];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9b70_0) == 716, "");
struct s_1419a9b70_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9b70_36) == 144, "");
struct s_1419a9b70_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9b70_37) == 40, "");
struct s_1419a9b70_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9b70_41) == 48, "");
struct s_1419a9b70_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9b70_42) == 24, "");
struct s_1419aa440_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aa440_32) == 4224, "");

struct s_1419a9b70_0;
struct s_1400016d0_33;
struct s_141434990_2;

void sub_1419a9b70(struct s_1419a9b70_0 *a1, struct s_1419a9b70_1 *a2, struct s_1419a9b70_2 *a3);
int32_t sub_1419aa440(uint32_t a1);

#ifdef __cplusplus
}
#endif
