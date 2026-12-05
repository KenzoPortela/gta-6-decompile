#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082c970_1 s_1400016d0_33
#define s_14082c970_0 s_140330020_0
#define s_14082c970_39 s_140330020_33
#define s_14082c970_40 s_140330020_37
#define s_14082c970_32 s_140086d80_34
#define s_14082c970_34 s_14003eee0_32

#define FD_SLOTS_class_146505540 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146505540_vtbl { FD_SLOTS_class_146505540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505540_vtbl) == 24, "");
#define FD_FIELDS_class_146505540 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint32_t f0x30_32;
struct class_146505540 { union { struct class_146505540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146505540 
#ifdef __cplusplus
int8_t sub_140900aa0(); struct class_146505540 * ctor(); struct class_146505540 * ctor_2(); struct class_146505540 * ctor_3(); struct class_146505540 * ctor_4(); struct class_146505540 * vf0(uint32_t a2); void sub_143819010(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146505540) == 52, "");
struct s_14082c970_3 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[256];
    uint8_t f0x108_8;
    uint8_t f0x109_8;
    uint8_t _pad_0x10a[66];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint32_t f0x150_32;
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c970_3) == 376, "");
struct s_14082c970_35 {
    uint8_t _pad_0x0[3840];
    uint32_t f0xf00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c970_35) == 3844, "");
struct s_14082c970_36 {
    uint8_t _pad_0x0[5160];
    uint16_t f0x1428_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c970_36) == 5162, "");
struct s_14082c970_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c970_37) == 24, "");
struct s_14082c970_38 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c970_38) == 84, "");
struct s_14082c970_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1668];
            uint32_t f0x684_32;
            uint8_t _pad_0x688[548];
            uint32_t f0x8ac_32;
            uint8_t f0x8b0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2223];
            uint8_t f0x8af_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c970_41) == 2225, "");
#define s_14082c970_33 class_146628a10
#define s_14082c970_42 class_146628a10

struct s_140330020_0;
struct s_1400016d0_33;
struct s_14082c970_3;

extern uint64_t g_148fe0ce8;

int32_t sub_14082c960(struct s_14082c970_0 *a1, struct s_14082c970_1 *a2, uint32_t a3);
int32_t sub_14082c970(struct s_14082c970_0 *a1, struct s_14082c970_1 *a2, uint32_t a3, struct s_14082c970_3 *a4);

#ifdef __cplusplus
}
#endif
