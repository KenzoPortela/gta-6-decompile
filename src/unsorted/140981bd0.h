#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140981bd0_1 s_1400016d0_33
#define s_140981bd0_32 s_1400016d0_33
#define s_140981ea0_1 s_1400016d0_33
#define s_140981ea0_32 s_1400016d0_33
#define s_140982000_2 s_1400016d0_33
#define s_140981bd0_34 s_14002cb00_35
#define s_140981bd0_35 s_1406f8640_33
#define s_140981ea0_33 s_1401338a0_32
#define s_140981ea0_34 s_1400682f0_33
#define s_140981ea0_36 s_140014c20_0
#define s_140981ea0_37 s_140003340_34

struct s_140981bd0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981bd0_33) == 58, "");
struct s_140981ea0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981ea0_35) == 58, "");
struct s_140982000_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982000_0) == 50, "");
#define s_140982000_32 class_146699e40

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140982000_0;
struct s_1400016d0_33;

extern uint32_t g_14999e85c;

void sub_140981bd0(void *a1, struct s_140981bd0_1 *a2);
uint64_t sub_140981ea0(void *a1, struct s_140981ea0_1 *a2, void *a3);
int32_t sub_140982000(struct s_140982000_0 *a1, void *a2, struct s_140982000_2 *a3);

#ifdef __cplusplus
}
#endif
