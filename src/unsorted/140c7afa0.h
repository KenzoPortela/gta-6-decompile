#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7afa0_1 s_1400016d0_33
#define s_140c7b0a0_0 s_1400016d0_33
#define s_140c7b450_0 s_1400016d0_33
#define s_140c7b0a0_32 s_14002fc40_0
#define s_140c7afa0_34 s_1400b2bd0_32
#define s_140c7afa0_35 s_1400b2bd0_32
#define s_140c7b070_32 s_1400b2bd0_32
#define s_140c7b0a0_2 s_1400b2bd0_32
#define s_140c7b0a0_35 s_1400b2bd0_32
#define s_140c7afa0_0 s_1400b3550_1
#define s_140c7b070_1 s_1400b3550_1
#define s_140c7b0a0_1 s_1400b3550_1
#define s_140c7afa0_36 s_14005b270_35
#define s_140c7b0a0_33 s_1406dd590_32
#define s_140c7b0a0_34 s_140aa8ce0_37
#define s_140c7b0a0_37 s_14014e780_34
#define s_140c7b0a0_38 s_14003d350_38
#define s_140c7b0a0_39 s_140050480_35
#define s_140c7b410_32 s_14014ede0_38
#define s_140c7b4d0_33 s_140003a10_33
#define s_140c7b4d0_34 s_140003a10_33
#define s_140c7b530_32 s_1402772f0_35

struct s_140c7afa0_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7afa0_32) == 4272, "");
struct s_140c7afa0_33 {
    uint8_t _pad_0x0[3220];
    uint32_t f0xc94_32;
    uint8_t _pad_0xc98[26];
    uint8_t f0xcb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7afa0_33) == 3251, "");
struct s_140c7b0a0_36 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7b0a0_36) == 4304, "");
struct s_140c7b450_32 {
    uint8_t _pad_0x0[2888];
    uint64_t f0xb48_64;
    uint64_t f0xb50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7b450_32) == 2904, "");
struct s_140c7b4d0_32 {
    uint8_t _pad_0x0[2888];
    uint64_t f0xb48_64;
    uint64_t f0xb50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7b4d0_32) == 2904, "");

struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400b2bd0_32;
struct s_1400016d0_33;

int8_t sub_140c7afa0(struct s_140c7afa0_0 *a1, struct s_140c7afa0_1 *a2, uint64_t a3);
int32_t sub_140c7b070(struct s_140c7b0a0_0 *a1, struct s_140c7b070_1 *a2, uint32_t a3);
int32_t sub_140c7b0a0(struct s_140c7b0a0_0 *a1, struct s_140c7b0a0_1 *a2, struct s_140c7b0a0_2 *a3, uint32_t a4);
int8_t sub_140c7b410(uint64_t a1, struct s_140c7b450_0 *a2, uint8_t a3);
void *sub_140c7b450(struct s_140c7b450_0 *a1, void *a2);
int8_t sub_140c7b4d0(uint8_t a1, uint32_t a2);
void *sub_140c7b530(uint32_t a1);

#ifdef __cplusplus
}
#endif
