#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140398ed0_0 s_14002cd70_0
#define s_140398d30_0 s_1401f7500_46
#define s_1403992b0_0 s_1401f7500_46
#define s_140398ed0_33 s_1401e49d0_33
#define s_140398ed0_34 s_140003a10_33
#define s_140398ed0_35 s_140003a10_33
#define s_1403992a0_0 s_14007f130_32
#define s_1403992b0_1 s_14003d350_38

struct s_140398ed0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398ed0_32) == 16, "");

struct class_14653e240;
struct s_14002cd70_0;
struct s_14007f130_32;
struct s_1401f7500_46;
struct s_14003d350_38;

void sub_140398d30(struct class_14653e240 *a1, float a2);
uint64_t sub_140398ed0(struct s_140398ed0_0 *a1, void *a2, void *a3);
void sub_1403992a0(struct s_1403992a0_0 *a1);
uint128_t sub_1403992b0(struct s_1403992b0_0 *a1, struct s_1403992b0_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
