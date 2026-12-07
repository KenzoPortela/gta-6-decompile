#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a2a7c0_0 s_14055a920_0
#define s_141a2a690_32 s_140ae4040_0
#define s_141a2a970_0 s_141857c80_0
#define s_141a2ac60_0 s_141857c80_0
#define s_141a2a680_0 s_1402f5120_33
#define s_141a2ac60_2 s_141a2a780_3
#define s_141a2a7c0_32 s_1400019e0_34
#define s_141a2a850_0 s_14007c4d0_32
#define s_141a2a850_32 s_14007c4d0_32
#define s_141a2a850_33 s_14000b5b0_33
#define s_141a2a970_3 s_14012c390_32
#define s_141a2ae30_1 s_141029cb0_0
#define s_141857c80_0 s_140001550_33

struct s_141a2a780_3 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[14];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2a780_3) == 218, "");
struct s_141a2ae30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint32_t f0x22_32;
            uint16_t f0x26_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2ae30_0) == 48, "");
#define s_141a2a840_0 class_14637d720
#define s_141a2a690_0 class_14637e0e0
#define s_141a2a7c0_1 class_14637e0e0

struct s_1402f5120_33;
#define s_141a2a690_0 class_14637e0e0
struct class_14637e0e0;
struct s_141a2a780_3;
struct s_14055a920_0;
#define s_141a2a7c0_1 class_14637e0e0
struct class_14637e0e0;
#define s_141a2a840_0 class_14637d720
struct class_14637d720;
struct s_14007c4d0_32;
struct s_140001550_33;
struct s_14012c390_32;
struct s_140001550_33;
struct s_141a2a780_3;
struct s_141a2ae30_0;
struct s_141029cb0_0;

extern uint32_t g_14ab76b40;

void sub_141a2a680(struct s_141a2a680_0 *a1, uint32_t a2, uint64_t a3);
void sub_141a2a690(struct s_141a2a690_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_141a2a770(uint64_t a1, uint32_t a2);
void sub_141a2a780(struct s_141a2a970_0 *a1, uint64_t a2, uint32_t a3, struct s_141a2a780_3 *a4, uint32_t a5);
struct s_141a2a7c0_0 *sub_141a2a7c0(struct s_141a2a7c0_0 *a1, struct s_141a2a7c0_1 *a2);
int32_t sub_141a2a840(struct s_141a2a840_0 *a1);
void sub_141a2a850(struct s_141a2a850_0 *a1);
void sub_141a2a970(struct s_141a2a970_0 *a1, uint64_t a2, uint32_t a3, struct s_141a2a970_3 *a4, uint32_t a5);
void sub_141a2ac60(struct s_141a2ac60_0 *a1, uint64_t a2, struct s_141a2ac60_2 *a3, uint64_t a4);
void sub_141a2ae30(struct s_141a2ae30_0 *a1, struct s_141a2ae30_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
