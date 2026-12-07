#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14019b410_43 s_140007c20_0
#define s_14019b410_39 s_14002ca80_1
#define s_14019b410_41 s_14002cd70_38
#define s_14019b410_32 s_140001550_32
#define s_14019b410_36 s_140065f80_16
#define s_14019b410_38 s_140003a10_33
#define s_14019b410_42 s_140026960_0

struct s_14019b410_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019b410_33) == 32, "");
struct s_14019b410_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019b410_34) == 16, "");
struct s_14019b410_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019b410_35) == 40, "");
struct s_14019b410_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019b410_40) == 432, "");
struct s_14019b410_44 {
    uint8_t _pad_0x0[5184];
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019b410_44) == 5185, "");
#define s_14019b410_37 class_146208640
#define s_14019b410_0 class_146545940

#define s_14019b410_0 class_146545940
struct class_146545940;

uint64_t sub_14019b410(struct s_14019b410_0 *a1);

#ifdef __cplusplus
}
#endif
