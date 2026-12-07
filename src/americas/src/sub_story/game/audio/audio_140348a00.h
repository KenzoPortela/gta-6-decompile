#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140348a00_2 s_14011d5f0_0
#define s_140348a70_0 s_140338980_2
#define s_140348a70_2 s_14000cce0_40
#define s_140348a70_32 s_1400012a0_0
#define s_140348a70_33 s_1402570f0_32
#define s_140348a70_34 s_1401ce460_34
#define s_140348d60_0 s_140348d30_0
#define s_140348d60_1 s_140348d30_0
#define s_140348e30_0 s_140348d30_0
#define s_140348e70_2 s_14004d130_35
#define s_140348e70_32 s_14008ace0_2
#define s_140349040_33 s_140164480_33

struct s_140348d30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[5];
            uint8_t f0x27_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348d30_0) == 40, "");
struct s_140348da0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348da0_0) == 40, "");
struct s_140348e70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[18];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348e70_0) == 39, "");
struct s_140349040_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[21];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140349040_32) == 38, "");
#define s_140348a00_1 class_1462e68f0
#define s_140348a70_1 class_1462e68f0

#define s_140348a00_1 class_1462e68f0
struct class_1462e68f0;
struct s_14011d5f0_0;
struct s_140338980_2;
#define s_140348a70_1 class_1462e68f0
struct class_1462e68f0;
struct s_14000cce0_40;
struct s_140348d30_0;
struct s_140348d30_0;
struct s_140348d30_0;
struct s_140348da0_0;
struct s_140348d30_0;
struct s_140348e70_0;
struct s_14004d130_35;
struct s_140af7180_0;
struct s_140af7180_1;

void sub_140348a00(struct s_140348a70_0 *a1, struct s_140348a00_1 *a2, struct s_140348a00_2 *a3);
void sub_140348a70(struct s_140348a70_0 *a1, struct s_140348a70_1 *a2, struct s_140348a70_2 *a3, uint32_t a4, uint64_t a5);
void sub_140348d30(struct s_140348d30_0 *a1, struct s_140348d60_1 *a2);
struct s_140348d60_0 *sub_140348d60(struct s_140348d60_0 *a1, struct s_140348d60_1 *a2);
struct s_140348da0_0 *sub_140348da0(struct s_140348da0_0 *a1, uint32_t a2, uint8_t a3);
void sub_140348e30(struct s_140348e30_0 *a1, struct s_140af7180_0 *a2, struct s_140af7180_1 *a3);
void sub_140348e70(struct s_140348e70_0 *a1, void *a2, struct s_140348e70_2 *a3);
uint64_t sub_140348f70(void *a1);
__regs_t sub_140348f90(uint128_t a1, uint128_t a2, uint32_t a3, uint32_t a4);
int8_t sub_140349040(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_1403490b0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
