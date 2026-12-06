#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405c7be0_0 s_140001440_32
#define s_1405c7bf0_32 s_140014c60_34
#define s_1405c7c60_38 s_140293fa0_33
#define s_1405c7c60_40 s_1405c7c60_37
#define s_1405c7c60_43 s_140293fa0_33
#define s_1405c7c60_46 s_140293fa0_33

struct s_1405c7bf0_33 {
    uint8_t _pad_0x0[3686];
    uint8_t f0xe66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7bf0_33) == 3687, "");
struct s_1405c7c60_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_0) == 192, "");
struct s_1405c7c60_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_32) == 40, "");
struct s_1405c7c60_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_33) == 40, "");
struct s_1405c7c60_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_34) == 40, "");
struct s_1405c7c60_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_35) == 40, "");
struct s_1405c7c60_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_36) == 48, "");
struct s_1405c7c60_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_37) == 24, "");
struct s_1405c7c60_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_39) == 48, "");
struct s_1405c7c60_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_41) == 48, "");
struct s_1405c7c60_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_42) == 24, "");
struct s_1405c7c60_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_44) == 48, "");
struct s_1405c7c60_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7c60_45) == 24, "");

struct s_140001440_32;
struct s_1405c7c60_0;

int32_t sub_1405c7be0(struct s_1405c7be0_0 *a1);
int32_t sub_1405c7bf0(uint32_t a1);
int8_t sub_1405c7c60(struct s_1405c7c60_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
