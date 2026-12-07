#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f1de0_33 s_1400d0610_32
#define s_1452f2040_0 s_1400d0610_32
#define s_1452f2120_0 s_1400d0610_32
#define s_1452f22b0_2 s_1400d0610_32
#define s_1452f1760_0 s_14052b870_0
#define s_1452f1760_32 s_14052b870_35
#define s_1452f1760_2 s_14052bfa0_2
#define s_1452f1760_3 s_140055dd0_32
#define s_1452f1b90_2 s_1407815e0_40
#define s_1452f1de0_0 s_1401be7e0_35
#define s_1452f2030_0 s_141277140_1
#define s_1452f22b0_3 s_1408f5b50_3
#define s_1452f22b0_32 s_14077f0f0_33
#define s_1452f22b0_33 s_14077f0f0_35

struct s_1452f1c90_3 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1c90_3) == 92, "");
struct s_1452f1de0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1de0_32) == 65, "");

struct s_14052b870_0;
struct s_14052bfa0_2;
struct s_140055dd0_32;
struct s_1407815e0_40;
struct s_1452f1c90_3;
struct s_1401be7e0_35;
struct s_141277140_1;
struct s_1400d0610_32;
struct s_1400d0610_32;
struct s_1400d0610_32;
struct s_1408f5b50_3;

extern const uint8_t g_146622d70[];

int32_t sub_1452f1760(struct s_1452f1760_0 *a1, void *a2, struct s_1452f1760_2 *a3, struct s_1452f1760_3 *a4);
int8_t sub_1452f1b60(void *a1, void *a2, struct s_1452f1b90_2 *a3, void *a4, uint64_t a5);
int8_t sub_1452f1b90(uint64_t a1, void *a2, struct s_1452f1b90_2 *a3, void *a4, uint64_t a5);
void sub_1452f1c40(void *a1, void *a2, void *a3, struct s_1452f1c90_3 *a4, uint64_t a5);
void sub_1452f1c90(void *a1, void *a2, void *a3, struct s_1452f1c90_3 *a4, uint64_t a5);
void sub_1452f1de0(struct s_1452f1de0_0 *a1, int32_t a2, void *a3);
uint64_t sub_1452f2030(struct s_1452f2030_0 *a1);
int32_t sub_1452f2040(struct s_1452f2040_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void *sub_1452f2120(struct s_1452f2120_0 *a1, void *a2);
int32_t sub_1452f22b0(void *a1, void *a2, struct s_1452f22b0_2 *a3, struct s_1452f22b0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
