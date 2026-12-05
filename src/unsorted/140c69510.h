#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c69730_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69730_0) == 224, "");
#define s_140c69510_32 class_1465a8b10
#define s_140c69590_0 class_1465a8b10
#define s_140c69890_0 class_1465a8b10

struct class_1465a8b10;
struct s_1402b5780_2;

int8_t sub_140c69510(uint64_t a1, struct s_1402b5780_2 *a2);
void sub_140c69580(struct class_1465a8b10 *a1);
void sub_140c69590(struct class_1465a8b10 *a1, struct s_1402b5780_2 *a2, uint8_t a3);
void sub_140c69730(struct class_1465a8b10 *a1, uint64_t a2);
void sub_140c69890(struct class_1465a8b10 *a1);

#ifdef __cplusplus
}
#endif
