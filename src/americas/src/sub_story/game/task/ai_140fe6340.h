#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe6750_1 s_1400028d0_0
#define s_140fe6350_32 s_140001440_32
#define s_140fe6750_0 s_140fe63a0_0
#define s_140fe63a0_32 s_140001550_32
#define s_140fe63a0_33 s_140bc7b20_33
#define s_140fe63a0_34 s_140001bf0_32
#define s_140fe63a0_35 s_140001440_34
#define s_140fe63a0_36 s_140003a10_33

struct s_140fe63a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1436];
    uint8_t f0x5ac_8;
    uint8_t _pad_0x5ad[3051];
    uint32_t f0x1198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe63a0_0) == 4508, "");
struct s_140fe6730_0 {
    uint8_t _pad_0x0[4496];
    uint32_t f0x1190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe6730_0) == 4500, "");

struct class_1466e4b68;
struct s_140fe63a0_0;
struct s_140fe6730_0;
struct s_140fe63a0_0;
struct s_1400028d0_0;

int8_t sub_140fe6340(void);
void sub_140fe6350(void);
void sub_140fe63a0(struct s_140fe63a0_0 *a1);
int8_t sub_140fe6710(uint32_t a1);
void sub_140fe6730(struct s_140fe6730_0 *a1, struct class_1466e4b68 *a2);
uint64_t sub_140fe6750(struct s_140fe6750_0 *a1, struct s_140fe6750_1 *a2);

#ifdef __cplusplus
}
#endif
