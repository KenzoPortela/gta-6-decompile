#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_140f1a0c0_35 s_1400016d0_33
#define s_140f1a0c0_32 s_140001550_32
#define s_140f1a0c0_33 s_140003a10_33
#define s_140f1a0c0_34 s_140315c00_34
#define s_140f1a170_32 s_14000b5b0_33
#define s_140f1a170_33 s_14067bf30_34
#define s_140f1a170_34 s_1400019e0_34
#define s_140f1a220_34 s_1400065c0_32

#define FD_SLOTS_class_1466abb60 FD_SLOTS_class_1466c1a00
struct class_1466abb60_vtbl { FD_SLOTS_class_1466abb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466abb60_vtbl) == 1128, "");
#define FD_FIELDS_class_1466abb60 FD_FIELDS_class_1466c1a00
struct class_1466abb60 { union { struct class_1466abb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466abb60 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(uint64_t a2, uint64_t a3, uint128_t a4); struct class_1466abb60 * ctor(struct s_14048a690_39 *a2); struct class_1466abb60 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466abb60) == 2936, "");
struct s_140f1a220_33 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[28];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[7];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1a220_33) == 200, "");
#define s_140f1a220_32 class_1462e68f0
#define s_140f1a170_0 class_1466abb60
#define s_140f1a220_0 class_1466abb60

struct class_1466abb60;

uint64_t sub_140f1a170(struct class_1466abb60 *a1, uint32_t a2);
void sub_140f1a220(struct class_1466abb60 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
