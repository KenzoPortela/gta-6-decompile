#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"

#define FD_SLOTS_class_146683a80 FD_SLOTS_class_1466839d0
struct class_146683a80_vtbl { FD_SLOTS_class_146683a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683a80_vtbl) == 168, "");
#define FD_FIELDS_class_146683a80 FD_FIELDS_class_1466839d0
struct class_146683a80 { union { struct class_146683a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683a80 
#ifdef __cplusplus
int32_t vf12(struct class_146683b30 *a2); int8_t vf10(); int8_t vf14(void *a2, uint8_t a3, uint128_t a4); int8_t vf16(); struct class_146683a80 * ctor(void *a2); uint64_t vf15(struct s_140025f40_2 *a2); uint64_t vf4(void *a2); void vf11();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683a80) == 5128, "");
struct s_1407f3730_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[411];
            uint8_t f0x1af_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3730_16) == 432, "");
struct s_1407f3730_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3730_32) == 24, "");
#define s_1407f3730_0 class_146683a80

#define s_1407f3730_0 class_146683a80
struct class_146683a80;

void sub_1407f3730(struct s_1407f3730_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
