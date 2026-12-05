#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b18d0_0 s_1400b0a80_32
#define s_1400b18d0_1 s_14004cb50_0
#define s_1400b18d0_32 s_1400012a0_0

#define FD_SLOTS_class_146504940 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504940_vtbl { FD_SLOTS_class_146504940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504940_vtbl) == 32, "");
#define FD_FIELDS_class_146504940 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146504940 { union { struct class_146504940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504940 
#ifdef __cplusplus
struct class_146504940 * vf0(uint32_t a2); uint128_t vf3(struct s_14043b010_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504940) == 36, "");
struct s_1400b18d0_35 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[28];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b18d0_35) == 86, "");
struct s_1400b18d0_36 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b18d0_36) == 240, "");
#define s_1400b18d0_33 class_146504940
#define s_1400b18d0_34 class_146628a10
#define s_1400b18d0_37 class_146628a10

struct s_1400b0a80_32;
struct s_14004cb50_0;

extern const uint8_t g_146504940[];
extern uint64_t g_14999e510;
extern uint32_t g_1499aa02c;
extern uint64_t g_149fd66a8;

void sub_1400b18d0(struct s_1400b18d0_0 *a1, struct s_1400b18d0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
