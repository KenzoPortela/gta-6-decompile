#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ef830_33 s_14002cd70_0
#define s_1402ef830_0 s_1400643a0_34
#define s_1402ef830_34 s_1400027a0_34
#define s_1402ef830_35 s_1400095a0_32
#define s_1402ef830_38 s_140066dc0_40

struct s_1402ef830_32 {
    uint8_t _pad_0x0[552];
    uint8_t f0x228_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef830_32) == 553, "");
struct s_1402ef830_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef830_36) == 16, "");
struct s_1402ef830_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef830_37) == 40, "");

struct s_1400643a0_34;

uint64_t sub_1402ef830(struct s_1402ef830_0 *a1);

#ifdef __cplusplus
}
#endif
