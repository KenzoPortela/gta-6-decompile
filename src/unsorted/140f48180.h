#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f48700_32 s_140337170_32
#define s_140f48c40_0 s_140337170_32
#define s_140f48c40_36 s_14035ca10_32
#define s_140f48c40_33 s_1406f0c70_32
#define s_140f48c40_34 s_1406f0c70_33
#define s_140f48c40_35 s_1406f0c70_33
#define s_140f48180_33 s_14003d350_38
#define s_140f48180_34 s_1400019e0_34
#define s_140f48180_35 s_14000b5b0_33
#define s_140f487d0_32 s_14003d620_32
#define s_140f487d0_33 s_14003d620_32
#define s_140f48b70_0 s_140f48900_0
#define s_140f48900_33 s_14011d5f0_32
#define s_140f48ba0_32 s_14003d350_38
#define s_140f48ba0_33 s_140002320_36
#define s_140f48c40_32 s_140295220_33
#define s_140f49050_3 s_14003d350_38
#define s_140f49050_32 s_1400019e0_34
#define s_140f49050_33 s_14000b5b0_33

struct s_140f48180_32 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[144];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f48180_32) == 296, "");
struct s_140f48700_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f48700_33) == 376, "");
struct s_140f487d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[92];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[48];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[12];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[20];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[4];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[92];
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[293];
            uint8_t f0x125_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f487d0_0) == 296, "");
struct s_140f487d0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[92];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[48];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[12];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[20];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[4];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[92];
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[293];
            uint8_t f0x125_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f487d0_1) == 296, "");
struct s_140f48900_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[200];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f48900_0) == 353, "");
struct s_140f48900_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f48900_32) == 124, "");
struct s_140f48b70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f48b70_32) == 273, "");

struct s_140f487d0_0;
struct s_140f487d0_1;
struct s_140f48900_0;
struct s_140f48900_0;
struct s_140337170_32;
struct s_14003d350_38;

extern uint64_t g_14ab90000;
extern uint32_t g_14ab90004;
extern uint8_t g_14ab90008[];
extern uint64_t g_14ab91270;
extern uint8_t g_14ab912a0[];
extern uint8_t g_14ab912a8[];
extern uint8_t g_14ab912b0[];
extern uint8_t g_14ab912b8[];
extern uint8_t g_14ab912ba[];
extern uint8_t g_14ab912bc[];
extern uint8_t g_14abb32a8[];
extern uint32_t g_14abb3364;
extern uint32_t g_14abb6368;

void sub_140f48180(uint64_t a1, uint64_t a2);
int32_t sub_140f486d0(void);
void sub_140f48700(void);
int8_t sub_140f487d0(struct s_140f487d0_0 *a1, struct s_140f487d0_1 *a2);
void sub_140f48900(struct s_140f48900_0 *a1);
int32_t sub_140f48b70(struct s_140f48b70_0 *a1);
uint64_t sub_140f48ba0(uint32_t a1);
uint64_t sub_140f48c40(struct s_140f48c40_0 *a1);
uint64_t sub_140f49050(void *a1, void *a2, uint16_t a3, struct s_140f49050_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
