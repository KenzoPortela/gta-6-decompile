#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14515ee80_33 s_1400095e0_35
#define s_14515f080_0 s_14515ef70_0
#define s_14515f080_1 s_14056fec0_46
#define s_14515f080_2 s_140008a30_3

struct s_14515e360_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t f0xa2_8;
    uint8_t f0xa3_8;
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[3];
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[2];
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515e360_0) == 174, "");
struct s_14515ee80_32 {
    uint8_t _pad_0x0[3040];
    uint16_t f0xbe0_16;
    uint8_t _pad_0xbe2[126];
    uint32_t f0xc60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515ee80_32) == 3172, "");
struct s_14515ef70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515ef70_0) == 24, "");
struct s_14515f020_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[30];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515f020_32) == 74, "");

struct s_14515e360_0;
struct s_14515ef70_0;
struct s_14515ef70_0;
struct s_14056fec0_46;
struct s_140008a30_3;

void sub_14515e360(struct s_14515e360_0 *a1, void *a2, void *a3, uint128_t a4);
int32_t sub_14515edf0(void *a1, void *a2, void *a3, uint128_t a4);
void *sub_14515ee80(uint32_t a1);
void sub_14515eef0(struct s_14515f080_0 *a1, struct s_14515f080_1 *a2, void *a3, void *a4);
uint64_t sub_14515ef70(struct s_14515ef70_0 *a1, void *a2, uint64_t a3, uint128_t a4);
int32_t sub_14515f020(void *a1, uint32_t a2);
void sub_14515f080(struct s_14515f080_0 *a1, struct s_14515f080_1 *a2, struct s_14515f080_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
