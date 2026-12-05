#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc6cb0_3 s_140003c30_33
#define s_140bc6cb0_32 s_140051d40_34
#define s_140bc6cb0_33 s_1405369d0_33
#define s_140bc6cb0_34 s_140003ab0_36
#define s_140bc6e10_33 s_14026b040_34

struct s_140bc6cb0_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6cb0_2) == 341, "");
struct s_140bc6e10_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6e10_32) == 136, "");

struct class_1463ce850;
struct s_140bc6cb0_2;
struct s_140003c30_33;

void sub_140bc6df0(void *a1, void *a2);
uint64_t sub_140bc6e10(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
