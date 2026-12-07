#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#define s_1409f5310_32 s_1400016d0_33
#define s_1409f5310_0 s_1405295c0_0
#define s_1409f5310_34 s_140077fc0_33
#define s_1409f5310_35 s_14000b5b0_33
#define s_1409f5310_36 s_14000b5b0_33

#define FD_SLOTS_class_14666da28 FD_SLOTS_class_1465c1168
struct class_14666da28_vtbl { FD_SLOTS_class_14666da28 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666da28_vtbl) == 8, "");
#define FD_FIELDS_class_14666da28 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[396]; \
            uint32_t f0x1c4_32; \
            uint8_t _pad_0x1c8[60]; \
            uint32_t f0x204_32; \
            uint8_t _pad_0x208[28]; \
            uint32_t f0x224_32; \
            uint8_t _pad_0x228[28]; \
            uint32_t f0x244_32; \
            uint8_t _pad_0x248[28]; \
            uint32_t f0x264_32; \
            uint8_t _pad_0x268[28]; \
            uint32_t f0x284_32; \
            uint8_t _pad_0x288[60]; \
            uint32_t f0x2c4_32; \
            uint8_t _pad_0x2c8[28]; \
            uint32_t f0x2e4_32; \
            uint8_t _pad_0x2e8[20]; \
            uint32_t f0x2fc_32; \
            uint8_t _pad_0x300[4]; \
            uint64_t f0x304_64; \
            uint32_t f0x30c_32; \
            uint8_t _pad_0x310[20]; \
            uint64_t f0x324_64; \
            uint8_t _pad_0x32c[4]; \
            uint64_t f0x330_64; \
            uint8_t _pad_0x338[40]; \
            uint64_t f0x360_64; \
            uint16_t f0x368_16; \
            uint8_t _pad_0x36a[54]; \
            uint64_t f0x3a0_64; \
            uint16_t f0x3a8_16; \
            uint8_t _pad_0x3aa[54]; \
            uint64_t f0x3e0_64; \
            uint16_t f0x3e8_16; \
            uint8_t _pad_0x3ea[54]; \
            uint64_t f0x420_64; \
            uint16_t f0x428_16; \
            uint8_t _pad_0x42a[54]; \
            uint64_t f0x460_64; \
            uint16_t f0x468_16; \
            uint8_t _pad_0x46a[22]; \
            uint8_t f0x480_8; \
            uint8_t f0x481_8; \
            uint8_t f0x482_8; \
            uint8_t _pad_0x483[1]; \
            uint32_t f0x484_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[752]; \
            uint32_t f0x328_32; \
        }; \
    };
struct class_14666da28 { union { struct class_14666da28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666da28 
#ifdef __cplusplus
struct class_14666da28 * ctor(); struct class_14666da28 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666da28) == 1160, "");
struct s_1409f5310_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5310_33) == 4232, "");
#define s_1409f5310_1 class_14666da28

struct class_14666da28;
struct s_1405295c0_0;

extern v128_t g_1499aa110;

int32_t sub_1409f5310(struct s_1409f5310_0 *a1, struct class_14666da28 *a2);

#ifdef __cplusplus
}
#endif
