#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee3290_0 s_140151590_0

struct s_140ee33f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee33f0_32) == 24, "");
struct s_140ee33f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee33f0_33) == 24, "");
struct s_140ee33f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee33f0_34) == 24, "");
struct s_140ee3580_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3580_0) == 72, "");
#define s_140ee33f0_0 class_146303670
#define s_140ee3290_32 class_146628a10

struct s_140151590_0;
#define s_140ee33f0_0 class_146303670
struct class_146303670;
struct s_140ee3580_0;

uint64_t sub_140ee3290(struct s_140ee3290_0 *a1, uint32_t a2, struct s_140ee33f0_0 *a3);
void sub_140ee33f0(struct s_140ee33f0_0 *a1);
void sub_140ee3580(struct s_140ee3580_0 *a1);

#ifdef __cplusplus
}
#endif
