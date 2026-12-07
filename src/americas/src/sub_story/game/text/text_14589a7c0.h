#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14589a7c0_33 s_1400016d0_33
#define s_14589a7c0_34 s_1400016d0_33
#define s_14589a8d0_33 s_1400016d0_33
#define s_14589aa20_32 s_1400016d0_33
#define s_14589a7c0_32 s_140001440_32
#define s_14589a7c0_36 s_14003dfb0_32
#define s_14589a7c0_37 s_140007210_32
#define s_14589a8d0_32 s_14006a130_0
#define s_14589a8d0_39 s_140057c80_38
#define s_14589a8d0_40 s_1400b3550_70
#define s_14589aa20_38 s_140057c80_38
#define s_14589aa20_40 s_1403979d0_38

struct s_14589a7c0_35 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589a7c0_35) == 1416, "");
struct s_14589a8d0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589a8d0_34) == 144, "");
struct s_14589a8d0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589a8d0_35) == 40, "");
struct s_14589a8d0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589a8d0_36) == 48, "");
struct s_14589a8d0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589a8d0_37) == 282, "");
struct s_14589a8d0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589a8d0_38) == 24, "");
struct s_14589aa20_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589aa20_33) == 144, "");
struct s_14589aa20_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589aa20_34) == 40, "");
struct s_14589aa20_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589aa20_35) == 48, "");
struct s_14589aa20_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589aa20_36) == 282, "");
struct s_14589aa20_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589aa20_37) == 24, "");
#define s_14589aa20_0 class_1463ca1c0
#define s_14589aa20_39 class_1463ca1c0
#define s_14589a7c0_0 class_14653a4b0
#define s_14589a8d0_0 class_14653a4b0

struct class_14653a4b0;

extern uint32_t g_1492dc5a8;
extern uint32_t g_1492dc5ac;
extern uint32_t g_14a950a10;

void sub_14589a7c0(struct class_14653a4b0 *a1);
int32_t sub_14589a8d0(struct class_14653a4b0 *a1);
void sub_14589aa20(struct class_14653a4b0 *a1);

#ifdef __cplusplus
}
#endif
