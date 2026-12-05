#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14019bd50_1 s_1400016d0_33
#define s_14019bd50_34 s_14003d350_38

struct s_14019bd50_32 {
    uint8_t _pad_0x0[708];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019bd50_32) == 720, "");
struct s_14019bd50_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[12];
    uint32_t f0x664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019bd50_33) == 1640, "");
struct s_14019bd50_35 {
    uint8_t _pad_0x0[341];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019bd50_35) == 342, "");

struct s_1400016d0_33;
#define s_1451f5590_1 class_1461bf888
struct class_1461bf888;

void sub_14019bd50(void *a1, struct s_14019bd50_1 *a2, struct s_1451f5590_1 *a3);

#ifdef __cplusplus
}
#endif
