#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413e70d0_0 s_1400016d0_33
#define s_1413e70d0_44 s_140117d30_32
#define s_1413e70d0_1 s_1401f16c0_34
#define s_1413e70d0_43 s_1402ee3f0_37
#define s_1413e70d0_32 s_1400535c0_35
#define s_1413e70d0_35 s_140544020_34
#define s_1413e70d0_40 s_140293fa0_33
#define s_1413e70d0_41 s_1401180c0_34
#define s_1413e70d0_42 s_140003c30_33

struct s_1413e70d0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e70d0_33) == 48, "");
struct s_1413e70d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e70d0_34) == 24, "");
struct s_1413e70d0_36 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e70d0_36) == 152, "");
struct s_1413e70d0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e70d0_37) == 40, "");
struct s_1413e70d0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e70d0_38) == 48, "");
struct s_1413e70d0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e70d0_39) == 24, "");

struct s_1400016d0_33;
struct s_1401f16c0_34;

int32_t sub_1413e70d0(struct s_1413e70d0_0 *a1, struct s_1413e70d0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
