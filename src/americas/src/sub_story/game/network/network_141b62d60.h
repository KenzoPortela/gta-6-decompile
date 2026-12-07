#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b63ba0_0 s_140005570_0
#define s_141b62d60_35 s_140440220_32
#define s_141b63ab0_0 s_140440220_32
#define s_141b63720_0 s_140440350_32
#define s_141b62d60_32 s_140001550_32
#define s_141b62d60_33 s_140001440_32
#define s_141b62d60_34 s_140d80780_35
#define s_141b62d60_36 s_14001b020_1
#define s_141b62d60_37 s_140003a10_33
#define s_141b62d60_38 s_140613f30_0
#define s_141b62d60_39 s_14003eee0_32
#define s_141b62d60_41 s_1401648f0_32
#define s_141b637d0_0 s_14015e250_0
#define s_141b63830_32 s_14001a900_38
#define s_141b63d30_1 s_1400155c0_1
#define s_141b63d80_0 s_140005570_0

struct s_141b62d60_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[129];
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b62d60_0) == 210, "");
struct s_141b62d60_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b62d60_40) == 16, "");
struct s_141b636f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b636f0_32) == 96, "");
struct s_141b637a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[66];
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[13];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b637a0_32) == 96, "");
struct s_141b63ab0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b63ab0_32) == 96, "");

struct s_141b62d60_0;
struct s_140440350_32;
struct s_14015e250_0;
struct s_140440220_32;
struct s_140005570_0;
struct s_1400155c0_1;
struct s_140005570_0;

extern const uint8_t g_1461a5a30[];
extern uint8_t g_147457498[];
extern uint8_t g_1474574a0[];
extern uint64_t g_14ab775a4;

void sub_141b62d60(struct s_141b62d60_0 *a1);
int8_t sub_141b636f0(void *a1, uint32_t a2, uint64_t a3);
void sub_141b63720(struct s_141b63720_0 *a1, void *a2, uint64_t a3);
int32_t sub_141b637a0(void *a1, uint32_t a2, uint64_t a3);
void sub_141b637d0(struct s_141b637d0_0 *a1, uint64_t a2);
int8_t sub_141b63830(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5);
void sub_141b63ab0(struct s_141b63ab0_0 *a1, uint64_t a2);
void *sub_141b63ba0(struct s_141b63ba0_0 *a1, uint32_t a2);
void sub_141b63d30(struct s_141b63d80_0 *a1, struct s_141b63d30_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
