#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f01a0_1 s_140008b80_1
#define s_1401f01a0_34 s_1400ba810_32
#define s_1401f01a0_37 s_14013b5a0_40
#define s_1401f01a0_38 s_14013b5a0_41
#define s_1401f01a0_2 s_14016a970_36
#define s_1401f01a0_32 s_140001550_32
#define s_1401f01a0_35 s_14013b5a0_34
#define s_1401f01a0_36 s_140001440_32
#define s_1401f01a0_39 s_140001440_32
#define s_1401f01a0_41 s_140001440_32
#define s_1401f01a0_43 s_140014c20_0
#define s_1401f01a0_44 s_140001440_34
#define s_1401f01a0_46 s_140019720_34
#define s_1401f01a0_47 s_140003a10_33
#define s_1401f01a0_48 s_14001a000_35
#define s_1401f01a0_49 s_140003a10_33

struct s_1401f01a0_40 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
    uint8_t _pad_0x350[1028];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f01a0_40) == 1888, "");
struct s_1401f01a0_42 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f01a0_42) == 72, "");
struct s_1401f01a0_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[10];
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f01a0_45) == 51, "");
#define s_1401f01a0_33 class_1462e6510
#define s_1401f01a0_0 class_1462e68f0

#define s_1401f01a0_0 class_1462e68f0
struct class_1462e68f0;
struct s_140008b80_1;
struct s_14016a970_36;

extern const uint8_t g_146521450[];
extern uint64_t g_14765a718;
extern uint64_t g_14765a728;
extern uint64_t g_14765a738;
extern uint8_t g_14a94c16c[];

int32_t sub_1401f01a0(struct s_1401f01a0_0 *a1, struct s_1401f01a0_1 *a2, struct s_1401f01a0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
