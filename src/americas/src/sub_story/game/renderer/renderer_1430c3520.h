#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c3520_34 s_14014bcc0_33
#define s_1430c3520_39 s_1403c7870_36
#define s_1430c3870_35 s_1403c7870_36
#define s_1430c3520_36 s_141148be0_0
#define s_1430c3520_37 s_14003eee0_32
#define s_1430c3520_41 s_140057c80_38
#define s_1430c3520_42 s_140080e00_33
#define s_1430c3830_1 s_1401d36d0_35
#define s_1430c3870_16 s_1400705e0_33
#define s_1430c3870_33 s_14003eee0_32
#define s_1430c3870_36 s_1400705e0_33

struct s_1430c3520_33 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3520_33) == 28280, "");
struct s_1430c3520_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[96];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[22];
    uint8_t f0xca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3520_35) == 203, "");
struct s_1430c3520_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3520_38) == 48, "");
struct s_1430c3870_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3870_32) == 28280, "");
struct s_1430c3870_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3870_34) == 48, "");
#define s_1430c3520_32 class_1462e6510
#define s_1430c3870_0 class_1462e6510
#define s_1430c3520_40 class_14655f2f0
#define s_1430c3520_0 class_1466503a0

struct class_1466503a0;
struct s_1401d36d0_35;
#define s_1430c3870_0 class_1462e6510
struct class_1462e6510;

extern uint8_t g_14a4a0127;
extern uint8_t g_14a4a0128;

void sub_1430c3520(struct class_1466503a0 *a1);
void sub_1430c3830(void *a1, struct s_1430c3830_1 *a2);
void sub_1430c3870(struct s_1430c3870_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
