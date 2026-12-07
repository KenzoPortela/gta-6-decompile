#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cee0b0_0 s_1404dd080_0
#define s_140cee290_0 s_1404dd080_0
#define s_140cee650_0 s_1404dd080_0
#define s_140cee6d0_0 s_1404dd080_0
#define s_140cee9a0_0 s_1404dd080_0
#define s_140cee290_33 s_1407bab10_1
#define s_140cee6d0_3 s_1407bab10_1
#define s_140cee6d0_33 s_1407bab10_1
#define s_140cee6d0_34 s_1407bab10_1
#define s_140cee9a0_3 s_1407bab10_1
#define s_140cee280_0 s_140cee0b0_3
#define s_140cee290_3 s_140cee0b0_3
#define s_140cee290_32 s_1400682f0_32
#define s_140cee290_34 s_140150ab0_32
#define s_140cee6d0_35 s_140150ab0_32
#define s_140cee9a0_32 s_14076b190_32
#define s_1454164a0_2 s_1401eb240_34

struct s_140cee0b0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[5];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[1];
    uint8_t f0x47_8;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee0b0_3) == 104, "");
struct s_140cee6d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[5];
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee6d0_32) == 88, "");

struct s_1404dd080_0;
struct s_140cee0b0_3;
struct s_140cee0b0_3;
struct s_1404dd080_0;
struct s_140cee0b0_3;
struct s_1404dd080_0;
struct s_1404dd080_0;
struct s_1407bab10_1;
struct s_1404dd080_0;
struct s_1407bab10_1;
struct s_1401eb240_34;

int32_t sub_140cee0b0(struct s_140cee0b0_0 *a1, void *a2, void *a3, struct s_140cee0b0_3 *a4);
void sub_140cee280(struct s_140cee280_0 *a1, uint8_t a2);
int8_t sub_140cee290(struct s_140cee290_0 *a1, void *a2, void *a3, struct s_140cee290_3 *a4);
int8_t sub_140cee650(struct s_140cee650_0 *a1, void *a2, void *a3, struct s_1454164a0_2 *a4, uint32_t a5, uint8_t a6);
uint64_t sub_140cee6c0(uint32_t a1, void *a2, struct s_1454164a0_2 *a3);
int8_t sub_140cee6d0(struct s_140cee6d0_0 *a1, void *a2, void *a3, struct s_140cee6d0_3 *a4, uint64_t a5);
void sub_140cee9a0(struct s_140cee9a0_0 *a1, void *a2, void *a3, struct s_140cee9a0_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
