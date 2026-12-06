#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7d420_0 s_14008e810_0
#define s_140c7d590_0 s_14008e810_0
#define s_140c7d900_0 s_140380920_0
#define s_140c7d420_32 s_140463520_32
#define s_140c7d6b0_0 s_140463520_32
#define s_140c7d8c0_0 s_140463520_32
#define s_140c7d590_16 s_140821290_33
#define s_140c7d420_2 s_140596da0_33
#define s_140c7d900_32 s_140001440_34
#define s_140c7d900_34 s_14003d350_38
#define s_140c7d900_35 s_1400019e0_34

struct s_140c7d900_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7d900_33) == 24, "");

struct class_1463cc000;
struct class_1466dfd90;
struct s_14008e810_0;
struct s_140596da0_33;
struct s_14008e810_0;
struct s_140821290_33;
struct s_140463520_32;
struct s_140463520_32;
struct s_140380920_0;

void sub_140c7d420(struct s_140c7d420_0 *a1, uint128_t a2, struct s_140c7d420_2 *a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7);
struct s_140c7d590_16 *sub_140c7d590(struct s_140c7d590_0 *a1, float a2);
float sub_140c7d610(struct class_1466dfd90 *a1, uint32_t a2, float a3);
uint64_t sub_140c7d690(struct s_140c7d6b0_0 *a1, uint32_t a2, uint128_t a3);
uint64_t sub_140c7d6b0(struct s_140c7d6b0_0 *a1, float a2);
float sub_140c7d8c0(struct s_140c7d8c0_0 *a1);
void sub_140c7d900(struct s_140c7d900_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
