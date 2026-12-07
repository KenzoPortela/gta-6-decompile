#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac7530_0 s_140030170_0
#define s_140ac7070_34 s_140034e90_1
#define s_140ac75c0_32 s_140034e90_1
#define s_140ac76e0_32 s_140034e90_1
#define s_140ac7620_0 s_140ac7070_32
#define s_140ac7070_33 s_1400027a0_34
#define s_140ac7620_32 s_140ac7070_33
#define s_140ac7480_32 s_140001550_32
#define s_140ac7480_33 s_140003a10_33
#define s_140ac7480_34 s_140003a10_33
#define s_140ac7590_0 s_14006a130_0
#define s_1455ba040_0 s_14004d4a0_0

struct s_140ac7070_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7070_32) == 160, "");
struct s_140ac7070_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4008];
            uint8_t f0xfa8_8;
            uint8_t _pad_0xfa9[3];
            uint32_t f0xfac_32;
            uint8_t f0xfb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4008];
            uint16_t f0xfa8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7070_35) == 4017, "");
struct s_140ac75c0_0 {
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
    uint8_t f0x378_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac75c0_0) == 889, "");
struct s_140ac76e0_0 {
    uint8_t _pad_0x0[1344];
    uint64_t f0x540_64;
    uint8_t f0x548_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac76e0_0) == 1353, "");

struct class_1463c1d50;
struct s_140030170_0;
struct s_14006a130_0;
struct s_140ac75c0_0;
struct s_140ac7070_32;
struct s_140ac76e0_0;
struct s_14004d4a0_0;

uint64_t sub_140ac7480(struct s_1455ba040_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5);
uint64_t sub_140ac7530(struct s_140ac7530_0 *a1, uint64_t a2, void *a3);
void sub_140ac7550(struct s_140ac7590_0 *a1, void *a2);
void sub_140ac7590(struct s_140ac7590_0 *a1);
void sub_140ac75c0(struct s_140ac75c0_0 *a1);
void sub_140ac7620(struct s_140ac7620_0 *a1);
void sub_140ac76e0(struct s_140ac76e0_0 *a1);

#ifdef __cplusplus
}
#endif
