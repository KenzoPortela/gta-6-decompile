#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9de00_0 s_1400016d0_33
#define s_141a9e1b0_0 s_1400016d0_33
#define s_141a9e1b0_35 s_14002ca80_1
#define s_141a9de00_33 s_14002cd70_0
#define s_141a9de00_35 s_14002eb40_35
#define s_141a9de00_34 s_140038650_32
#define s_141a9de00_1 s_1402432d0_32
#define s_141a9de00_3 s_1401a3360_32
#define s_141a9de00_32 s_140411ce0_34
#define s_141a9e1b0_33 s_14006eb50_1
#define s_141a9e1b0_36 s_1400095a0_32
#define s_141a9e1b0_39 s_1403553c0_39
#define s_141a9e1b0_42 s_14012c050_35
#define s_141a9e1b0_43 s_1400095a0_32
#define s_141a9e1b0_46 s_140066dc0_40
#define s_141a9e1b0_47 s_1400095a0_32

struct s_141a9e1b0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9e1b0_37) == 16, "");
struct s_141a9e1b0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9e1b0_38) == 40, "");
struct s_141a9e1b0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9e1b0_40) == 256, "");
struct s_141a9e1b0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9e1b0_41) == 40, "");
struct s_141a9e1b0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9e1b0_44) == 16, "");
struct s_141a9e1b0_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9e1b0_45) == 40, "");
#define s_141a9e1b0_34 class_146208640
#define s_141a9e1b0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1402432d0_32;
struct s_1401a3360_32;
struct s_1400016d0_33;

void sub_141a9dda0(struct s_141a9de00_0 *a1, uint8_t a2, void *a3);
void sub_141a9de00(struct s_141a9de00_0 *a1, struct s_141a9de00_1 *a2, uint8_t a3, struct s_141a9de00_3 *a4);
int8_t sub_141a9e1b0(struct s_141a9e1b0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
