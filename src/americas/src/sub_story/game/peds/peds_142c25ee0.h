#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c26270_2 s_1400016d0_33
#define s_142c268a0_2 s_1400016d0_33
#define s_142c26f10_3 s_1400016d0_33
#define s_142c27790_1 s_1400016d0_33
#define s_142c26f10_32 s_141302cd0_1
#define s_142c25ee0_33 s_1400189b0_35
#define s_142c268a0_32 s_140001550_32
#define s_142c268a0_34 s_1400739a0_32
#define s_142c268a0_35 s_1400b2080_32
#define s_142c268a0_36 s_140003a10_33
#define s_142c26bc0_32 s_140813400_35
#define s_142c26bc0_34 s_1400189b0_35
#define s_142c26f10_1 s_140001550_33
#define s_142c26f10_16 s_14004a9e0_33
#define s_142c26f10_34 s_140019090_34
#define s_142c26f10_35 s_14004a9e0_33
#define s_142c27790_32 s_140019090_34
#define s_1400ff260_0 s_1400262f0_0
#define s_140a35080_2 s_140609a20_1
#define s_144e6e530_1 s_1400704c0_1

struct s_142c25ee0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c25ee0_32) == 32, "");
struct s_142c260e0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[134];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c260e0_32) == 522, "");
struct s_142c260e0_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c260e0_33) == 378, "");
struct s_142c26160_32 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint16_t f0x190_16;
    uint8_t _pad_0x192[110];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c26160_32) == 522, "");
struct s_142c26160_33 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint16_t f0x190_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c26160_33) == 402, "");
struct s_142c261f0_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint16_t f0x1a8_16;
    uint8_t _pad_0x1aa[86];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c261f0_32) == 522, "");
struct s_142c261f0_33 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint16_t f0x1a8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c261f0_33) == 426, "");
struct s_142c26270_1 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[56];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[144];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[16];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c26270_1) == 416, "");
struct s_142c268a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c268a0_33) == 64, "");
struct s_142c26bc0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c26bc0_33) == 32, "");
struct s_142c26f10_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[132];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[4];
            uint8_t f0xe4_8;
            uint8_t f0xe5_8;
            uint8_t _pad_0xe6[16];
            uint8_t f0xf6_8;
            uint8_t f0xf7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75];
            uint32_t f0x4b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c26f10_2) == 248, "");
struct s_142c26f10_33 {
    uint8_t _pad_0x0[5432];
    union { uint32_t f0x1538_32; float f0x1538_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c26f10_33) == 5436, "");
#define s_142c26bc0_0 class_146347150
#define s_142c26f10_0 class_146347150
#define s_142c27790_0 class_146347150

struct class_146347150;
struct class_1463471e0;
struct class_14659e650;
struct s_1400262f0_0;
struct s_140609a20_1;
struct s_142c26270_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_142c26f10_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400704c0_1;

extern uint64_t g_146dd3918;
extern uint32_t g_149aa27d0;

struct class_14659e650 *class_1466e1730__vf4(void);
int8_t sub_142c26bc0(struct class_146347150 *a1, void *a2, struct s_142c26f10_3 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_142c27680(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4, uint64_t a5);
void sub_142c276d0(void *a1, void *a2, struct s_140a35080_2 *a3, void *a4);
void sub_142c27780(void *a1, struct s_144e6e530_1 *a2, struct s_140a35080_2 *a3);
uint64_t sub_142c27790(struct class_146347150 *a1, struct s_142c27790_1 *a2);

#ifdef __cplusplus
}
#endif
