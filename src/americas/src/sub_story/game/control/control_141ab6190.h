#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab6190_1 s_1402bc1e0_32
#define s_141ab6190_40 s_1402bc1e0_32
#define s_141ab6840_1 s_1402bc1e0_32
#define s_141ab6190_36 s_1402bd670_32
#define s_141ab6190_37 s_1402bd670_32
#define s_141ab6190_44 s_1402bd670_32
#define s_141ab6190_47 s_1402bd670_32
#define s_141ab6190_49 s_1402bd670_32
#define s_141ab6840_35 s_1402bd670_32
#define s_141ab6840_36 s_1402bd670_32
#define s_141ab6840_37 s_1402bd670_32
#define s_141ab6190_32 s_140596330_39
#define s_141ab6190_41 s_140596330_39
#define s_141ab6840_34 s_140596330_39
#define s_141ab6190_35 s_140001140_32
#define s_141ab6190_39 s_140bd5d80_36
#define s_141ab6190_45 s_140001140_32
#define s_141ab6190_46 s_14003b570_1
#define s_141ab6190_48 s_140007de0_32
#define s_141ab6840_33 s_14003b570_1
#define s_140ea9f40_0 s_14041fc70_0
#define s_141126550_0 s_140aa0d40_1

struct s_141ab6190_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab6190_34) == 56, "");
struct s_141ab6190_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab6190_38) == 48, "");
#define s_141ab6190_33 class_146634c98
#define s_141ab6190_42 class_146634c98
#define s_141ab6190_43 class_146732990
#define s_141ab6840_32 class_146732990

struct s_14041fc70_0;
struct s_140aa0d40_1;
struct s_1402bc1e0_32;
struct s_1402bc1e0_32;

void sub_141ab6190(uint64_t a1, struct s_141ab6190_1 *a2, struct s_141126550_0 *a3, struct s_140ea9f40_0 *a4, uint32_t a5, uint64_t a6);
void sub_141ab6840(void *a1, struct s_141ab6840_1 *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
