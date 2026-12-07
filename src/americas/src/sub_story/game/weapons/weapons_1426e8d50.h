#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426e8d50_32 s_1400ce820_33
#define s_1426e8d50_33 s_140082520_32
#define s_1426e8d50_34 s_140001440_34
#define s_1426e8d50_36 s_140001440_34
#define s_1426e9040_32 s_140001440_34

struct s_1426e8d50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3634];
    uint8_t f0xe42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e8d50_1) == 3651, "");
struct s_1426e8d50_35 {
    uint8_t _pad_0x0[648];
    uint8_t f0x288_8;
    uint8_t _pad_0x289[127];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e8d50_35) == 10822, "");
#define s_1426e8d50_0 class_1462121d0
#define s_1426e9040_0 class_1462121d0

struct class_1462121d0;
struct s_1426e8d50_1;

int32_t sub_1426e8d50(struct class_1462121d0 *a1, struct s_1426e8d50_1 *a2);
int8_t sub_1426e9040(struct class_1462121d0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
