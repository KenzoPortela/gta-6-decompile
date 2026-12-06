#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140960800_34 s_14002ca80_1
#define s_140960800_35 s_14002cb00_34
#define s_140960800_60 s_14002cd70_0
#define s_140960800_33 s_140103b90_32
#define s_140960800_0 s_14015bd30_0
#define s_140960800_32 s_140001550_32
#define s_140960800_36 s_1400095a0_32
#define s_140960800_39 s_140039400_35
#define s_140960800_41 s_140003a10_33
#define s_140960800_42 s_140003a10_33
#define s_140960800_43 s_140003a10_33
#define s_140960800_44 s_140003a10_33
#define s_140960800_45 s_140003a10_33
#define s_140960800_46 s_1401044c0_39
#define s_140960800_47 s_14019b410_44
#define s_140960800_48 s_140038110_0
#define s_140960800_49 s_140003a10_33
#define s_140960800_50 s_140003a10_33
#define s_140960800_51 s_140003a10_33
#define s_140960800_52 s_140096f50_160
#define s_140960800_53 s_140003a10_33
#define s_140960800_54 s_140003a10_33
#define s_140960800_55 s_1400095e0_35
#define s_140960800_56 s_140003a10_33
#define s_140960800_57 s_140003a10_33
#define s_140960800_58 s_140003a10_33
#define s_140960800_59 s_1400095a0_32

struct s_140960800_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960800_37) == 16, "");
struct s_140960800_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960800_38) == 40, "");
struct s_140960800_40 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[29];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960800_40) == 64, "");
#define s_140960800_1 class_146208640

struct s_14015bd30_0;
#define s_140960800_1 class_146208640
struct class_146208640;

extern v256_t g_149095b98;
extern uint64_t g_149095bb0;
extern uint8_t g_149fedda8;

void sub_140960800(struct s_140960800_0 *a1, struct s_140960800_1 *a2);

#ifdef __cplusplus
}
#endif
