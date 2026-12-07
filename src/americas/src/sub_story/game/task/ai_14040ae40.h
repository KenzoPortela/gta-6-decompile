#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#define s_14040ae40_1 s_1400016d0_33
#define s_14040ae40_32 s_140001550_32
#define s_14040ae40_33 s_140001440_34
#define s_14040ae40_34 s_140003a10_33
#define s_14040ae40_35 s_1403f2080_40
#define s_14040ae40_36 s_14005b270_35
#define s_14040ae40_37 s_14008e140_35
#define s_14040ae40_38 s_140001440_34
#define s_14040ae40_39 s_14008e140_35
#define s_14040ae40_40 s_1400019e0_34
#define s_14040ae40_41 s_140001440_34

#define FD_SLOTS_class_14666b770 FD_SLOTS_class_1465c1168
struct class_14666b770_vtbl { FD_SLOTS_class_14666b770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666b770_vtbl) == 8, "");
#define FD_FIELDS_class_14666b770 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[16]; \
            uint64_t f0x54_64; \
            uint8_t _pad_0x5c[16]; \
            uint64_t f0x6c_64; \
            uint8_t _pad_0x74[12]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[12]; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[12]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64; \
            uint8_t _pad_0xd0[8]; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[12]; \
            uint32_t f0xec_32; \
            uint8_t _pad_0xf0[24]; \
            uint8_t f0x108_8; \
            uint8_t _pad_0x109[23]; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[16]; \
            uint32_t f0x134_32; \
            uint8_t f0x138_8; \
            uint8_t _pad_0x139[23]; \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[23]; \
            uint8_t f0x168_8; \
            uint8_t _pad_0x169[23]; \
            uint8_t f0x180_8; \
            uint8_t _pad_0x181[3]; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[4]; \
            uint8_t f0x18c_8; \
            uint8_t _pad_0x18d[11]; \
            uint8_t f0x198_8; \
            uint8_t _pad_0x199[23]; \
            uint8_t f0x1b0_8; \
            uint8_t _pad_0x1b1[15]; \
            uint32_t f0x1c0_32; \
            uint64_t f0x1c4_64; \
            uint8_t f0x1cc_8; \
            uint8_t _pad_0x1cd[47]; \
            uint64_t f0x1fc_64; \
            uint32_t f0x204_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[56]; \
            uint32_t f0x70_32; \
            uint8_t _pad1_0x74[88]; \
            uint32_t f0xcc_32; \
            uint8_t _pad1_0xd0[128]; \
            uint64_t f0x150_64; \
            uint8_t _pad1_0x158[16]; \
            uint32_t f0x168_32; \
            uint8_t _pad1_0x16c[20]; \
            uint32_t f0x180_32; \
            uint64_t f0x184_64; \
            uint8_t _pad1_0x18c[60]; \
            uint8_t f0x1c8_8; \
        }; \
    };
struct class_14666b770 { union { struct class_14666b770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666b770 
#ifdef __cplusplus
struct class_14666b770 * ctor(); struct class_14666b770 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666b770) == 520, "");
#define s_14040ae40_0 class_1463ca1c0

struct class_146404bd0;
struct s_1400016d0_33;

extern const uint8_t g_14616e140[];

void sub_14040ae40(struct class_146404bd0 *a1, struct s_14040ae40_1 *a2);

#ifdef __cplusplus
}
#endif
