#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cfbdf0_43 s_1400016d0_33
#define s_142cfbdf0_47 s_1400016d0_33
#define s_142cfbdf0_0 s_1402112f0_0
#define s_142cfcc40_0 s_1402112f0_0
#define s_142cfcd10_0 s_1402112f0_0
#define s_142cfd0e0_0 s_1402112f0_0
#define s_142cfd330_0 s_1402112f0_0
#define s_142cfbdf0_46 s_140302de0_32
#define s_142cfcfc0_1 s_14055b4d0_34
#define s_142cfbde0_0 s_14099eae0_40
#define s_142cfbd70_0 s_1400262f0_0
#define s_142cfbd70_32 s_140001550_32
#define s_142cfbd70_33 s_140003a10_33
#define s_142cfbd70_34 s_140003fc0_33
#define s_142cfbdf0_32 s_140001550_32
#define s_142cfbdf0_33 s_140001440_34
#define s_142cfbdf0_34 s_140001440_34
#define s_142cfbdf0_35 s_140003a10_33
#define s_142cfbdf0_36 s_140003fc0_33
#define s_142cfbdf0_38 s_140003a10_33
#define s_142cfbdf0_39 s_140003a10_33
#define s_142cfbdf0_41 s_140003a10_33
#define s_142cfbdf0_42 s_140001440_34
#define s_142cfbdf0_49 s_140007210_32
#define s_142cfbdf0_50 s_140003a10_33
#define s_142cfbdf0_51 s_140003a10_33
#define s_142cfbdf0_52 s_140002320_36
#define s_142cfbdf0_53 s_140002320_36
#define s_142cfbdf0_54 s_140032520_42
#define s_142cfbdf0_55 s_140150ff0_33
#define s_142cfcd10_32 s_140001440_34
#define s_142cfcdd0_32 s_140004ce0_1
#define s_142cfcdd0_33 s_14004a9e0_33
#define s_142cfce10_32 s_140001550_32
#define s_142cfce10_33 s_140003a10_33
#define s_142cfceb0_0 s_140438940_32
#define s_142cfceb0_32 s_140001550_32
#define s_142cfceb0_33 s_140003a10_33
#define s_142cfcfc0_32 s_140002320_36
#define s_142cfcfc0_33 s_14008e140_35
#define s_142cfcfc0_34 s_14008e140_35
#define s_142cfd0e0_32 s_140001550_32
#define s_142cfd0e0_33 s_140001440_34
#define s_142cfd0e0_35 s_140cb3410_34
#define s_142cfd0e0_37 s_140007210_32
#define s_142cfd0e0_38 s_140003a10_33
#define s_142cfd0e0_39 s_140003a10_33
#define s_142cfd0e0_40 s_14004a9e0_33
#define s_142cd48f0_0 s_1402112f0_0

struct s_142cfbd10_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfbd10_32) == 96, "");
struct s_142cfbdf0_44 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
    uint16_t f0x5c8_16;
    uint16_t f0x5ca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfbdf0_44) == 1484, "");
struct s_142cfbdf0_45 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfbdf0_45) == 1480, "");
struct s_142cfbdf0_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfbdf0_48) == 16, "");
struct s_142cfd0e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfd0e0_34) == 160, "");
struct s_142cfd0e0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfd0e0_36) == 16, "");
#define s_142cfbdf0_37 class_146628a10
#define s_142cfbdf0_40 class_146628a10

struct s_1402112f0_0;
struct s_1400262f0_0;
struct s_14099eae0_40;
struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_140438940_32;
struct s_14055b4d0_34;
struct s_1402112f0_0;
struct s_1402112f0_0;

int32_t sub_142cfbd10(uint32_t a1, uint32_t a2);
struct s_142cfbd70_0 *sub_142cfbd70(struct s_142cfbd70_0 *a1, void *a2);
int32_t sub_142cfbde0(struct s_142cfbde0_0 *a1);
void sub_142cfbdf0(struct s_142cfbdf0_0 *a1, uint32_t a2, void *a3);
void sub_142cfcc40(struct s_142cfcc40_0 *a1, uint32_t a2, uint64_t a3);
void sub_142cfcd10(struct s_142cfcd10_0 *a1, uint32_t a2);
void sub_142cfcdd0(uint32_t a1, uint32_t a2);
void sub_142cfce10(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
void sub_142cfceb0(struct s_142cfceb0_0 *a1);
int8_t sub_142cfcf50(void *a1, uint64_t a2);
void sub_142cfcfc0(uint32_t a1, struct s_142cfcfc0_1 *a2, uint32_t a3);
void sub_142cfd0e0(struct s_142cfd0e0_0 *a1, uint32_t a2, uint32_t a3);
void sub_142cfd320(struct s_142cd48f0_0 *a1);
void sub_142cfd330(struct s_142cfd330_0 *a1, uint32_t a2);
void sub_142cfd390(struct s_142cfcc40_0 *a1, uint32_t a2, void *a3);
void sub_142cfd3a0(struct s_142cfd330_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
