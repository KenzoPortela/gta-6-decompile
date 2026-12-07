#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a39480_33 s_1415c4490_35
#define s_143a397b0_33 s_1415c4490_35
#define s_143a39f70_32 s_1415c4490_35
#define s_143a3a190_32 s_1415c4490_35
#define s_143a3af00_32 s_1415c4490_35
#define s_143a3a800_1 s_143a39330_1
#define s_143a3af00_2 s_143a39330_1
#define s_143a39330_2 s_1402e3ec0_0
#define s_143a39480_2 s_14003d350_38
#define s_143a39480_32 s_1415ca200_3
#define s_143a397b0_32 s_1400dd220_37
#define s_143a397b0_34 s_14000bb80_34
#define s_143a397b0_35 s_140001440_34
#define s_143a3a190_2 s_1400c0460_34
#define s_143a3a190_33 s_14003d350_38
#define s_143a3a190_34 s_1400dd220_37
#define s_143a3a190_35 s_14000bb80_34
#define s_143a3a190_36 s_1400065c0_32
#define s_143a3a800_32 s_1400095a0_32
#define s_143a3a800_33 s_143a2b3a0_2
#define s_143a3a800_35 s_140051d40_34
#define s_143a3a800_36 s_1400095a0_32
#define s_143a3a800_37 s_1400095a0_32
#define s_143a3af00_1 s_140001830_35
#define s_140d61400_0 s_1400016d0_33

struct s_143a39330_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[79];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[12];
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t _pad_0xc2[14];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[47];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[40];
            uint8_t f0x130_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint16_t f0x60_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a39330_1) == 305, "");
struct s_143a39480_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a39480_1) == 16, "");
struct s_143a397b0_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a397b0_3) == 37, "");
struct s_143a397b0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a397b0_36) == 24, "");
struct s_143a3a800_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a3a800_34) == 341, "");
#define s_143a39480_0 class_146522510
#define s_143a397b0_0 class_146522510
#define s_143a39f70_0 class_146522510
#define s_143a3a190_0 class_146522510
#define s_143a3a800_0 class_146522510
#define s_143a3af00_0 class_146522510

struct s_1400016d0_33;
struct s_143a39330_1;
struct s_1402e3ec0_0;
#define s_143a39480_0 class_146522510
struct class_146522510;
struct s_143a39480_1;
struct s_14003d350_38;
#define s_143a397b0_0 class_146522510
struct class_146522510;
struct s_143a397b0_3;
#define s_143a39f70_0 class_146522510
struct class_146522510;
#define s_143a3a190_0 class_146522510
struct class_146522510;
struct s_1400c0460_34;
#define s_143a3a800_0 class_146522510
struct class_146522510;
struct s_143a39330_1;
#define s_143a3af00_0 class_146522510
struct class_146522510;
struct s_140001830_35;
struct s_143a39330_1;

int8_t sub_143a39330(struct s_140d61400_0 *a1, struct s_143a39330_1 *a2, struct s_143a39330_2 *a3);
uint64_t sub_143a39480(struct s_143a39480_0 *a1, struct s_143a39480_1 *a2, struct s_143a39480_2 *a3);
void sub_143a397b0(struct s_143a397b0_0 *a1, void *a2, void *a3, struct s_143a397b0_3 *a4, uint64_t a5);
int8_t sub_143a39d90(void *a1, void *a2);
void sub_143a39f70(struct s_143a39f70_0 *a1, void *a2, void *a3);
void sub_143a3a190(struct s_143a3a190_0 *a1, void *a2, struct s_143a3a190_2 *a3);
void sub_143a3a800(struct s_143a3a800_0 *a1, struct s_143a3a800_1 *a2, uint64_t a3);
void sub_143a3af00(struct s_143a3af00_0 *a1, struct s_143a3af00_1 *a2, struct s_143a3af00_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
