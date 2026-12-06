#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ad4900_0 s_140129ad0_0
#define s_140ad4980_0 s_140129ad0_0
#define s_140ad4940_33 s_140151770_33
#define s_140ad4860_0 s_1401516f0_0
#define s_140ad4860_1 s_140007210_32
#define s_140ad4940_34 s_14001b020_1

struct s_140ad4940_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad4940_0) == 16, "");
struct s_140ad4940_32 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad4940_32) == 520, "");

struct class_146564e30;
struct s_1401516f0_0;
struct s_140007210_32;
struct s_140129ad0_0;
struct s_140ad4940_0;
struct s_140129ad0_0;

int16_t sub_140ad4860(struct s_140ad4860_0 *a1, struct s_140ad4860_1 *a2);
int16_t sub_140ad4900(struct s_140ad4900_0 *a1);
void sub_140ad4940(struct s_140ad4940_0 *a1, uint64_t a2);
int16_t sub_140ad4980(struct s_140ad4980_0 *a1);

#ifdef __cplusplus
}
#endif
