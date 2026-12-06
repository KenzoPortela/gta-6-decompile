#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089ad00_1 s_1400016d0_33
#define s_14089ac80_0 s_14014bcc0_33
#define s_14089ac80_32 s_14014bcc0_33
#define s_14089a6f0_36 s_140678370_34
#define s_14089a9f0_2 s_140678370_34
#define s_14089a6f0_37 s_140678a50_35
#define s_14089a6f0_33 s_140001440_32
#define s_14089a6f0_35 s_140047d40_32
#define s_14089a6f0_38 s_140052c00_37
#define s_14089a6f0_39 s_140001440_32
#define s_14089ae10_1 s_14089ab90_32
#define s_14089ab90_33 s_140040120_33
#define s_14089ae10_32 s_14089ab90_33
#define s_14089ac30_32 s_140052c00_37
#define s_14089ad00_32 s_1403d2e00_0
#define s_14089ad90_32 s_140210970_33
#define s_14089ad90_33 s_1400778c0_32
#define s_14089ae10_33 s_1401a3360_32
#define s_1402648b0_0 s_14004d4a0_0
#define s_144ebca30_0 s_14046eae0_0
#define s_14534af80_0 s_14031ff90_0

struct s_14089a6f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a6f0_0) == 60, "");
struct s_14089a6f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a6f0_32) == 272, "");
struct s_14089a6f0_34 {
    uint8_t _pad_0x0[8144];
    uint64_t f0x1fd0_64;
    uint8_t _pad_0x1fd8[9684];
    uint32_t f0x45ac_32;
    uint8_t _pad_0x45b0[2576];
    uint32_t f0x4fc0_32;
    uint8_t _pad_0x4fc4[7844];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a6f0_34) == 28272, "");
struct s_14089a960_0 {
    uint8_t _pad_0x0[1803];
    uint8_t f0x70b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a960_0) == 1804, "");
struct s_14089a9f0_32 {
    uint8_t _pad_0x0[377];
    uint8_t f0x179_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a9f0_32) == 378, "");
struct s_14089ab90_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ab90_32) == 144, "");
struct s_14089ac30_2 {
    uint8_t _pad_0x0[1704];
    uint64_t f0x6a8_64;
    uint64_t f0x6b0_64;
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac30_2) == 1728, "");

struct class_1463c2af0;
struct class_1463c7440;
struct s_14004d4a0_0;
struct s_1404295d0_0;
struct s_14089a6f0_0;
struct s_14089a960_0;
struct s_140678370_34;
struct s_14089ac30_2;
struct s_14014bcc0_33;
struct s_1400016d0_33;
struct s_14089ab90_32;
struct s_14046eae0_0;
struct s_14031ff90_0;

int8_t sub_14089a6e0(struct s_14089a6f0_0 *a1);
void sub_14089a6f0(struct s_14089a6f0_0 *a1);
void sub_14089a960(struct s_14089a960_0 *a1);
int8_t sub_14089a970(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_14089a990(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint32_t a6);
int8_t sub_14089a9e0(uint32_t a1, void *a2);
uint64_t sub_14089a9f0(void *a1, uint32_t a2, struct s_14089a9f0_2 *a3, void *a4);
int32_t sub_14089ac30(void *a1, struct s_1402648b0_0 *a2, struct s_14089ac30_2 *a3);
uint64_t sub_14089ac80(struct s_14089ac80_0 *a1, uint64_t a2);
void sub_14089ad00(struct s_1404295d0_0 *a1, struct s_14089ad00_1 *a2, void *a3, void *a4, uint32_t a5);
int8_t sub_14089ad90(uint32_t a1);
void *sub_14089add0(struct s_14534af80_0 *a1);
int32_t sub_14089ae10(struct s_144ebca30_0 *a1, struct s_14089ae10_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
