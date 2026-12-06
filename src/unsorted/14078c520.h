#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14078c520_32 s_1400016d0_33
#define s_14078c520_34 s_1400016d0_33
#define s_14078c520_47 s_1400016d0_33
#define s_14078ccd0_0 s_1400016d0_33
#define s_14078c520_33 s_140217560_32
#define s_14078c520_38 s_140217560_32
#define s_14078cd10_0 s_140217560_32
#define s_14078c520_39 s_140217560_33
#define s_14078cd10_1 s_140217560_33
#define s_14078c520_35 s_140051d40_34
#define s_14078c520_36 s_1402da0c0_55
#define s_14078c520_37 s_14003aff0_32
#define s_14078c520_40 s_14003aff0_32
#define s_14078c520_42 s_14047cd90_34
#define s_14078c520_46 s_14060c790_0
#define s_14078c520_48 s_140007210_32
#define s_14078cb30_0 s_1400ca9a0_35
#define s_14078cb40_32 s_140001830_35
#define s_14078cb60_32 s_140014650_34
#define s_14078cb90_0 s_1400ca9a0_35
#define s_14078ce60_32 s_140001830_35
#define s_14078ce80_32 s_140014650_34
#define s_140047dc0_0 s_14002cb00_35
#define s_1453c4a80_1 s_140217560_33

struct s_14078c520_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c520_0) == 24, "");
struct s_14078c520_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c520_41) == 24, "");
struct s_14078c520_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c520_43) == 24, "");
struct s_14078c520_44 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c520_44) == 24, "");
struct s_14078c520_45 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c520_45) == 24, "");
struct s_14078c520_49 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c520_49) == 24, "");
struct s_14078cb20_0 {
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cb20_0) == 54, "");
#define s_14078d000_0 class_14634d4a0
#define s_14078ced0_0 class_1465a9410

struct s_14002cb00_35;
struct s_14078c520_0;
struct s_14078cb20_0;
struct s_1400ca9a0_35;
struct s_1400ca9a0_35;
struct s_1400016d0_33;
struct s_140217560_32;
struct s_140217560_33;
#define s_14078ced0_0 class_1465a9410
struct class_1465a9410;
#define s_14078d000_0 class_14634d4a0
struct class_14634d4a0;
struct s_140217560_33;

void sub_14078c520(struct s_14078c520_0 *a1, struct s_1453c4a80_1 *a2);
void sub_14078cb10(void *a1, uint8_t a2);
void sub_14078cb20(struct s_14078cb20_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4);
void sub_14078cb30(struct s_14078cb30_0 *a1, uint32_t a2);
void *sub_14078cb40(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4);
uint64_t sub_14078cb60(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4);
void sub_14078cb90(struct s_14078cb90_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_14078cbb0(uint32_t a1, struct s_140047dc0_0 *a2);
int8_t sub_14078cbf0(uint32_t a1, void *a2, uint32_t a3);
uint128_t sub_14078ccd0(struct s_14078ccd0_0 *a1);
void sub_14078cd10(struct s_14078cd10_0 *a1, struct s_14078cd10_1 *a2, uint32_t a3, void *a4, uint64_t a5);
uint64_t sub_14078ce60(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4);
uint64_t sub_14078ce80(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4);
void *sub_14078ceb0(int32_t a1, uint64_t a2, int32_t a3);
void sub_14078ced0(struct s_14078ced0_0 *a1, void *a2, void *a3);
int32_t sub_14078cfa0(uint64_t a1);
int32_t sub_14078cfb0(uint64_t a1);
void sub_14078cfc0(struct s_14078d000_0 *a1, int32_t a2);
uint64_t sub_14078d000(struct s_14078d000_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
