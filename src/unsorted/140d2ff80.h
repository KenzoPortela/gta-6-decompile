#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2ff80_0 s_1400016d0_33
#define s_140d30180_0 s_1400016d0_33
#define s_140d303a0_0 s_1400016d0_33
#define s_140d30540_0 s_1400016d0_33
#define s_140d2ff80_32 s_140001550_32
#define s_140d2ff80_34 s_140096f50_41
#define s_140d2ff80_35 s_140001440_32
#define s_140d2ff80_36 s_140003a10_33
#define s_140d2ff80_37 s_140057c80_38
#define s_140d30130_0 s_1400b0140_32
#define s_140d30140_32 s_140001550_32
#define s_140d30140_33 s_140003a10_33
#define s_140d30180_32 s_140001550_32
#define s_140d30180_33 s_140651b10_33
#define s_140d30180_35 s_140003a10_33
#define s_140d30350_0 s_1400b0140_32
#define s_140d30350_32 s_140001550_32
#define s_140d30350_33 s_140003a10_33
#define s_140d303a0_32 s_1405ea910_33
#define s_140d303a0_34 s_14000b5b0_33
#define s_140d303a0_35 s_14003d350_38
#define s_140d303a0_36 s_1400019e0_34
#define s_140d30540_32 s_140001550_32
#define s_140d30540_33 s_140d2ff80_33
#define s_140d30540_34 s_140001440_32
#define s_140d30540_35 s_140003a10_33

struct s_140d2ff80_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2ff80_33) == 124, "");
struct s_140d30180_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30180_34) == 64, "");
struct s_140d303a0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d303a0_33) == 176, "");
#define s_140d302c0_0 class_146393b60

struct class_14655d1a0;
struct s_1400016d0_33;
struct s_1400b0140_32;
struct s_1400016d0_33;
#define s_140d302c0_0 class_146393b60
struct class_146393b60;
struct s_1400b0140_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140daac10_0 class_146393b60
struct class_146393b60;

extern const uint8_t g_1466e4b30[];
extern uint32_t g_149aa36c4;

uint64_t sub_140d2ff80(struct s_140d2ff80_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4);
void sub_140d30130(struct s_140d30130_0 *a1, uint32_t a2);
int32_t sub_140d30140(uint32_t a1);
void sub_140d30180(struct s_140d30180_0 *a1, uint8_t a2);
void *sub_140d302c0(struct s_140d302c0_0 *a1, uint32_t a2, void *a3, uint32_t a4);
int32_t sub_140d302f0(uint32_t a1);
int8_t sub_140d30320(struct s_140d30350_0 *a1);
int8_t sub_140d30350(struct s_140d30350_0 *a1, uint64_t a2);
uint64_t sub_140d303a0(struct s_140d303a0_0 *a1, uint32_t a2);
void sub_140d30530(struct s_140daac10_0 *a1, void *a2, struct class_14655d1a0 *a3, uint8_t a4);
uint64_t sub_140d30540(struct s_140d30540_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
