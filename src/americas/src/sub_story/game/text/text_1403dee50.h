#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670ab60 FD_SLOTS_class_1463cd890
struct class_14670ab60_vtbl { FD_SLOTS_class_14670ab60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670ab60_vtbl) == 392, "");
#define FD_FIELDS_class_14670ab60 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[7];
struct class_14670ab60 { union { struct class_14670ab60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670ab60 
#ifdef __cplusplus
struct class_14670ab60 * ctor(uint64_t a2); struct class_14670ab60 * deleting_dtor(uint32_t a2); void dtor(); void sub_140657970(uint64_t a2); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670ab60) == 168, "");
struct s_1403dee50_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[19];
    uint8_t f0xab_8;
    uint8_t _pad_0xac[20];
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
    uint8_t f0xc2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dee50_32) == 195, "");
#define s_1403dee50_0 class_14670ab60

struct class_14670ab60;

int8_t sub_1403dee50(struct class_14670ab60 *a1);

#ifdef __cplusplus
}
#endif
