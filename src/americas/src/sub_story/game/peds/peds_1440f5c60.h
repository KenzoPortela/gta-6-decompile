#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f5c60_34 s_1400b3550_1
#define s_1440f5c60_0 s_14012ac40_0
#define s_1440f5c60_33 s_140001440_32
#define s_1440f5c60_35 s_14000bb80_34
#define s_1440f5c60_36 s_1400dd220_37
#define s_1440f5c60_37 s_140001830_35
#define s_1440f5c60_38 s_1400095e0_35
#define s_1440f5c60_39 s_1400095a0_32
#define s_1440f5c60_42 s_140039400_35

struct s_1440f5c60_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f5c60_40) == 16, "");
struct s_1440f5c60_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f5c60_41) == 40, "");
#define s_1440f5c60_32 class_1462e6510

struct s_14012ac40_0;

int32_t sub_1440f5c60(struct s_1440f5c60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
