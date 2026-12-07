#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185d560_0 s_140007c20_0
#define s_14185d560_32 s_14002cd70_0
#define s_14185d390_32 s_1406c26a0_32
#define s_14185d560_33 s_140433960_32
#define s_14185d560_34 s_1400b80d0_34

struct s_14185d370_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d370_32) == 416, "");
struct s_14185d390_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[96];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d390_0) == 192, "");

struct class_146209258;
struct s_140007c20_0;

int8_t sub_14185d360(void);
void sub_14185d370(void);
int8_t sub_14185d560(struct s_14185d560_0 *a1);

#ifdef __cplusplus
}
#endif
