#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14060b640_0 s_1404da630_0
#define s_14060bbd0_0 s_1404da630_0
#define s_14060b640_32 s_140001550_32
#define s_14060b640_33 s_140003a10_33
#define s_14060b640_34 s_140046740_34
#define s_14060baf0_0 s_140008b80_2
#define s_14060bb60_0 s_1402182b0_32
#define s_14060bb90_0 s_14002cc50_32
#define s_14060bc60_0 s_140006bb0_0
#define s_144f9b690_0 s_14053dce0_0

struct s_14060b640_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint16_t f0x24_16;
            uint8_t _pad_0x26[118];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[44];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[24];
            uint32_t f0xe8_32;
            uint16_t f0xec_16;
            uint16_t f0xee_16;
            uint8_t _pad_0xf0[4];
            uint16_t f0xf4_16;
            uint16_t f0xf6_16;
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint16_t f0xfc_16;
            uint16_t f0xfe_16;
            uint16_t f0x100_16;
            uint16_t f0x102_16;
            uint16_t f0x104_16;
            uint16_t f0x106_16;
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
            uint16_t f0x10c_16;
            uint16_t f0x10e_16;
            uint8_t _pad_0x110[20];
            uint8_t f0x124_8;
            uint8_t f0x125_8;
            uint8_t f0x126_8;
            uint8_t f0x127_8;
            uint8_t f0x128_8;
            uint8_t f0x129_8;
            uint8_t f0x12a_8;
            uint8_t f0x12b_8;
            uint8_t f0x12c_8;
            uint8_t _pad_0x12d[1];
            uint8_t f0x12e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[194];
            uint16_t f0xea_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060b640_1) == 303, "");
struct s_14060bb50_0 {
    uint8_t _pad_0x0[94];
    uint16_t f0x5e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060bb50_0) == 96, "");
#define s_14060b4b0_32 class_146628a10

#define s_1404da670_1 class_146699e40
struct class_146699e40;
struct s_1404da630_0;
struct s_14060b640_1;
struct s_140008b80_2;
struct s_14060bb50_0;
struct s_1402182b0_32;
struct s_14002cc50_32;
struct s_1404da630_0;
struct s_140006bb0_0;
struct s_14053dce0_0;

int32_t sub_14060b4b0(uint64_t a1, uint64_t a2);
struct s_14060b640_0 *sub_14060b640(struct s_14060b640_0 *a1, struct s_14060b640_1 *a2, struct s_1404da670_1 *a3);
void sub_14060baf0(struct s_14060baf0_0 *a1, uint8_t a2);
uint128_t sub_14060bb00(void *a1);
void sub_14060bb20(struct s_144f9b690_0 *a1, uint8_t a2);
uint128_t sub_14060bb30(struct s_14060bb50_0 *a1, float a2);
uint128_t sub_14060bb50(struct s_14060bb50_0 *a1, uint128_t a2);
uint128_t sub_14060bb60(struct s_14060bb60_0 *a1, float a2);
void sub_14060bb90(struct s_14060bb90_0 *a1, uint128_t a2);
struct s_14060bbd0_0 *sub_14060bbd0(struct s_14060bbd0_0 *a1);
struct s_14060bc60_0 *sub_14060bc60(struct s_14060bc60_0 *a1);

#ifdef __cplusplus
}
#endif
