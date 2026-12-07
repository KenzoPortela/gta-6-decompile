#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14037caa0.h"
#define s_14003be70_0 s_14003bdc0_0
#define s_14003bdc0_2 s_140005030_32
#define s_14003be70_2 s_140005030_32

#define FD_SLOTS_class_14667eb80 FD_SLOTS_class_14667e7c0 \
    fn_t vf46__purecall;
struct class_14667eb80_vtbl { FD_SLOTS_class_14667eb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667eb80_vtbl) == 376, "");
#define FD_FIELDS_class_14667eb80 FD_FIELDS_class_14667e7c0
struct class_14667eb80 { union { struct class_14667eb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667eb80 
#ifdef __cplusplus
float vf21(struct s_140001140_32 *a2, uint64_t a3, uint64_t a4); int16_t vf26(); int32_t vf20(uint64_t a2, struct s_140001140_32 *a3, struct s_1400095e0_32 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8); int32_t vf40(); int8_t vf27(uint32_t a2, uint32_t a3); int8_t vf35(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_14667eb80 * ctor(struct class_14667eb80 *a2); struct class_14667eb80 * ctor_3(uint32_t a2); struct class_14667eb80 * ctor_4(void *a2); struct s_140067360_1 * vf22(uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6); uint64_t vf18(uint64_t a2, struct s_140004ce0_1 *a3, struct s_1400262f0_0 *a4, uint64_t a5); uint64_t vf19(uint64_t a2, struct s_140003fc0_0 *a3, struct s_140004ce0_1 *a4, uint64_t a5, uint64_t a6); uint64_t vf2(); uint64_t vf28(fn_t a2, uint64_t a3); uint64_t vf37(uint32_t a2); void ctor_2(); void vf13(struct s_140001140_32 *a2, struct s_140001140_32 *a3, struct s_140001140_32 *a4, uint8_t a5); void vf39(uint64_t a2, uint64_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667eb80) == 408, "");
struct s_14003bdc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[3];
            uint8_t f0x2b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bdc0_0) == 60, "");
struct s_14003bdc0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bdc0_32) == 24, "");
struct s_14003be70_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003be70_32) == 24, "");
#define s_14003bdc0_3 class_14667eb80

struct s_14003bdc0_0;
struct s_140005030_32;
#define s_14003bdc0_3 class_14667eb80
struct class_14667eb80;
struct s_14003bdc0_0;
struct s_140005030_32;

uint64_t sub_14003bd80(struct s_14003bdc0_0 *a1, uint32_t a2, struct s_14003bdc0_3 *a3);
void sub_14003bda0(struct s_14003be70_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_14003bdc0(struct s_14003bdc0_0 *a1, uint32_t a2, struct s_14003bdc0_2 *a3, struct s_14003bdc0_3 *a4);
void sub_14003be70(struct s_14003be70_0 *a1, uint32_t a2, struct s_14003be70_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
