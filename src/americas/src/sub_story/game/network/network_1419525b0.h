#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419525b0_35 s_140014c60_34
#define s_1419525b0_36 s_140014c60_34
#define s_1419525b0_37 s_140014c60_34
#define s_1419525b0_38 s_140014c60_34

struct s_1419525b0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419525b0_32) == 153, "");
struct s_1419525b0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419525b0_33) == 32, "");
struct s_1419525b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[20];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419525b0_34) == 93, "");
#define s_1419525b0_0 class_14646f650

#define s_1419525b0_0 class_14646f650
struct class_14646f650;

int32_t sub_1419525b0(struct s_1419525b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
