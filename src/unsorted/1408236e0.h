#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408236e0_32 s_140001550_32
#define s_1408236e0_33 s_140003a10_33
#define s_1408236e0_34 s_140003fc0_33
#define s_1408236e0_35 s_140003a10_33

struct s_140823960_0 {
    uint8_t _pad_0x0[2256];
    uint64_t f0x8d0_64;
    uint64_t f0x8d8_64;
    uint8_t f0x8e0_8;
    uint8_t _pad_0x8e1[3];
    uint32_t f0x8e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140823960_0) == 2280, "");
#define s_1408238d0_0 class_1463fa7b8

struct class_1463fa7b8;
#define s_1408238d0_0 class_1463fa7b8
struct class_1463fa7b8;
struct s_140823960_0;

extern const uint8_t g_1463fa7b8[];
extern uint64_t g_14875b650;
extern uint64_t g_14875b670;
extern uint16_t g_14875b678;
extern uint16_t g_14875b680;

void sub_1408238d0(struct s_1408238d0_0 *a1);
void sub_140823960(struct s_140823960_0 *a1);

#ifdef __cplusplus
}
#endif
