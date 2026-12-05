#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dcdc50_33 s_140150ab0_32
#define s_140dcdc50_34 s_140150ab0_32
#define s_140dcdc50_35 s_140014c60_34
#define s_140dcdda0_32 s_1402018a0_1
#define s_140dcddc0_32 s_1402018a0_1
#define s_140dcdde0_32 s_140001440_32
#define s_140dcde40_32 s_140001440_32
#define s_140dcde40_33 s_1402018a0_1
#define s_1451b9bf0_0 s_140001550_33

struct s_140dcdc50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcdc50_32) == 32, "");
struct s_140dcdc50_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcdc50_36) == 24, "");
#define s_140dcdde0_0 class_1465c4800
#define s_140dcde40_0 class_1465c4800

struct class_1465c4800;
struct s_140001550_33;

void sub_140dcdda0(void *a1);
void sub_140dcddc0(void *a1);
void sub_140dcdde0(struct class_1465c4800 *a1);
void sub_140dcde40(struct class_1465c4800 *a1);
void sub_140dcdeb0(struct s_1451b9bf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
