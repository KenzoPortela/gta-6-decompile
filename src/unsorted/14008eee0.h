#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14008eee0_32 s_140019720_34
#define s_14008eee0_35 s_14003d350_38
#define s_14008eee0_39 s_14006aff0_33
#define s_14008eee0_42 s_14004d3c0_1
#define s_14008eee0_43 s_140001440_34
#define s_14008eee0_44 s_14003aff0_32
#define s_14008eee0_45 s_140014c20_0
#define s_14008eee0_48 s_140040480_32
#define s_14008eee0_50 s_14008eee0_41
#define s_14008eee0_51 s_140001440_32

struct s_14008eee0_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[199];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_33) == 252, "");
struct s_14008eee0_36 {
    uint8_t _pad_0x0[101];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_36) == 102, "");
struct s_14008eee0_37 {
    uint8_t _pad_0x0[376];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_37) == 377, "");
struct s_14008eee0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[196];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[80];
            uint16_t f0x118_16;
            uint8_t _pad_0x11a[30];
            uint8_t f0x138_8;
            uint8_t _pad_0x139[2599];
            uint8_t f0xb60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint32_t f0x118_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_40) == 2913, "");
struct s_14008eee0_41 {
    uint8_t _pad_0x0[848];
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_41) == 852, "");
struct s_14008eee0_46 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[30];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_46) == 96, "");
struct s_14008eee0_47 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_47) == 26, "");
struct s_14008eee0_49 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_49) == 24, "");
struct s_14008eee0_52 {
    uint8_t _pad_0x0[1258];
    uint8_t f0x4ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008eee0_52) == 1259, "");
#define s_14008eee0_34 class_1462e6510
#define s_14008eee0_1 class_1462e68f0
#define s_14008eee0_38 class_1462e68f0

struct class_14646d8b0;
#define s_14008eee0_1 class_1462e68f0
struct class_1462e68f0;

extern const uint8_t g_14615f7d0[];
extern uint64_t g_148406440;
extern uint64_t g_148d7aa28;
extern uint64_t g_148d7aa30;
extern uint64_t g_148d7aa38;
extern uint8_t g_14908f6fa;
extern uint64_t g_1498e6410;
extern uint64_t g_1498e6428;
extern uint32_t g_14999ed04;
extern uint32_t g_14999ed44;

void class_14646d8b0__vf2(struct class_14646d8b0 *self, struct s_14008eee0_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
