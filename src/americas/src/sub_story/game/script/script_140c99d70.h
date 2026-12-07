#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c99de0_0 s_140c99d70_1
#define s_140c99d70_32 s_14089a9f0_32
#define s_140c99de0_32 s_140001550_32
#define s_140c99de0_33 s_14002eb40_36
#define s_140c99de0_34 s_140003a10_33
#define s_140c99de0_35 s_14001a000_35
#define s_140c99de0_36 s_140003a10_33
#define s_140c9a010_32 s_140001550_32
#define s_140c9a010_33 s_140003a10_33
#define s_140c9a010_34 s_1400313f0_36

struct s_140c99d70_0 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[188];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c99d70_0) == 633, "");
struct s_140c99d70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c99d70_1) == 72, "");
struct s_140c99de0_37 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[16];
    uint8_t f0x164_8;
    uint8_t f0x165_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c99de0_37) == 358, "");
struct s_140c9a010_0 {
    uint8_t _pad_0x0[313];
    uint8_t f0x139_8;
    uint8_t f0x13a_8;
    uint8_t _pad_0x13b[61];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9a010_0) == 377, "");

struct s_140c99d70_0;
struct s_140c99d70_1;
struct s_140c99d70_1;
struct s_140c9a010_0;
struct s_1428e8500_2;

uint64_t sub_140c99d70(struct s_140c99d70_0 *a1, struct s_140c99d70_1 *a2);
uint64_t sub_140c99de0(struct s_140c99de0_0 *a1);
uint64_t sub_140c9a010(struct s_140c9a010_0 *a1, struct s_1428e8500_2 *a2);

#ifdef __cplusplus
}
#endif
