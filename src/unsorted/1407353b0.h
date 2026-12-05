#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140735410_32 s_1400027a0_34
#define s_140735410_34 s_140129180_32
#define s_1451edfd0_0 s_14002cd70_0
#define s_1453ab570_0 s_140133910_0

struct s_1407353b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407353b0_32) == 48, "");
struct s_140735410_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735410_1) == 16, "");
struct s_140735410_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735410_33) == 40, "");

struct class_14653e240;
struct s_140735410_1;
struct s_14002cd70_0;
struct s_140133910_0;

void sub_140735410(uint64_t a1, struct s_140735410_1 *a2, void *a3, struct s_1453ab570_0 *a4);

#ifdef __cplusplus
}
#endif
