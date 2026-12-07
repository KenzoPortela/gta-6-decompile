#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c95b70_2 s_1400548c0_2
#define s_140c95c60_32 s_140142f80_1
#define s_140c95c60_33 s_140142f80_1
#define s_140c95c60_34 s_140142f80_1
#define s_140c95c60_35 s_140142f80_1

struct s_140c95c60_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95c60_0) == 192, "");
struct s_140c95c60_1 {
    uint8_t _pad_0x0[6832];
    uint64_t f0x1ab0_64;
    uint16_t f0x1ab8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95c60_1) == 6842, "");
struct s_140c95c60_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[70];
    uint16_t f0xce_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95c60_36) == 208, "");
#define s_140c95b70_0 class_146186300

#define s_140c95b70_0 class_146186300
struct class_146186300;
struct s_1400548c0_2;
struct s_140c95c60_0;
struct s_140c95c60_1;

void sub_140c95b70(struct s_140c95b70_0 *a1, uint8_t a2, struct s_140c95b70_2 *a3, uint128_t a4);
void sub_140c95c60(struct s_140c95c60_0 *a1, struct s_140c95c60_1 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
