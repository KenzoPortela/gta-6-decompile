#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a54a0_32 s_14001de10_33
#define s_1412a54a0_34 s_1403a4fc0_33
#define s_1412a5590_34 s_1412a5590_33
#define s_1412a5590_36 s_140036ff0_33

struct s_1412a54a0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a54a0_33) == 152, "");
struct s_1412a5590_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5590_0) == 17, "");
struct s_1412a5590_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5590_32) == 15160, "");
struct s_1412a5590_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5590_33) == 24, "");
struct s_1412a5590_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5590_35) == 152, "");

struct class_146699e40;
struct s_1412a5590_0;

void *sub_1412a5590(struct s_1412a5590_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
