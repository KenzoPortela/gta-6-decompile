#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453abca0_1 s_1400016d0_33
#define s_1453abca0_0 s_140735990_0
#define s_1453abca0_36 s_1406f3440_39

struct s_1453abca0_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453abca0_32) == 432, "");
struct s_1453abca0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453abca0_33) == 32, "");
struct s_1453abca0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453abca0_34) == 32, "");
#define s_1453abca0_35 class_146699e40
#define s_1453abfc0_3 class_146699e40

struct s_140735990_0;
struct s_1400016d0_33;
#define s_1453abfc0_3 class_146699e40
struct class_146699e40;

void sub_1453abca0(struct s_1453abca0_0 *a1, struct s_1453abca0_1 *a2, int32_t a3, uint8_t a4);
void sub_1453abfc0(void *a1, void *a2, uint64_t a3, struct s_1453abfc0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
