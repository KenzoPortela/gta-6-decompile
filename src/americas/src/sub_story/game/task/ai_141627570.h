#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416275c0_0 s_140014c20_0
#define s_1416275f0_1 s_14006eb50_1
#define s_1416275f0_32 s_140082b10_33
#define s_1416275f0_33 s_140082b10_33

struct s_141627570_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627570_2) == 16, "");
struct s_1416275a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416275a0_1) == 16, "");

struct s_141627570_2;
struct s_1416275a0_1;
struct s_140014c20_0;
struct s_14006eb50_1;

extern uint64_t g_146c35ff0;

int8_t sub_141627570(uint64_t a1, struct s_1416275c0_0 *a2, struct s_141627570_2 *a3);
void sub_1416275a0(struct s_1416275c0_0 *a1, struct s_1416275a0_1 *a2);
void sub_1416275c0(struct s_1416275c0_0 *a1);
void sub_1416275f0(void *a1, struct s_1416275f0_1 *a2);

#ifdef __cplusplus
}
#endif
